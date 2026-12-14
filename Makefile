# FF8 PS1 Decompilation Build
# Target: SLUS_008.92 (Final Fantasy VIII, USA)

### Toolchain ###
CPP        := /usr/bin/cpp
PSYQ41_CC1 := tools/gcc-2.7.2-cdk/cc1
PSYQ43_CC1 := tools/gcc-2.8.0-psx/cc1
AS         := mipsel-linux-gnu-as
LD         := mipsel-linux-gnu-ld
OBJCOPY    := mipsel-linux-gnu-objcopy
MASPSX     := python3 tools/maspsx/maspsx.py

### Paths ###
VENV       := .venv
PYTHON     := $(VENV)/bin/python3
SPLAT      := $(PYTHON) -m splat
BUILD_DIR  := build
ASM_DIR    := asm
SRC_DIR    := src
# The main executable's binary name; every path below derives from it.
MAIN       := SLUS_008.92
SPLAT_CONF := config/ff8.yaml
SPLAT_GEN  := build/splat
# Path template for the generated splat configs; {name} is the binary's name.
SPLAT_YAML_TMPL := $(SPLAT_GEN)/{name}.yaml
BINARIES_MK     := $(SPLAT_GEN)/binaries.mk

# Each binary's paths come from the binary map, so the Makefile and splat
# always split and verify the same file. Make remakes this and restarts if
# the config is newer.
-include $(BINARIES_MK)
$(BINARIES_MK): $(SPLAT_CONF) tools/gen_splat_config.py
	@$(PYTHON) tools/gen_splat_config.py $(SPLAT_CONF) --out '$(SPLAT_YAML_TMPL)' --make $@

# The main executable's paths, like every overlay's, come from the config.
TARGET     := $($(MAIN)_TARGET)
SPLAT_YAML := $($(MAIN)_YAML)
LD_SCRIPT  := $($(MAIN)_LD)
ELF        := $($(MAIN)_ELF)
BUILT_EXE  := $(BUILD_DIR)/$(MAIN)

### Compiler flags ###
CC_FLAGS := -O2 -G0

# Set NON_MATCHING=1 to compile C decomps that don't byte-match yet
# (e.g. due to ASPSX vs GAS assembler differences)
ifdef NON_MATCHING
NON_MATCHING_FLAGS := -DNON_MATCHING
endif

### Per-toolchain maspsx settings (aspsx-version controls pseudo-instruction expansion) ###
PSYQ40_MASPSXFLAGS := --aspsx-version=2.56  # used by O0_SRCS
PSYQ41_MASPSXFLAGS := --aspsx-version=2.67  # default for PsyQ 4.1 sources
PSYQ43_MASPSXFLAGS := --aspsx-version=2.77  # used by PSYQ43_SRCS

# ASPSX expands an integer division into `div` plus the range checks that break
# on a zero divisor and on INT_MIN / -1 -- nine instructions the original build
# selected per assembler invocation, so it is a property of the OBJECT.
#
# Counted over the shipped code: every effect overlay is uniform, 198 expanding
# and 70 not, so those are keyed by binary. Every other overlay is bare.
# SLUS_008.92 is the one binary whose own objects disagree, 45 expanded against
# 9 bare, so its sources take the override below rather than a binary-wide rule.
#
# Do not key the effect overlays on filenames: the same engine source will be
# linked into overlays from both sets, and ten functions already ship both ways.
NO_EXPAND_DIV := effect_011 effect_012 effect_017 effect_044 effect_063 effect_064 \
                    effect_065 effect_069 effect_070 effect_089 effect_102 effect_105 \
                    effect_107 effect_108 effect_110 effect_112 effect_113 effect_116 \
                    effect_117 effect_118 effect_123 effect_124 effect_126 effect_128 \
                    effect_129 effect_131 effect_132 effect_134 effect_135 effect_136 \
                    effect_138 effect_139 effect_140 effect_207 effect_210 effect_212 \
                    effect_213 effect_214 effect_216 effect_226 effect_227 effect_251 \
                    effect_260 effect_275 effect_276 effect_277 effect_278 effect_279 \
                    effect_280 effect_283 effect_284 effect_285 effect_287 effect_290 \
                    effect_291 effect_297 effect_298 effect_300 effect_302 effect_304 \
                    effect_308 effect_311 effect_314 effect_316 effect_317 effect_320 \
                    effect_322 effect_323 effect_325 effect_338

# Sources whose object expands inside a binary that otherwise does not. Only
# SLUS_008.92 mixes, so only its sources belong here.
EXPAND_DIV_SRCS := src/snd_bank.c src/snd_param.c src/snd_note.c src/snd_track.c src/psxsdk/libgte.c

# $(call expand_div,<binary>,<source>): the source override wins, else effect
# overlays expand unless listed above, and nothing else expands.
expand_div = $(if $(filter $(2),$(EXPAND_DIV_SRCS)),--expand-div,$(if $(filter effect_%,$(1)),$(if $(filter $(1),$(NO_EXPAND_DIV)),,--expand-div)))

# Source files compiled with PsyQ 4.3 (default is PsyQ 4.1)
PSYQ43_SRCS := src/snd_init.c src/snd_dma.c src/snd_voice.c src/snd_bank.c src/snd_param.c src/snd_note.c src/snd_track.c \
               src/world/we_object0.c \
               src/world/we_object1.c src/world/we_object2.c src/world/we_object3.c \
               src/world/we_object4.c src/world/we_object5.c src/world/we_object6.c \
               src/world/we_object7.c src/world/we_object8.c src/world/we_object9.c \
               src/world/we_object10.c \
               src/field/fe_object1b.c src/field/fe_object2.c src/effect/effect_215.c

ASPSX277_SRCS := src/effect/effect_061.c src/effect/effect_062.c

# Source files compiled without -G0 (default is -G0)
NO_G0_SRCS := src/main.c

# Source files compiled with -G4 (globals ≤4 bytes use assembler pseudo expansion)
G4_SRCS := src/game.c

# Source files compiled with -O0 (unoptimized, uses frame pointer)
O0_SRCS := src/btl_transition.c


### Assembler flags ###
# -march=r3000  : MIPS I (the PS1 CPU)
# -mabi=32      : 32-bit ABI
# -EL           : little-endian
# -no-pad-sections : don't add padding between sections
# -Iinclude     : search include/ for .inc files
ASFLAGS := -march=r3000 -mabi=32 -EL -no-pad-sections -O0 -Iinclude

### aspsx-c (opt-in) ###
# USE_ASPSX=1 to use aspsx-c instead of maspsx
USE_ASPSX ?= 0
ASPSX_DIR := tools/aspsx-c
ASPSX ?= $(ASPSX_DIR)/build/aspsx

aspsx_version = $(if $(filter $(1),$(PSYQ43_SRCS)),2.77,$(if $(filter $(1),$(O0_SRCS)),2.56,2.67))

gp_size = $(if $(filter $(1),$(G4_SRCS)),-G4,$(if $(filter $(1),$(NO_G0_SRCS)),-G8,-G0))

ifeq ($(USE_ASPSX),1)
ASPSX_TOOL := $(ASPSX)
# ignore exit 2 for warnings
assemble = { $(ASPSX) --as=$(call aspsx_version,$(1)) --gas -q $(call gp_size,$(1)) \
		$(if $(call expand_div,$(2),$(1)),,-0) $(3) -o$(3:.s=.gas.s) || test $$? -eq 2; } && \
	$(AS) $(ASFLAGS) -o $(4) $(3:.s=.gas.s)
else
assemble = cat $(3) | $(MASPSX) --aspsx-version=$(call aspsx_version,$(1)) $(call expand_div,$(2),$(1)) \
	--run-assembler $(ASFLAGS) -o $(4)
endif

$(ASPSX_DIR)/build/aspsx: $(wildcard $(ASPSX_DIR)/src/*.c $(ASPSX_DIR)/src/*.h)
	$(MAKE) -C $(ASPSX_DIR)

### Linker flags ###
# -T : use these scripts/symbol files to resolve addresses
# --no-check-sections : don't error on overlapping sections
# -Map : generate a map file (shows where everything ended up)
LDFLAGS := -T $(LD_SCRIPT) \
           -T $(SPLAT_GEN)/undefined_funcs_auto.txt \
           -T $(SPLAT_GEN)/undefined_syms_auto.txt \
           --no-check-sections \
           -Map $(ELF:.elf=.map)

### Object lists ###
# The object list is splat's, not ours: `ld_dependencies` makes it write a make
# rule naming every object in the link. Including that rule gives the ELF its
# prerequisites directly, so nothing here has to know which objects exist or
# what kind each one is -- only how to build one, via the pattern rules below.
MAIN_DEP := $(basename $(LD_SCRIPT)).d
-include $(MAIN_DEP)

# Overlay binaries (.ovl menu overlays + .bin code overlays).
MENU_OVERLAYS := menumain menucfg menupty menusts menuabl menushop menuext \
                 menuitem menumgc menugf menujnc2 menusav menucrd menututo \
                 menutmag menutips menutest
CODE_OVERLAYS := field_init intro field \
                 tripletriad debug battle world movie

ALL_EFFECT_OVERLAYS := $(filter effect_%,$(SPLAT_BINARIES))
EFFECTS ?= effect_001 effect_025 effect_028 effect_052 effect_039 effect_056 \
           effect_050 effect_051 effect_036 effect_027 effect_002 effect_022 \
           effect_075 effect_149 effect_202 effect_095 effect_097 effect_098 \
           effect_099 effect_100 effect_008 effect_047 effect_211 effect_264 \
           effect_301 effect_003 \
           effect_006 effect_077 effect_208 effect_219 effect_221 effect_222 \
           effect_228 effect_233 effect_234 effect_235 effect_239 effect_243 \
           effect_248 effect_262 effect_265 effect_326 effect_327 effect_328 \
           effect_329 effect_330 \
           effect_035 effect_106 effect_130 effect_145 effect_148 \
           effect_153 effect_154 effect_155 effect_177 effect_178 \
           effect_183 effect_184 effect_189 effect_190 effect_196 \
           effect_252 effect_292 effect_295 effect_296 effect_309 \
           effect_310 effect_324 \
           effect_004 effect_005 effect_021 effect_026 effect_101 \
           effect_109 effect_122 effect_144 effect_146 effect_167 \
           effect_170 effect_172 effect_176 effect_179 effect_180 \
           effect_188 effect_209 effect_217 effect_244 effect_245 \
           effect_246 effect_256 effect_258 effect_271 effect_272 \
           effect_273 effect_281 effect_288 effect_293 effect_294 \
           effect_010 effect_013 effect_020 effect_029 effect_032 \
           effect_034 effect_045 effect_053 effect_054 effect_055 \
           effect_072 effect_111 effect_133 effect_137 effect_152 \
           effect_166 effect_168 effect_169 effect_171 effect_175 \
           effect_181 effect_192 effect_193 effect_195 effect_198 \
           effect_200 effect_220 effect_231 effect_240 effect_241 \
           effect_242 effect_249 effect_253 effect_254 effect_255 \
           effect_312 effect_313 \
           effect_007 effect_015 effect_024 effect_030 effect_033 \
           effect_038 effect_040 effect_041 effect_042 effect_043 \
           effect_049 effect_057 effect_058 effect_059 effect_067 \
           effect_068 effect_073 effect_078 effect_082 effect_114 \
           effect_115 effect_120 effect_121 effect_125 effect_162 \
           effect_164 effect_186 effect_199 effect_229 effect_232 \
           effect_250 effect_269 effect_270 effect_286 effect_303 \
           effect_307 effect_315 effect_318 effect_319 effect_331 \
           effect_282 effect_289 effect_299 \
           effect_009 effect_016 effect_018 effect_019 effect_023 \
           effect_031 effect_037 effect_046 effect_048 effect_060 \
           effect_071 effect_076 effect_081 effect_092 effect_093 \
           effect_094 effect_103 effect_104 effect_119 effect_127 \
           effect_151 effect_156 effect_163 effect_165 effect_173 \
           effect_174 effect_187 effect_191 effect_194 effect_197 \
           effect_205 effect_218 effect_230 effect_238 effect_257 \
           effect_263 effect_266 effect_267 effect_268 effect_306 \
           effect_011 effect_012 effect_014 effect_017 effect_044 \
           effect_061 effect_062 effect_063 effect_064 effect_065 \
           effect_066 effect_069 effect_070 effect_074 effect_079 \
           effect_080 effect_083 effect_084 effect_085 effect_086 \
           effect_087 effect_088 effect_089 effect_090 effect_091 \
           effect_096 effect_102 effect_105 effect_107 effect_108 \
           effect_110 effect_112 effect_113 effect_116 effect_117 \
           effect_118 effect_123 effect_124 effect_126 effect_128 \
           effect_129 effect_131 effect_132 effect_134 effect_135 \
           effect_136 effect_138 effect_139 effect_140 effect_141 \
           effect_142 effect_143 effect_147 effect_150 effect_157 \
           effect_158 effect_159 effect_160 effect_161 effect_182 \
           effect_185 effect_201 effect_203 effect_204 effect_206 \
           effect_207 effect_210 effect_212 effect_213 effect_214 \
           effect_215 effect_216 effect_223 effect_226 effect_227 \
           effect_236 effect_237 effect_247 effect_251 effect_259 \
           effect_260 effect_261 effect_274 effect_275 effect_276 \
           effect_277 effect_278 effect_279 effect_280 effect_283 \
           effect_284 effect_285 effect_287 effect_290 effect_291 \
           effect_297 effect_298 effect_300 effect_302 effect_304 \
           effect_305 effect_308 effect_311 effect_314 effect_316 \
           effect_317 effect_320 effect_321 effect_322 effect_323 \
           effect_325 effect_332 effect_333 effect_334 effect_335 \
           effect_336 effect_337 effect_338 effect_339 effect_340 \
           effect_341 effect_342 effect_343 effect_344 effect_345
EFFECT_OVERLAYS := $(if $(filter all,$(EFFECTS)),$(ALL_EFFECT_OVERLAYS),$(EFFECTS))
OVERLAYS      := $(MENU_OVERLAYS) $(CODE_OVERLAYS) $(EFFECT_OVERLAYS)
ALL_OVERLAYS  := $(MENU_OVERLAYS) $(CODE_OVERLAYS) $(ALL_EFFECT_OVERLAYS)

### Targets ###

# Default: build and verify everything
all: verify

# Full rebuild: clean, split, build assets, and verify
full:
	$(MAKE) clean
	$(MAKE) split
	$(MAKE) build-assets
	$(MAKE) verify

# Assemble: .s -> .o
$(BUILD_DIR)/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) -o $@ $<

# Compile C: cpp → cc1 → maspsx → GAS → .o
# PsyQ 4.1 uses gcc-2.7.2-cdk (cygnus-2.7.2-970404 SN32.3.7)
# PsyQ 4.3 uses gcc-2.8.0-psx (gcc 2.8.0)
$(BUILD_DIR)/%.o: %.c | $(ASPSX_TOOL)
	@mkdir -p $(dir $@)
	$(CPP) -E -lang-c -nostdinc -Iinclude $(NON_MATCHING_FLAGS) $< -o $(BUILD_DIR)/$(*F).i && \
	$(if $(filter $<,$(PSYQ43_SRCS)), \
		$(PSYQ43_CC1) -quiet $(if $(filter $<,$(G4_SRCS)),-O2 -G4,$(if $(filter $<,$(NO_G0_SRCS)),-O2,$(CC_FLAGS))) $(BUILD_DIR)/$(*F).i -o $(BUILD_DIR)/$(*F).s && \
		$(call assemble,$<,$(TARGET),$(BUILD_DIR)/$(*F).s,$@), \
		$(PSYQ41_CC1) -quiet $(if $(filter $<,$(O0_SRCS)),-O0 -G0,$(if $(filter $<,$(G4_SRCS)),-O2 -G4,$(if $(filter $<,$(NO_G0_SRCS)),-O2,$(CC_FLAGS)))) $(BUILD_DIR)/$(*F).i -o $(BUILD_DIR)/$(*F).s && \
		$(call assemble,$<,$(TARGET),$(BUILD_DIR)/$(*F).s,$@))

# Link: all .o files -> ELF
$(ELF): $(LD_SCRIPT)
	@mkdir -p $(dir $@)
	$(LD) $(LDFLAGS) -o $@ $(filter %.o,$^)

# Convert: ELF -> raw binary (the PS-EXE)
$(BUILT_EXE): $(ELF)
	$(OBJCOPY) -O binary $< $@

# Build everything (main + overlays)
build: $(BUILT_EXE) build-overlays

# Build and compare SHA1 against originals (main + overlays).
# Builds each overlay; any build failure or SHA1 mismatch fails the target.
# The name/built/original triples go through a file rather than being expanded
# into the recipe: inline, several hundred overlays exceed the kernel's 128 KB
# limit on a single shell argument and make dies with "Argument list too long".
VERIFY_LIST := $(BUILD_DIR)/verify.list

verify: $(BUILT_EXE) $(foreach ovl,$(OVERLAYS),build-$(ovl))
	@mkdir -p $(BUILD_DIR)
	$(file >$(VERIFY_LIST),$(MAIN) $(BUILT_EXE) $(TARGET))
	$(foreach ovl,$(OVERLAYS),$(file >>$(VERIFY_LIST),$(notdir $($(ovl)_TARGET)) $($(ovl)_BIN) $($(ovl)_TARGET)))
	@FAIL=0; \
	printf "%-20s  %-40s  %-40s  %s\n" "Name" "Expected" "Actual" "State"; \
	printf "%-20s  %-40s  %-40s  %s\n" "--------------------" "----------------------------------------" "----------------------------------------" "--------"; \
	while read -r NAME BUILT ORIG; do \
		B=$$(sha1sum "$$BUILT" | cut -d' ' -f1); \
		O=$$(sha1sum "$$ORIG" | cut -d' ' -f1); \
		if [ "$$B" = "$$O" ]; then \
			printf "%-20s  %s  \033[32m%s\033[0m  \033[32m%s\033[0m\n" "$$NAME" "$$O" "$$B" "Match"; \
		else \
			printf "%-20s  %s  \033[31m%s\033[0m  \033[31m%s\033[0m\n" "$$NAME" "$$O" "$$B" "Mismatch"; \
			FAIL=1; \
		fi; \
	done < $(VERIFY_LIST); \
	if [ "$$FAIL" = "1" ]; then exit 1; fi

MKPSXISO_DIR := tools/mkpsxiso

# Build mkpsxiso/dumpsxiso (configures on first run)
mkpsxiso:
	cd $(MKPSXISO_DIR) && { [ -f build/CMakeCache.txt ] || cmake --preset release; } && cmake --build --preset release

extract:
	$(PYTHON) tools/extract/extractdisc.py

# First-time setup: build mkpsxiso, create venv, install dependencies, runs full build
setup: mkpsxiso
	python3 -m venv $(VENV)
	$(PYTHON) -m pip install --upgrade pip
	$(PYTHON) -m pip install -r requirements.txt
	$(MAKE) extract
	$(MAKE) split
	$(MAKE) build
	$(MAKE) build-assets
	$(MAKE) expected
	$(MAKE) verify
	
# Expand the compact binary map into full splat configs.
splat-config:
	$(PYTHON) tools/gen_splat_config.py $(SPLAT_CONF) --out '$(SPLAT_YAML_TMPL)' --make $(BINARIES_MK)

# Re-run splat for main binary + all overlays
split: splat-config
	rm -rf asm
	$(SPLAT) split $(SPLAT_YAML)
	$(foreach ovl,$(OVERLAYS),$(SPLAT) split $($(ovl)_YAML);)

# Symbol-hygiene audit (see tools/check_symbols.py and cleanuptask.md).
# Optional args narrow output, e.g. `make check ARGS=world` or `make check ARGS=[A]`.
check:
	$(PYTHON) tools/check_symbols.py $(ARGS)

clean:
	rm -rf $(BUILD_DIR)

# Run decomp-permuter for a function: make permute FUNC=func_name
permute:
ifndef FUNC
	$(error Usage: make permute FUNC=<function_name>)
endif
	./permute.sh $(FUNC)

### Overlays ###
# Template for overlay build rules — $(1) = overlay name
define OVERLAY_TEMPLATE
# Pure-data overlays have no code segment, so splat emits no linker script;
# their shipped bytes are the data asset itself. Code overlays link normally.
ifneq ($$(wildcard $$($(1)_LD)),)
$(1)_BIN := $$($(1)_DIR)/$$(notdir $$($(1)_TARGET))
else
$(1)_BIN := assets/$(1).bin
endif

# Same as the main binary: take the object list from splat's dependency file.
$(1)_DEP := $$(basename $$($(1)_LD)).d
-include $$($(1)_DEP)

$(1)_LDFLAGS  := -T $$($(1)_LD) \
                 -T $$(SPLAT_GEN)/undefined_funcs_auto.$(1).txt \
                 -T $$(SPLAT_GEN)/undefined_syms_auto.$(1).txt \
                 --no-check-sections \
                 -Map $$($(1)_DIR)/$(1).map

split-$(1): splat-config
	$$(SPLAT) split $$($(1)_YAML)

# An object's path is the binary's build_path plus the source path, whatever
# directory that source lives in -- so these two rules need no per-overlay paths.
$$($(1)_DIR)/%.o: %.s
	@mkdir -p $$(dir $$@)
	$$(AS) $$(ASFLAGS) -o $$@ $$<

$$($(1)_DIR)/%.o: %.c | $$(ASPSX_TOOL)
	@mkdir -p $$(dir $$@)
	$$(CPP) -E -lang-c -nostdinc -Iinclude $$(if $$(wildcard include/effect/params/$(1)),-Iinclude/effect/params/$(1)) $$< -o $$($(1)_DIR)/$$(*F).i && \
	$$(if $$(filter $$<,$$(PSYQ43_SRCS)), \
		$$(PSYQ43_CC1) -quiet $$(CC_FLAGS) $$($(1)_DIR)/$$(*F).i -o $$($(1)_DIR)/$$(*F).s && \
		$$(call assemble,$$<,$(1),$$($(1)_DIR)/$$(*F).s,$$@), \
		$$(PSYQ41_CC1) -quiet $$(CC_FLAGS) $$($(1)_DIR)/$$(*F).i -o $$($(1)_DIR)/$$(*F).s && \
		$$(call assemble,$$<,$(1),$$($(1)_DIR)/$$(*F).s,$$@))

$$($(1)_DIR)/assets/%.o: assets/%.bin
	@mkdir -p $$(dir $$@)
	$$(OBJCOPY) -I binary -O elf32-tradlittlemips -B mips --rename-section .data=.data $$< $$@

ifneq ($$(wildcard $$($(1)_LD)),)
$$($(1)_ELF): $$($(1)_LD)
	@mkdir -p $$(dir $$@)
	$$(LD) $$($(1)_LDFLAGS) -o $$@ $$(filter %.o,$$^)

$$($(1)_BIN): $$($(1)_ELF)
	$$(OBJCOPY) -O binary $$< $$@
endif

build-$(1): $$($(1)_BIN)

verify-$(1): $$($(1)_BIN)
	@echo "Verifying $(notdir $$($(1)_TARGET))..."
	@BUILT=$$$$(sha1sum $$($(1)_BIN) | cut -d' ' -f1) && \
	ORIG=$$$$(sha1sum $$($(1)_TARGET) | cut -d' ' -f1) && \
	echo "  Original: $$$$ORIG" && \
	echo "  Built:    $$$$BUILT" && \
	if [ "$$$$BUILT" = "$$$$ORIG" ]; then \
		echo "MATCH!"; \
	else \
		echo "MISMATCH!"; \
		exit 1; \
	fi

endef

# binaries.mk supplies every <ovl>_DIR/_LD/_ELF, so there is nothing to build
# rules from until it has been read -- on the first parse after a clean the
# template would expand its paths to bare "/". Make regenerates binaries.mk
# above and re-executes, and the rules get defined on that second pass.
ifneq ($(wildcard $(BINARIES_MK)),)
$(foreach ovl,$(ALL_OVERLAYS),$(eval $(call OVERLAY_TEMPLATE,$(ovl))))
endif

# field_init: extract font TIM from overlay binary during split
FIELD_INIT_TIM := assets/field_init_font.tim

split-field_init: $(FIELD_INIT_TIM)

$(FIELD_INIT_TIM): $(field_init_TARGET)
	dd if=$< of=$@ bs=1 skip=$$((0x500)) count=$$((0x460)) 2>/dev/null

# Asset pipeline: convert binary assets to C source
build-assets: $(FIELD_INIT_TIM)
	$(PYTHON) tools/assets.py build config/assets.yaml

# field_init font object depends on generated C
build/ovl/field_init/src/ovl/field_init/field_init_tim.o: build-assets

# Internal: build all overlay binaries
build-overlays: $(foreach ovl,$(OVERLAYS),build-$(ovl))

### Progress report (objdiff) ###
OBJDIFF := tools/objdiff/objdiff

# Target objects for the objdiff GUI: the original code of every C unit,
# assembled from splat's disassembly into expected/ and proven by relinking
# every binary from them. Run on a verified tree. objdiff.json is written to
# point at them; `make report` writes it back to the built objects.
expected:
	AS="$(AS)" LD="$(LD)" OBJCOPY="$(OBJCOPY)" $(PYTHON) tools/objdiff/build_expected.py --check
	@$(PYTHON) tools/objdiff/objdiff_generate.py --expected

objdiff-config:
	@python3 tools/objdiff/objdiff_generate.py

report: objdiff-config
	@$(OBJDIFF) report generate -p . -o $(BUILD_DIR)/report.json
	@python3 tools/objdiff/progress_html.py $(BUILD_DIR)/report.json $(BUILD_DIR)/progress.html

.PHONY: all full build verify check setup extract mkpsxiso split splat-config clean permute build-overlays \
        expected objdiff-config report \
        $(foreach ovl,$(ALL_OVERLAYS),split-$(ovl) build-$(ovl) verify-$(ovl))
