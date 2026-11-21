	.file	1 "/home/rinoa/Projects/ff8-decomp/src/effect/effect_235.c"

 # -G value = 0, Cpu = 3000, ISA = 1
 # GNU C version cygnus-2.7.2-970404 SN32.3.7.0004 (SonyPSX) compiled by CC.
 # options passed:  -O2 -G0 -
 # options enabled:  -fdefer-pop -fomit-frame-pointer -fcse-follow-jumps
 # -fcse-skip-blocks -fexpensive-optimizations -fthread-jumps
 # -fstrength-reduce -fpeephole -fforce-mem -ffunction-cse -finline
 # -fkeep-static-consts -fcaller-saves -fpcc-struct-return -fdelayed-branch
 # -frerun-cse-after-loop -fschedule-insns -fschedule-insns2 -fcommon
 # -fverbose-asm -fgnu-linker -mgas -msoft-float -mcpu=3000

gcc2_compiled.:
__gnu_compiled_c:
 #APP
	.include "include/labels.inc"

	.globl func_801A0000
func_801A0000:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0xAFBF0014
	.word 0x0C009B3C
	.word 0x00808021
	.word 0x3C02801B
	.word 0x2442FCC8
	.word 0x3C03801E
	.word 0xAC624A08
	.word 0x3C02801B
	.word 0x24424788
	.word 0x02002021
	.word 0x24634A08
	.word 0x0C068023
	.word 0xAC620004
	.word 0x0C06BC9B
	.word 0x3C10801E
	.word 0x0C06B9E2
	.word 0x261049F8
	.word 0x02002021
	.word 0x3C05801E
	.word 0x24A549E8
	.word 0x24060010
	.word 0x0C02CA80
	.word 0x24070001
	.word 0x02002021
	.word 0x3C05801A
	.word 0x0C02CAA1
	.word 0x24A50BAC
	.word 0x02001021
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.text
	.align	2
	.globl	func_801A008C
	.ent	func_801A008C
func_801A008C:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$16,16($sp)
	sw	$31,20($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A0184
	move	$16,$4
	.set	macro
	.set	reorder

	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	#nop
	sw	$16,192($2)
	.set	noreorder
	.set	nomacro
	jal	func_801A00DC
	sw	$0,188($2)
	.set	macro
	.set	reorder

	jal	func_801A0234
	jal	func_801A0214
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A008C
	.align	2
	.globl	func_801A00DC
	.ent	func_801A00DC
func_801A00DC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$3,%lo(D_801E4F74)($2)
	li	$2,23552			# 0x00005c00
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$2,0($3)
	.set	macro
	.set	reorder

	.end	func_801A00DC
	.align	2
	.globl	func_801A00F0
	.ent	func_801A00F0
func_801A00F0:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	ResetCallback
	.set	noreorder
	.set	nomacro
	jal	PadInit
	move	$4,$0
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	ResetGraph
	move	$4,$0
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A00F0
	.align	2
	.globl	func_801A0120
	.ent	func_801A0120
func_801A0120:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lh	$2,0($2)
	#nop
	andi	$2,$2,0x8000
	beq	$2,$0,$L6
	jal	ResetCallback
	.set	noreorder
	.set	nomacro
	jal	PadInit
	move	$4,$0
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	ResetGraph
	move	$4,$0
	.set	macro
	.set	reorder

	jal	InitGeom
	.set	noreorder
	.set	nomacro
	jal	srand
	li	$4,1			# 0x00000001
	.set	macro
	.set	reorder

$L6:
	jal	func_801A0234
	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A0120
 #APP
	.globl func_801A0184
func_801A0184:
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x0C02CDA6
	.word 0x24040180
	.word 0x3C03801E
	.word 0xAC420100
	.word 0xAC624F6C
	.word 0x24420100
	.word 0x3C04801B
	.word 0x2484F3E8
	.word 0xAC420004
	.word 0x8C850008
	.word 0x3C03801E
	.word 0xAC624F70
	.word 0xAC450008
	.word 0x8C86000C
	.word 0x3C03801E
	.word 0xAC654F74
	.word 0xAC46000C
	.word 0x8C850010
	.word 0x3C03801E
	.word 0xAC664F78
	.word 0xAC450010
	.word 0x8C860014
	.word 0x3C03801E
	.word 0xAC654F7C
	.word 0xAC460014
	.word 0x8C840018
	.word 0x3C03801E
	.word 0xAC664F80
	.word 0xAC440018
	.word 0x3C02801E
	.word 0x8FBF0010
	.word 0xAC444F84
	.word 0x03E00008
	.word 0x27BD0018
 #NO_APP
	.align	2
	.globl	func_801A0214
	.ent	func_801A0214
func_801A0214:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	.set	noreorder
	.set	nomacro
	jal	func_800B36B8
	li	$4,384			# 0x00000180
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A0214
 #APP
	.globl func_801A0234
func_801A0234:
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x0C0683CF
	.word 0xAFB00010
	.word 0x3C02801E
	.word 0x24465098
	.word 0x24040007
	.L801A0250:
	.word 0xACC00000
	.word 0x2484FFFF
	.word 0x0481FFFD
	.word 0x24C60004
	.word 0x3C03803F
	.word 0x3C02801E
	.word 0x34634000
	.word 0x8C444F74
	.word 0x24020200
	.word 0xA4820002
	.word 0x3C02801E
	.word 0xAC800030
	.word 0xA4800034
	.word 0x8C424F70
	.word 0x24054000
	.word 0xAC830084
	.word 0xAC85008C
	.word 0xA4400040
	.word 0x3C02801E
	.word 0x8C434F7C
	.word 0x24023814
	.word 0xA462001C
	.word 0x3C02801E
	.word 0x8C474A08
	.word 0x00000000
	.word 0x8CE20004
	.word 0x3C03801B
	.word 0x00E21021
	.word 0xAC820094
	.word 0x8CE20010
	.word 0x2466F2CC
	.word 0x00E21021
	.word 0xAC8200C4
	.word 0x8C62F2CC
	.word 0x8CE30018
	.word 0x00461021
	.word 0x00E31821
	.word 0xAC820098
	.word 0xAC8300C8
	.word 0x8CC20004
	.word 0x00000000
	.word 0x00461021
	.word 0xAC82009C
	.word 0x8CC20008
	.word 0x00000000
	.word 0x00461021
	.word 0xAC8200A4
	.word 0x8CC2000C
	.word 0x00000000
	.word 0x00461021
	.word 0xAC8200A8
	.word 0x8CC20010
	.word 0x00000000
	.word 0x00461021
	.word 0xAC8200AC
	.word 0x8CC20018
	.word 0x24030100
	.word 0x00461021
	.word 0xAC8200B0
	.word 0x3C02801E
	.word 0xA44350C8
	.word 0x244250C8
	.word 0x24030300
	.word 0xA4430002
	.word 0xA4400004
	.word 0x3C02801E
	.word 0x244250B8
	.word 0x24030200
	.word 0xAC430004
	.word 0x3C03801E
	.word 0xAC450008
	.word 0x3C02801E
	.word 0x24705AD8
	.word 0x8C444F6C
	.word 0x02002821
	.word 0xAC8000F0
	.word 0xAC8000F4
	.word 0x0C0103F9
	.word 0x248400F0
	.word 0x26070020
	.word 0x00002021
	.word 0x2603003C
	.word 0xAE00001C
	.word 0xAE000018
	.word 0xAE000014
	.L801A03A4:
	.word 0x8E020000
	.word 0x00000000
	.word 0xACE20000
	.word 0x8E020004
	.word 0x00000000
	.word 0xAC62FFE8
	.word 0x8E020008
	.word 0x00000000
	.word 0xAC62FFEC
	.word 0x8E02000C
	.word 0x00000000
	.word 0xAC62FFF0
	.word 0x8E020010
	.word 0x00000000
	.word 0xAC62FFF4
	.word 0x8E020014
	.word 0x00000000
	.word 0xAC62FFF8
	.word 0x8E020018
	.word 0x24840001
	.word 0xAC62FFFC
	.word 0x8E02001C
	.word 0x24E70020
	.word 0xAC620000
	.word 0x28820003
	.word 0x1440FFE6
	.word 0x24630020
	.word 0x26100020
	.word 0x2402F000
	.word 0xA6020000
	.word 0x26100020
	.word 0xA6020008
	.word 0x26100020
	.word 0x3C06801E
	.word 0xA6020000
	.word 0xA6020008
	.word 0x8CC54F74
	.word 0x00000000
	.word 0x94A20000
	.word 0x3C038040
	.word 0xACA30070
	.word 0x30420400
	.word 0x1040000E
	.word 0xACA30074
	.word 0x3C02801E
	.word 0x8C434F80
	.word 0x3C028030
	.word 0x24044000
	.word 0xAC620010
	.word 0x3C028038
	.word 0xAC640014
	.word 0xACA20078
	.word 0x3C020002
	.word 0xACA20080
	.word 0x3C028031
	.word 0xACA20084
	.word 0xACA4008C
	.L801A0488:
	.word 0x3C02801E
	.word 0x8C434F84
	.word 0x00000000
	.word 0xA0600006
	.word 0x8C424F84
	.word 0x8CC54F74
	.word 0xA4600000
	.word 0x2403FFFF
	.word 0xA4400008
	.word 0x8CA400C0
	.word 0x3C02801E
	.word 0xAC435018
	.word 0x8C840004
	.word 0x3C02801E
	.word 0xAC434F98
	.word 0xA0A000D0
	.word 0x8CC34F74
	.word 0x90820011
	.word 0x00000000
	.word 0xA06200D1
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0xA0405E54
	.word 0x240200FF
	.word 0xA0625E55
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A0500
func_801A0500:
	.word 0x27BDFFD8
	.word 0xAFB00018
	.word 0x3C10801E
	.word 0x8E024F74
	.word 0xAFBF0024
	.word 0xAFB20020
	.word 0xAFB1001C
	.word 0x84420000
	.word 0x00000000
	.word 0x30428000
	.word 0x1040002E
	.word 0x240400A0
	.word 0x0C010231
	.word 0x24050070
	.word 0x8E024F74
	.word 0x00000000
	.word 0x84440002
	.word 0x0C010239
	.word 0x3C12801E
	.word 0x0C012292
	.word 0x00002021
	.word 0x26525C58
	.word 0x02402021
	.word 0x00002821
	.word 0x00A03021
	.word 0x24070140
	.word 0x241100E0
	.word 0x0C0121F9
	.word 0xAFB10010
	.word 0x2644005C
	.word 0x24050140
	.word 0x00003021
	.word 0x00A03821
	.word 0x0C0121F9
	.word 0xAFB10010
	.word 0x3C10801E
	.word 0x26105D18
	.word 0x02002021
	.word 0x24050140
	.word 0x00003021
	.word 0x00A03821
	.word 0x0C012226
	.word 0xAFB10010
	.word 0x26040014
	.word 0x00002821
	.word 0x00A03021
	.word 0x24070140
	.word 0x0C012226
	.word 0xAFB10010
	.word 0x24020001
	.word 0xA2420074
	.word 0xA2420018
	.word 0x24020008
	.word 0xA602001E
	.word 0xA602000A
	.word 0xA6110022
	.word 0xA611000E
	.L801A05E4:
	.word 0x8FBF0024
	.word 0x8FB20020
	.word 0x8FB1001C
	.word 0x8FB00018
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A0600
	.ent	func_801A0600
func_801A0600:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	.set	noreorder
	.set	nomacro
	j	$31
	move	$2,$0
	.set	macro
	.set	reorder

	.end	func_801A0600
 #APP
	.globl func_801A0608
func_801A0608:
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x00000000
	.word 0x8C62004C
	.word 0x00000000
	.word 0x30440010
	.word 0x10800042
	.word 0x3C02801E
	.word 0x8C640040
	.word 0x00000000
	.word 0x30828000
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350C8
	.word 0x94620002
	.word 0x00000000
	.word 0x24420020
	.word 0xA4620002
	.L801A0650:
	.word 0x30822000
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350C8
	.word 0x94620002
	.word 0x00000000
	.word 0x2442FFE0
	.word 0xA4620002
	.L801A0670:
	.word 0x30821000
	.word 0x10400005
	.word 0x3C03801E
	.word 0x946250C8
	.word 0x00000000
	.word 0x2442FFE0
	.word 0xA46250C8
	.L801A068C:
	.word 0x30824000
	.word 0x10400005
	.word 0x3C03801E
	.word 0x946250C8
	.word 0x00000000
	.word 0x24420020
	.word 0xA46250C8
	.L801A06A8:
	.word 0x30820004
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350C8
	.word 0x94620004
	.word 0x00000000
	.word 0x2442FFE0
	.word 0xA4620004
	.L801A06C8:
	.word 0x30820008
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350C8
	.word 0x94620004
	.word 0x00000000
	.word 0x24420020
	.word 0xA4620004
	.L801A06E8:
	.word 0x30820001
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620008
	.word 0x00000000
	.word 0x2442FFE0
	.word 0xAC620008
	.L801A0708:
	.word 0x30820002
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620008
	.word 0x00000000
	.word 0x24420020
	.word 0xAC620008
	.L801A0728:
	.word 0x3C02801E
	.L801A072C:
	.word 0x8C434F74
	.word 0x00000000
	.word 0x8C62004C
	.word 0x00000000
	.word 0x30440040
	.word 0x10800041
	.word 0x00000000
	.word 0x8C640040
	.word 0x00000000
	.word 0x30828000
	.word 0x10400005
	.word 0x3C03801E
	.word 0x8C6250B8
	.word 0x00000000
	.word 0x2442FF00
	.word 0xAC6250B8
	.L801A076C:
	.word 0x30822000
	.word 0x10400005
	.word 0x3C03801E
	.word 0x8C6250B8
	.word 0x00000000
	.word 0x24420100
	.word 0xAC6250B8
	.L801A0788:
	.word 0x30821000
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620004
	.word 0x00000000
	.word 0x2442FF00
	.word 0xAC620004
	.L801A07A8:
	.word 0x30824000
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620004
	.word 0x00000000
	.word 0x24420100
	.word 0xAC620004
	.L801A07C8:
	.word 0x30820001
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620008
	.word 0x00000000
	.word 0x2442FF00
	.word 0xAC620008
	.L801A07E8:
	.word 0x30820002
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620008
	.word 0x00000000
	.word 0x24420100
	.word 0xAC620008
	.L801A0808:
	.word 0x30820004
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620008
	.word 0x00000000
	.word 0x2442FFF0
	.word 0xAC620008
	.L801A0828:
	.word 0x30820008
	.word 0x10400006
	.word 0x3C03801E
	.word 0x246350B8
	.word 0x8C620008
	.word 0x00000000
	.word 0x24420010
	.word 0xAC620008
	.L801A0848:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A0850
	.ent	func_801A0850
func_801A0850:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	#nop
	lbu	$2,97($2)
	.set	noreorder
	.set	nomacro
	j	$31
	andi	$2,$2,0x0001
	.set	macro
	.set	reorder

	.end	func_801A0850
 #APP
	.globl func_801A0868
func_801A0868:
	.word 0x27BDFFE8
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8C424F70
	.word 0x8C634F74
	.word 0x24060080
	.word 0xAFBF0014
	.word 0x9442004A
	.word 0x8C6400C4
	.word 0x8E034F8C
	.word 0x00021242
	.word 0x00021080
	.word 0x00821021
	.word 0x8C420000
	.word 0x84650002
	.word 0x0C0311D9
	.word 0x00822021
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A08D8
func_801A08D8:
	.word 0x3C02801E
	.word 0x90425E54
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x1440001C
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F70
	.word 0x00000000
	.word 0x9444004A
	.word 0x00000000
	.word 0x00042242
	.word 0x0C0682D1
	.word 0x3084000F
	.word 0x00403021
	.word 0x3C02801E
	.word 0x8E034F70
	.word 0x8C444F74
	.word 0x9462004A
	.word 0x00000000
	.word 0x30428000
	.word 0x10400003
	.word 0x248500A3
	.word 0x3C02800F
	.word 0xA0401B7C
	.L801A093C:
	.word 0x0C03126A
	.word 0x00C02021
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x0806825E
	.word 0xAC624F8C
	.L801A095C:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x00000000
	.word 0xA462003E
	.L801A0978:
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A098C
func_801A098C:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x904200A3
	.word 0x00000000
	.word 0x14400008
	.word 0x3C03801E
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x08068275
	.word 0xA462003E
	.L801A09C4:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0xAC624F8C
	.L801A09D4:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A09DC
	.ent	func_801A09DC
func_801A09DC:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	li	$4,128			# 0x00000080
	sw	$31,16($sp)
	lhu	$6,74($2)
	li	$5,1			# 0x00000001
	.set	noreorder
	.set	nomacro
	jal	func_800C4A00
	srl	$6,$6,9
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A09DC
	.align	2
	.globl	func_801A0A20
	.ent	func_801A0A20
func_801A0A20:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lhu	$5,74($2)
	move	$4,$0
	sra	$5,$5,9
	.set	noreorder
	.set	nomacro
	jal	sndCmd21
	andi	$5,$5,0x000f
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A0A20
	.align	2
	.globl	func_801A0A64
	.ent	func_801A0A64
func_801A0A64:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A0A64
	.align	2
	.globl	func_801A0A6C
	.ent	func_801A0A6C
func_801A0A6C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A0A6C
 #APP
	.globl func_801A0A74
func_801A0A74:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F70
	.word 0x8C634F8C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x9442004A
	.word 0x84650002
	.word 0x30428000
	.word 0x10400005
	.word 0x00002021
	.word 0x0C004DD1
	.word 0x00803021
	.word 0x080682AF
	.word 0x3C03801E
	.L801A0AB0:
	.word 0x0C026C3E
	.word 0x00A02021
	.word 0x3C03801E
	.L801A0ABC:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801A0AD8
func_801A0AD8:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x9442004A
	.word 0x00000000
	.word 0x30428000
	.word 0x10400007
	.word 0x00000000
	.word 0x0C004CDB
	.word 0x24040002
	.word 0x0C004CDB
	.word 0x24040003
	.word 0x080682CA
	.word 0x3C03801E
	.L801A0B14:
	.word 0x0C004CC0
	.word 0x24040002
	.word 0x0C004CC0
	.word 0x24040003
	.word 0x3C03801E
	.L801A0B28:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801A0B44
func_801A0B44:
	.word 0x3C02801E
	.word 0x8C464F74
	.word 0x00000000
	.word 0x8CC200B0
	.word 0x00000000
	.word 0x00441821
	.word 0x90650000
	.word 0x240200FF
	.word 0x10A2000E
	.word 0x3C03801E
	.word 0x24634A08
	.word 0x00051080
	.word 0x00431021
	.word 0x8C430000
	.word 0x00000000
	.word 0x8C620018
	.word 0x00000000
	.word 0x00621021
	.word 0x00041880
	.word 0x00431821
	.word 0x8C650000
	.word 0x080682E9
	.word 0x00A22021
	.L801A0BA0:
	.word 0x8CC400B8
	.L801A0BA4:
	.word 0x03E00008
	.word 0x00801021
	.globl func_801A0BAC
func_801A0BAC:
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x0C068061
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E034F74
	.word 0x00000000
	.word 0x94620032
	.word 0x00000000
	.word 0x24420001
	.word 0xA4620032
	.word 0x3C03801E
	.word 0x8C634F70
	.word 0x30420001
	.word 0x0C011F3D
	.word 0xA0620041
	.word 0x8E024F74
	.word 0x00000000
	.word 0x94420000
	.word 0x00000000
	.word 0x30420400
	.word 0x10400007
	.word 0x3C028010
	.word 0x8C4CA5E8
	.word 0x3C02801E
	.word 0x8C434F80
	.word 0x2582000C
	.word 0xAC62002C
	.word 0xA4600024
	.L801A0C20:
	.word 0x3C02800F
	.word 0x8C42EC5C
	.word 0x00000000
	.word 0x30420001
	.word 0x10400004
	.word 0x2402FFFF
	.word 0x8E034F74
	.word 0x08068314
	.word 0xA0620035
	.L801A0C44:
	.word 0x8E024F74
	.word 0x00000000
	.word 0xA0400035
	.L801A0C50:
	.word 0x3C04801E
	.word 0x8C834F70
	.word 0x00000000
	.word 0x90620041
	.word 0x00000000
	.word 0xA0620040
	.word 0x3C028010
	.word 0x8C4CA5E8
	.word 0x3C02800F
	.word 0x8C8D4F70
	.word 0x8C4A02C8
	.word 0x25830044
	.word 0x244C02C8
	.word 0x3C02801E
	.word 0xADA30038
	.word 0xAC4A5118
	.word 0x8D890004
	.word 0x244B5118
	.word 0xAD690004
	.word 0x8D880008
	.word 0x00000000
	.word 0xAD680008
	.word 0x8D87000C
	.word 0x00000000
	.word 0xAD67000C
	.word 0x95860010
	.word 0x00000000
	.word 0xAD660010
	.word 0x8D850014
	.word 0x00000000
	.word 0xAD650014
	.word 0x8D840018
	.word 0x3C10801E
	.word 0xAD640018
	.word 0x8D83001C
	.word 0x3C02801E
	.word 0xAD63001C
	.word 0x244B50D8
	.word 0xAC4A50D8
	.word 0x3C028010
	.word 0xAD690004
	.word 0xAD680008
	.word 0xAD67000C
	.word 0xAD660010
	.word 0xAD650014
	.word 0xAD640018
	.word 0xAD63001C
	.word 0x8E044F74
	.word 0x8C42A5F0
	.word 0x00000000
	.word 0xAC82007C
	.word 0x81A30041
	.word 0x8C8200DC
	.word 0x00000000
	.word 0x00620018
	.word 0x8C8200D4
	.word 0x00007012
	.word 0x004E1021
	.word 0xAC8200D8
	.word 0x81A30040
	.word 0x8C82008C
	.word 0x00000000
	.word 0x00620018
	.word 0x84830000
	.word 0x8C820084
	.word 0x30638000
	.word 0x00007012
	.word 0x004E1021
	.word 0x1060000D
	.word 0xAC820088
	.word 0x8DA40038
	.word 0x0C01244F
	.word 0x24051000
	.word 0x8E024F74
	.word 0x00000000
	.word 0x84420000
	.word 0x00000000
	.word 0x30428000
	.word 0x10400003
	.word 0x3C10801E
	.word 0x0C068182
	.word 0x00000000
	.L801A0D98:
	.word 0x8E024F74
	.word 0x00000000
	.word 0xA04000D2
	.word 0x8E024F74
	.word 0x00000000
	.word 0x80420035
	.word 0x00000000
	.word 0x14400008
	.word 0x3C03801E
	.word 0x0C06BAB2
	.word 0x00000000
	.word 0x0C068C87
	.word 0x00000000
	.word 0x0C06BC1F
	.word 0x00000000
	.word 0x3C03801E
	.L801A0DD8:
	.word 0x3C02801E
	.word 0x8C424F80
	.word 0x8C634F70
	.word 0xA4400004
	.word 0x0C069FDF
	.word 0xA4600046
	.word 0x3C028010
	.word 0x8444A500
	.word 0x0C010239
	.word 0x00000000
	.word 0x8E024F74
	.word 0x3C048010
	.word 0x8C42007C
	.word 0x3C038000
	.word 0x00431025
	.word 0x0C068085
	.word 0xAC82A5F0
	.word 0x3C02801E
	.word 0x8C424F84
	.word 0x00000000
	.word 0x9442000A
	.word 0x00000000
	.word 0x30428000
	.word 0x2C420001
	.word 0x00021040
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A0E50
	.ent	func_801A0E50
func_801A0E50:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801A0214
	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A0E50
 #APP
	.globl func_801A0E70
func_801A0E70:
	.word 0x3C02801B
	.word 0x2443F3BC
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00002021
	.word 0x8C4500F0
	.L801A0E88:
	.word 0x8C620000
	.word 0x00000000
	.word 0x10450016
	.word 0x00000000
	.word 0x24840001
	.word 0x28820008
	.word 0x1440FFF9
	.word 0x24630004
	.word 0x3C02801B
	.word 0x2443F3BC
	.word 0x00002021
	.word 0x3C05801E
	.L801A0EB8:
	.word 0x8C620000
	.word 0x00000000
	.word 0x14400006
	.word 0x00000000
	.word 0x8CA24F6C
	.word 0x00000000
	.word 0x8C4200F0
	.word 0x080683BB
	.word 0xAC620000
	.L801A0EDC:
	.word 0x24840001
	.word 0x28820008
	.word 0x1440FFF4
	.word 0x24630004
	.L801A0EEC:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A0EF4
	.ent	func_801A0EF4
func_801A0EF4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801AF3BC) # high
	addiu	$4,$2,%lo(D_801AF3BC) # low
	move	$5,$0
	lui	$6,%hi(D_801E4F6C) # high
$L19:
	lw	$2,%lo(D_801E4F6C)($6)
	lw	$3,0($4)
	lw	$2,240($2)
	#nop
	bne	$3,$2,$L18
	.set	noreorder
	.set	nomacro
	j	$L15
	sw	$0,0($4)
	.set	macro
	.set	reorder

$L18:
	addu	$5,$5,1
	slt	$2,$5,8
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L19
	addu	$4,$4,4
	.set	macro
	.set	reorder

$L15:
	j	$31
	.end	func_801A0EF4
 #APP
	.globl func_801A0F3C
func_801A0F3C:
	.word 0x3C02801B
	.word 0x2442F3BC
	.word 0x24030007
	.L801A0F48:
	.word 0xAC400000
	.word 0x2463FFFF
	.word 0x0461FFFD
	.word 0x24420004
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A0F60
	.ent	func_801A0F60
func_801A0F60:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A0F60
	.align	2
	.globl	func_801A0F68
	.ent	func_801A0F68
func_801A0F68:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A0F68
	.align	2
	.globl	func_801A0F70
	.ent	func_801A0F70
func_801A0F70:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	move	$5,$4
	sw	$31,16($sp)
	.set	noreorder
	.set	nomacro
	jal	SystemError
	li	$4,111			# 0x0000006f
	.set	macro
	.set	reorder

	lui	$2,%hi(D_801E4F6C) # high
	lw	$3,%lo(D_801E4F6C)($2)
$L27:
	lw	$2,16($3)
	#nop
	addu	$2,$2,1
	.set	noreorder
	.set	nomacro
	j	$L27
	sw	$2,16($3)
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A0F70
 #APP
	.globl func_801A0FB4
func_801A0FB4:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x2403003E
	.word 0x8C420090
	.word 0x00042200
	.word 0x00822021
	.word 0x24820004
	.L801A0FD0:
	.word 0xAC400000
	.word 0x2463FFFF
	.word 0x0461FFFD
	.word 0x24420004
	.word 0x3C030080
	.word 0x34638080
	.word 0x3C020300
	.word 0xAC8300CC
	.word 0x3C03801E
	.word 0xAC820018
	.word 0x94820092
	.word 0x8C634F84
	.word 0x34420020
	.word 0xA4820092
	.word 0x9462000C
	.word 0x00000000
	.word 0xA48200C8
	.word 0x3C02801E
	.word 0x9463000E
	.word 0x8C424F7C
	.word 0xA48300CA
	.word 0x9442001C
	.word 0x03E00008
	.word 0xA482009A
	.globl func_801A1030
func_801A1030:
	.word 0x00002821
	.word 0x3086007F
	.word 0x3C02801E
	.word 0x24474F98
	.L801A1040:
	.word 0x00E51021
	.word 0x90420000
	.word 0x00000000
	.word 0x3043007F
	.word 0x10660004
	.word 0x24A80001
	.word 0x08068410
	.word 0x24A50001
	.L801A1060:
	.word 0x24A80001
	.L801A1064:
	.word 0x00E81021
	.word 0x90430000
	.word 0x240200FF
	.word 0x306600FF
	.word 0x10C20004
	.word 0x00E51021
	.word 0xA0430000
	.word 0x08068418
	.word 0x01002821
	.L801A1088:
	.word 0x00E51821
	.word 0x3C02801E
	.word 0x24475918
	.word 0x00002821
	.word 0x3C02801E
	.word 0xA0660000
	.word 0x8C434F74
	.word 0x3082007F
	.word 0x8C630090
	.word 0x00021200
	.word 0x00431021
	.word 0x94430012
	.word 0x00E51021
	.L801A10BC:
	.word 0x84460000
	.word 0x00000000
	.word 0x14660003
	.word 0x00000000
	.word 0x08068439
	.word 0xA4400000
	.L801A10D4:
	.word 0x24A50002
	.word 0x28A20080
	.word 0x1440FFF7
	.word 0x00E51021
	.L801A10E4:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A10EC
	.ent	func_801A10EC
func_801A10EC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	move	$3,$0
	lui	$2,%hi(D_801E5018) # high
	addiu	$6,$2,%lo(D_801E5018) # low
$L30:
	addu	$2,$6,$3
	lbu	$5,0($2)
	li	$2,255			# 0x000000ff
	.set	noreorder
	.set	nomacro
	beq	$5,$2,$L29
	andi	$2,$5,0x007f
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	beq	$2,$4,$L35
	addu	$5,$3,1
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L30
	addu	$3,$3,1
	.set	macro
	.set	reorder

$L32:
	addu	$5,$3,1
$L35:
	addu	$2,$6,$5
	lbu	$4,0($2)
	li	$2,255			# 0x000000ff
	.set	noreorder
	.set	nomacro
	beq	$4,$2,$L34
	addu	$2,$6,$3
	.set	macro
	.set	reorder

	sb	$4,0($2)
	.set	noreorder
	.set	nomacro
	j	$L32
	move	$3,$5
	.set	macro
	.set	reorder

$L34:
	sb	$4,0($2)
$L29:
	j	$31
	.end	func_801A10EC
	.align	2
	.globl	func_801A114C
	.ent	func_801A114C
func_801A114C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	move	$5,$0
	lui	$2,%hi(D_801E5018) # high
	addiu	$7,$2,%lo(D_801E5018) # low
	addu	$6,$7,$5
$L41:
	lbu	$3,0($6)
	li	$2,255			# 0x000000ff
	.set	noreorder
	.set	nomacro
	beq	$3,$2,$L39
	andi	$2,$3,0x007f
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	beq	$2,$4,$L36
	addu	$5,$5,1
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L41
	addu	$6,$7,$5
	.set	macro
	.set	reorder

$L39:
	sb	$4,0($6)
$L36:
	j	$31
	.end	func_801A114C
	.align	2
	.globl	func_801A1188
	.ent	func_801A1188
func_801A1188:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F88) # high
	move	$6,$0
	lw	$2,%lo(D_801E4F88)($2)
	lui	$3,%hi(D_801E5018) # high
	sb	$4,28($2)
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	addiu	$3,$3,%lo(D_801E5018) # low
	lbu	$7,66($2)
	addu	$5,$3,$6
$L47:
	lbu	$4,0($5)
	li	$2,255			# 0x000000ff
	.set	noreorder
	.set	nomacro
	beq	$4,$2,$L45
	andi	$2,$4,0x007f
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	beq	$2,$7,$L42
	addu	$6,$6,1
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L47
	addu	$5,$3,$6
	.set	macro
	.set	reorder

$L45:
	sb	$7,0($5)
$L42:
	j	$31
	.end	func_801A1188
 #APP
	.globl func_801A11DC
func_801A11DC:
	.word 0x3086FFFF
	.word 0x3402FFEF
	.word 0x0046102A
	.word 0x1040002E
	.word 0x00061027
	.word 0x30460003
	.word 0x14C00007
	.word 0x24020001
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x94460014
	.word 0x080684B2
	.word 0x3C02801E
	.L801A1214:
	.word 0x14C20007
	.word 0x3C02801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x94460016
	.word 0x080684B2
	.word 0x3C02801E
	.L801A1234:
	.word 0x24474F98
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00002821
	.word 0x94480016
	.L801A1248:
	.word 0x00E51021
	.word 0x80440000
	.word 0x2402FFFF
	.word 0x1082002E
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x3082007F
	.word 0x8C630090
	.word 0x00021200
	.word 0x00431821
	.word 0x94620012
	.word 0x00000000
	.word 0x1448FFF3
	.word 0x24A50001
	.word 0x24020002
	.word 0x14C20004
	.word 0x3C02801E
	.word 0x94660014
	.word 0x080684B3
	.word 0x24474F98
	.L801A1298:
	.word 0x94660016
	.word 0x080684B3
	.word 0x24474F98
	.L801A12A4:
	.word 0x30824000
	.word 0x10400006
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x9042001B
	.word 0x30863FFF
	.word 0x00C23021
	.L801A12C4:
	.word 0x3C02801E
	.L801A12C8:
	.word 0x24474F98
	.L801A12CC:
	.word 0x00002821
	.word 0x00E51021
	.L801A12D4:
	.word 0x80440000
	.word 0x2402FFFF
	.word 0x1082000C
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x3082007F
	.word 0x8C630090
	.word 0x00021200
	.word 0x00431821
	.word 0x94620012
	.word 0x00000000
	.word 0x10460006
	.word 0x24A50001
	.word 0x080684B5
	.word 0x00E51021
	.L801A1310:
	.word 0x8C424F74
	.word 0x00000000
	.word 0x8C430090
	.L801A131C:
	.word 0x03E00008
	.word 0x00601021
	.globl func_801A1324
func_801A1324:
	.word 0x24040002
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F88
	.word 0x24655918
	.word 0x94430012
	.word 0x00A41021
	.L801A1340:
	.word 0x94420000
	.word 0x00000000
	.word 0x10430015
	.word 0x00000000
	.word 0x24840002
	.word 0x28820080
	.word 0x1440FFF9
	.word 0x00A41021
	.word 0x24040002
	.L801A1364:
	.word 0x00A41021
	.word 0x94420000
	.word 0x00000000
	.word 0x10400006
	.word 0x3C02801E
	.word 0x24840002
	.word 0x28820080
	.word 0x1440FFF8
	.word 0x3C02801E
	.word 0x2404007E
	.L801A138C:
	.word 0x8C424F88
	.word 0x00000000
	.word 0x94430012
	.word 0x00A41021
	.word 0xA4430000
	.L801A13A0:
	.word 0x00042100
	.word 0x3C02801E
	.word 0x24435118
	.word 0x03E00008
	.word 0x00831021
	.globl func_801A13B4
func_801A13B4:
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x0C068477
	.word 0xAFB00010
	.word 0x00001821
	.word 0x94440012
	.word 0x3C02801E
	.word 0x24505918
	.word 0x02031021
	.L801A13D8:
	.word 0x94420000
	.word 0x00000000
	.word 0x10440006
	.word 0x00000000
	.word 0x24630002
	.word 0x28620080
	.word 0x1440FFF9
	.word 0x02031021
	.word 0x00001821
	.L801A13FC:
	.word 0x00031900
	.word 0x3C02801E
	.word 0x24505118
	.word 0x00708021
	.word 0x86040012
	.word 0x00000000
	.word 0x14800002
	.word 0x3C028010
	.word 0x8444A500
	.L801A1420:
	.word 0x0C010239
	.word 0x00000000
	.word 0x02001021
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A1440
func_801A1440:
	.word 0x27BDFFD0
	.word 0xAFB40020
	.word 0x0080A021
	.word 0xAFB3001C
	.word 0x00A09821
	.word 0xAFBF0028
	.word 0xAFB50024
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x12600043
	.word 0xAFB00010
	.word 0x3C02801E
	.word 0x24455AD8
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00002021
	.word 0x245100A0
	.word 0x244300E0
	.L801A1488:
	.word 0x8CA20000
	.word 0x24A50004
	.word 0x24840001
	.word 0xAE220000
	.word 0xAC62FFE0
	.word 0xAC620000
	.word 0x24630004
	.word 0x28820006
	.word 0x1440FFF7
	.word 0x26310004
	.word 0x3C15801E
	.word 0x8EB04F6C
	.word 0x86840000
	.word 0x261100A0
	.word 0x0C0105E5
	.word 0x02202821
	.word 0x261200C0
	.word 0x86840002
	.word 0x0C01064D
	.word 0x02402821
	.word 0x261000E0
	.word 0x86840004
	.word 0x0C0106B5
	.word 0x02002821
	.word 0x24020002
	.word 0x1262000C
	.word 0x2A620003
	.word 0x10400005
	.word 0x24020001
	.word 0x12620010
	.word 0x02002021
	.word 0x08068566
	.word 0x00000000
	.L801A150C:
	.word 0x24020003
	.word 0x12620013
	.word 0x02802021
	.word 0x08068566
	.word 0x00000000
	.L801A1520:
	.word 0x02202021
	.word 0x0C0100DD
	.word 0x02002821
	.word 0x02002021
	.word 0x0C010099
	.word 0x02402821
	.word 0x08068566
	.word 0x02001021
	.L801A1540:
	.word 0x0C0100DD
	.word 0x02202821
	.word 0x02202021
	.word 0x02402821
	.word 0x0C00FEC5
	.word 0x02003021
	.word 0x08068566
	.word 0x02001021
	.L801A1560:
	.word 0x8EA54F6C
	.word 0x0C01049D
	.word 0x24A500E0
	.word 0x08068563
	.word 0x3C02801E
	.L801A1574:
	.word 0x3C02801E
	.word 0x8C454F6C
	.word 0x02802021
	.word 0x0C0103F9
	.word 0x24A500E0
	.word 0x3C02801E
	.L801A158C:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x244200E0
	.L801A1598:
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A15C0
func_801A15C0:
	.word 0x8CA20000
	.word 0x8CA30004
	.word 0xAC820000
	.word 0xAC830004
	.word 0x8CA20008
	.word 0x8CA3000C
	.word 0xAC820008
	.word 0xAC83000C
	.word 0x8CA20010
	.word 0x8CA30014
	.word 0xAC820010
	.word 0xAC830014
	.word 0x8CA20018
	.word 0x8CA3001C
	.word 0xAC820018
	.word 0x03E00008
	.word 0xAC83001C
 #NO_APP
	.align	2
	.globl	func_801A1604
	.ent	func_801A1604
func_801A1604:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$5,%lo(D_801E4F74)($2)
	andi	$2,$4,0x0003
	lw	$3,116($5)
	beq	$2,$0,$L49
	addu	$4,$4,4
	li	$2,-4			# 0xfffffffc
	and	$4,$4,$2
$L49:
	addu	$2,$3,$4
	sw	$2,116($5)
	.set	noreorder
	.set	nomacro
	j	$31
	move	$2,$3
	.set	macro
	.set	reorder

	.end	func_801A1604
	.align	2
	.globl	func_801A1638
	.ent	func_801A1638
func_801A1638:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lui	$3,%hi(D_801E4F6C) # high
	lw	$4,%lo(D_801E4F74)($2)
	lw	$2,%lo(D_801E4F6C)($3)
	lw	$3,116($4)
	lw	$2,240($2)
	#nop
	subu	$3,$3,$2
	andi	$2,$3,0x0003
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L51
	li	$2,-4			# 0xfffffffc
	.set	macro
	.set	reorder

	addu	$3,$3,4
	and	$3,$3,$2
$L51:
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$3,116($4)
	.set	macro
	.set	reorder

	.end	func_801A1638
 #APP
	.globl func_801A1674
func_801A1674:
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x00803821
	.word 0x0C011F3D
	.word 0x00000000
	.word 0x00022FC0
	.word 0x14A00006
	.word 0x00000000
	.word 0x00470018
	.word 0x00001012
	.word 0x000213C2
	.word 0x080685AF
	.word 0x00000000
	.L801A16A8:
	.word 0x00470018
	.word 0x00001012
	.word 0x000213C2
	.word 0x00021027
	.word 0x20420001
	.L801A16BC:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A16CC
func_801A16CC:
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x00803821
	.word 0x0C011F3D
	.word 0x00000000
	.word 0x00470018
	.word 0x00001012
	.word 0x000213C2
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A16FC
func_801A16FC:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x8C4200AC
	.word 0x3C03801E
	.word 0x00442821
	.word 0x90A20000
	.word 0x24634A08
	.word 0x00021080
	.word 0x00431021
	.word 0x8C450000
	.word 0x00000000
	.word 0x8CA2000C
	.word 0x00042080
	.word 0x00A21021
	.word 0x00822821
	.word 0x8CA30004
	.word 0x03E00008
	.word 0x00621021
 #NO_APP
	.align	2
	.globl	func_801A1748
	.ent	func_801A1748
func_801A1748:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A1748
	.align	2
	.globl	func_801A1750
	.ent	func_801A1750
func_801A1750:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A1750
	.align	2
	.globl	func_801A1758
	.ent	func_801A1758
func_801A1758:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A1758
	.align	2
	.globl	func_801A1760
	.ent	func_801A1760
func_801A1760:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A1760
 #APP
	.globl func_801A1768
func_801A1768:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x3C03801E
	.word 0x8C4200AC
	.word 0x24634A08
	.word 0x00442821
	.word 0x90A20000
	.word 0x00042080
	.word 0x00021080
	.word 0x00431021
	.word 0x8C450000
	.word 0x3C02801E
	.word 0x8CA3000C
	.word 0x8C424F6C
	.word 0x00A31821
	.word 0x00832821
	.word 0xAC4300FC
	.word 0x8CA20004
	.word 0x03E00008
	.word 0x00431021
	.globl func_801A17B8
func_801A17B8:
	.word 0x27BDFFE0
	.word 0x00802821
	.word 0x3C0302FF
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8E244F88
	.word 0x3463FFFF
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x8C8200CC
	.word 0x00A03821
	.word 0x00431024
	.word 0x3C032C00
	.word 0x00431025
	.word 0xAC8200CC
	.word 0x30E28000
	.word 0x14400014
	.word 0x30E47F00
	.word 0x0C0685DA
	.word 0x00E02021
	.word 0x3C03801E
	.word 0x00403821
	.word 0x8C654F6C
	.word 0x8E234F88
	.word 0x8CA400FC
	.word 0x946200CA
	.word 0xAC6700D0
	.word 0xAC6700D4
	.word 0xAC6400E4
	.word 0x8CE70000
	.word 0x8CA400FC
	.word 0x30427FFF
	.word 0xA46200CA
	.word 0xA46200DC
	.word 0x00E42021
	.word 0x08068629
	.word 0xAC6400D8
	.L801A184C:
	.word 0x00042202
	.word 0x0C0685DA
	.word 0x30F000FF
	.word 0x3C03801E
	.word 0x00403821
	.word 0x001080C0
	.word 0x02078021
	.word 0x8C664F6C
	.word 0x8E244F88
	.word 0x8CC300FC
	.word 0x948200CA
	.word 0x24058000
	.word 0xAC8700D0
	.word 0xAC8700D4
	.word 0xAC8300E4
	.word 0x8E070000
	.word 0x8CC300FC
	.word 0x00451025
	.word 0xA48200CA
	.word 0xA48200DC
	.word 0x00E31821
	.word 0xAC8300D8
	.L801A18A4:
	.word 0x0C068462
	.word 0x24040005
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A18C4
	.ent	func_801A18C4
func_801A18C4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F7C) # high
	lw	$5,%lo(D_801E4F7C)($2)
	lui	$4,%hi(D_801E5BD8) # high
	lbu	$2,67($5)
	addiu	$4,$4,%lo(D_801E5BD8) # low
	addu	$3,$2,1
	andi	$2,$2,0x000f
	sll	$2,$2,3
	addu	$2,$2,$4
	.set	noreorder
	.set	nomacro
	j	$31
	sb	$3,67($5)
	.set	macro
	.set	reorder

	.end	func_801A18C4
	.align	2
	.globl	func_801A18F0
	.ent	func_801A18F0
func_801A18F0:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$6,%lo(D_801E4F74)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lbu	$3,210($6)
	#nop
	sltu	$2,$3,12
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L58
	addu	$2,$3,1
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L59
	li	$2,1			# 0x00000001
	.set	macro
	.set	reorder

$L58:
	.set	noreorder
	.set	nomacro
	jal	func_800BB024
	sb	$2,210($6)
	.set	macro
	.set	reorder

	move	$2,$0
$L59:
	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A18F0
 #APP
	.globl func_801A1938
func_801A1938:
	.word 0x27BDFFE8
	.word 0x00804821
	.word 0x3C08801E
	.word 0x3C04801E
	.word 0x24845BD8
	.word 0x8D034F7C
	.word 0x30AA00FF
	.word 0xAFBF0010
	.word 0x90670043
	.word 0x30A51F00
	.word 0x24E20001
	.word 0x30E7000F
	.word 0x000738C0
	.word 0xA0620043
	.word 0x8D024F7C
	.word 0x00E42021
	.word 0x8443001C
	.word 0x24020001
	.word 0xA4860004
	.word 0xA4820006
	.word 0x3062003F
	.word 0x00021100
	.word 0x30637FC0
	.word 0x00031983
	.word 0x004A1021
	.word 0x00055203
	.word 0x006A1821
	.word 0x01202821
	.word 0xA4820000
	.word 0x0C02EC09
	.word 0xA4830002
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A19C4
	.ent	func_801A19C4
func_801A19C4:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A1938
	li	$6,256			# 0x00000100
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A19C4
 #APP
	.globl func_801A19E4
func_801A19E4:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C474F74
	.word 0x8C664F6C
	.word 0x8CE200A4
	.word 0x3C03801E
	.word 0x00441021
	.word 0x90420000
	.word 0x24634A08
	.word 0x3045007F
	.word 0x30420080
	.word 0xACC200F8
	.word 0x00051080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x8C450014
	.word 0x3C0300FF
	.word 0x00452821
	.word 0x00041080
	.word 0x00A21021
	.word 0x8C480000
	.word 0x3463FFFF
	.word 0x01031824
	.word 0x00651821
	.word 0xACC300FC
	.word 0x8CE20098
	.word 0x000420C0
	.word 0x00822021
	.word 0xACC400F0
	.word 0x94820000
	.word 0x94830002
	.word 0x30420FC0
	.word 0x00024182
	.word 0x30630100
	.word 0x00031C00
	.word 0x00031D03
	.word 0x3C02801E
	.word 0x00031C00
	.word 0x8C424F88
	.word 0x00032C03
	.word 0x94420092
	.word 0x8CC300F8
	.word 0x30420060
	.word 0x00481025
	.word 0x00451025
	.word 0x00431025
	.word 0x03E00008
	.word 0xACC200F4
	.globl func_801A1AA8
func_801A1AA8:
	.word 0x3C02801E
	.word 0x8C464F74
	.word 0x00000000
	.word 0x8CC200A8
	.word 0x3C03801E
	.word 0x00441021
	.word 0x90470000
	.word 0x24634A08
	.word 0x00071080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x8C430008
	.word 0x00000000
	.word 0x00431821
	.word 0x00041080
	.word 0x00621021
	.word 0x8C470000
	.word 0x3C02801E
	.word 0x8C454F6C
	.word 0x00E31821
	.word 0xACA300FC
	.word 0x8CC2009C
	.word 0x000420C0
	.word 0x00822021
	.word 0x03E00008
	.word 0xACA400F0
	.globl func_801A1B14
func_801A1B14:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x3C07801E
	.word 0x8C4300A4
	.word 0x8C420098
	.word 0x00641821
	.word 0x000420C0
	.word 0x00822021
	.word 0x3C02801E
	.word 0x8C484F6C
	.word 0x80660000
	.word 0x94850000
	.word 0x8CE34F88
	.word 0x94820002
	.word 0x30C60080
	.word 0x30A50FC0
	.word 0x00052982
	.word 0x30420100
	.word 0x00021400
	.word 0x00021503
	.word 0x00021400
	.word 0x94630092
	.word 0x00021403
	.word 0xAD0000F8
	.word 0x30630060
	.word 0x00661825
	.word 0x00651825
	.word 0x00621825
	.word 0x03E00008
	.word 0xAD0300FC
 #NO_APP
	.align	2
	.globl	func_801A1B8C
	.ent	func_801A1B8C
func_801A1B8C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	#nop
	lw	$2,156($2)
	sll	$4,$4,3
	addu	$4,$4,$2
	lhu	$3,0($4)
	lhu	$2,2($4)
	andi	$3,$3,0x03f0
	srl	$3,$3,4
	andi	$2,$2,0x01ff
	sll	$2,$2,6
	.set	noreorder
	.set	nomacro
	j	$31
	or	$2,$3,$2
	.set	macro
	.set	reorder

	.end	func_801A1B8C
 #APP
	.globl func_801A1BC4
func_801A1BC4:
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x0C068679
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C464F6C
	.word 0x00000000
	.word 0x8CC500F0
	.word 0x00000000
	.word 0x94A20000
	.word 0x00000000
	.word 0x30440038
	.word 0x94A20002
	.word 0x000421C0
	.word 0x304300F8
	.word 0x00031B00
	.word 0x00832025
	.word 0x8CC200F8
	.word 0x84A30004
	.word 0x30420080
	.word 0x10400003
	.word 0x00031027
	.word 0x00031840
	.word 0x00031027
	.L801A1C24:
	.word 0x24420001
	.word 0x304200F8
	.word 0x000218C3
	.word 0x84A20006
	.word 0x00832025
	.word 0x00021027
	.word 0x24420001
	.word 0x304200F8
	.word 0x00021880
	.word 0x00832025
	.word 0x3C02E200
	.word 0x00821025
	.word 0x8FBF0010
	.word 0xACC200F8
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801A1C64
func_801A1C64:
	.word 0x3C02801E
	.word 0x8C434F6C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x8C6700F4
	.word 0x24020100
	.word 0x14E20002
	.word 0x00000000
	.word 0x00403821
	.L801A1C88:
	.word 0x8C6900F0
	.word 0x8C6800F8
	.word 0x00806021
	.word 0x29820020
	.word 0x14400002
	.word 0x00A05821
	.word 0x240C001F
	.L801A1CA4:
	.word 0x29620020
	.word 0x14400002
	.word 0x00C05021
	.word 0x240B001F
	.L801A1CB4:
	.word 0x29420020
	.word 0x14400002
	.word 0x000B5940
	.word 0x240A001F
	.L801A1CC4:
	.word 0x18E0002A
	.word 0x000A5280
	.L801A1CCC:
	.word 0x85230000
	.word 0x00000000
	.word 0x3062001F
	.word 0x004C2021
	.word 0x28820020
	.word 0x14400003
	.word 0x00000000
	.word 0x0806873F
	.word 0x2404001F
	.L801A1CF0:
	.word 0x04810003
	.word 0x306203E0
	.word 0x00002021
	.L801A1CFC:
	.word 0x306203E0
	.L801A1D00:
	.word 0x004B2821
	.word 0x28A203E0
	.word 0x14400003
	.word 0x28A20020
	.word 0x08068749
	.word 0x240503E0
	.L801A1D18:
	.word 0x10400003
	.word 0x30627C00
	.word 0x00002821
	.L801A1D24:
	.word 0x30627C00
	.L801A1D28:
	.word 0x004A3021
	.word 0x28C27C00
	.word 0x14400003
	.word 0x28C20400
	.word 0x08068753
	.word 0x24067C00
	.L801A1D40:
	.word 0x10400002
	.word 0x00000000
	.word 0x00003021
	.L801A1D4C:
	.word 0x30638000
	.word 0x00851025
	.word 0x00461025
	.word 0x00621825
	.word 0xA5030000
	.word 0x25290002
	.word 0x24E7FFFF
	.word 0x1CE0FFD8
	.word 0x25080002
	.L801A1D70:
	.word 0x3C02801E
	.word 0x8C434F6C
	.word 0x00000000
	.word 0x8C6600F4
	.word 0x24020100
	.word 0x14C20007
	.word 0x00000000
	.word 0x8C6400F8
	.word 0x8C6500FC
	.word 0x0C068671
	.word 0x00000000
	.word 0x0806876D
	.word 0x00000000
	.L801A1DA4:
	.word 0x8C6400F8
	.word 0x8C6500FC
	.word 0x0C06864E
	.word 0x00000000
	.L801A1DB4:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A1DC4
func_801A1DC4:
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4600F0
	.word 0x8C4200F4
	.word 0x30C300FF
	.word 0x00620018
	.word 0x30C2FF00
	.word 0x00022A03
	.word 0x00061402
	.word 0x304400FF
	.word 0x3C02FF00
	.word 0x00001812
	.word 0x04610002
	.word 0x00C23024
	.word 0x246300FF
	.L801A1E04:
	.word 0x00031A03
	.word 0x28620100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806878A
	.word 0x240300FF
	.L801A1E1C:
	.word 0x1C600003
	.word 0x3C02801E
	.word 0x00001821
	.L801A1E28:
	.word 0x3C02801E
	.L801A1E2C:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4200F4
	.word 0x00000000
	.word 0x00A20018
	.word 0x00001012
	.word 0x04410003
	.word 0x00022A03
	.word 0x244200FF
	.word 0x00022A03
	.L801A1E54:
	.word 0x28A20100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806879D
	.word 0x240500FF
	.L801A1E68:
	.word 0x1CA00003
	.word 0x3C02801E
	.word 0x00002821
	.L801A1E74:
	.word 0x3C02801E
	.L801A1E78:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4200F4
	.word 0x00000000
	.word 0x00820018
	.word 0x00001012
	.word 0x04410003
	.word 0x00022203
	.word 0x244200FF
	.word 0x00022203
	.L801A1EA0:
	.word 0x28820100
	.word 0x14400003
	.word 0x00000000
	.word 0x080687B0
	.word 0x240400FF
	.L801A1EB4:
	.word 0x1C800002
	.word 0x00000000
	.word 0x00002021
	.L801A1EC0:
	.word 0x00052A00
	.word 0x00042400
	.word 0x3C02801E
	.word 0x00651825
	.word 0x00641825
	.word 0x8C424F6C
	.word 0x00661825
	.word 0x03E00008
	.word 0xAC4300FC
	.globl func_801A1EE4
func_801A1EE4:
	.word 0x3C04801E
	.word 0x8C834F6C
	.word 0x00000000
	.word 0x8C6200F4
	.word 0x00000000
	.word 0x28420100
	.word 0x14400003
	.word 0x24020100
	.word 0xAC6200F4
	.word 0x8C834F6C
	.L801A1F0C:
	.word 0x00000000
	.word 0x8C6200F4
	.word 0x00000000
	.word 0x04410002
	.word 0x00000000
	.word 0xAC6000F4
	.L801A1F24:
	.word 0x8C824F6C
	.word 0x00000000
	.word 0x8C4600F0
	.word 0x8C4200F4
	.word 0x30C300FF
	.word 0x00620018
	.word 0x30C2FF00
	.word 0x00022A03
	.word 0x00061402
	.word 0x304400FF
	.word 0x3C02FF00
	.word 0x00001812
	.word 0x04610002
	.word 0x00C23024
	.word 0x246300FF
	.L801A1F60:
	.word 0x00031A03
	.word 0x28620100
	.word 0x14400003
	.word 0x00000000
	.word 0x080687E1
	.word 0x240300FF
	.L801A1F78:
	.word 0x1C600003
	.word 0x3C02801E
	.word 0x00001821
	.L801A1F84:
	.word 0x3C02801E
	.L801A1F88:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4200F4
	.word 0x00000000
	.word 0x00A20018
	.word 0x00001012
	.word 0x04410003
	.word 0x00022A03
	.word 0x244200FF
	.word 0x00022A03
	.L801A1FB0:
	.word 0x28A20100
	.word 0x14400003
	.word 0x00000000
	.word 0x080687F4
	.word 0x240500FF
	.L801A1FC4:
	.word 0x1CA00003
	.word 0x3C02801E
	.word 0x00002821
	.L801A1FD0:
	.word 0x3C02801E
	.L801A1FD4:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4200F4
	.word 0x00000000
	.word 0x00820018
	.word 0x00001012
	.word 0x04410003
	.word 0x00022203
	.word 0x244200FF
	.word 0x00022203
	.L801A1FFC:
	.word 0x28820100
	.word 0x14400003
	.word 0x00000000
	.word 0x08068807
	.word 0x240400FF
	.L801A2010:
	.word 0x1C800002
	.word 0x00000000
	.word 0x00002021
	.L801A201C:
	.word 0x00052A00
	.word 0x00042400
	.word 0x3C02801E
	.word 0x00651825
	.word 0x00641825
	.word 0x8C424F6C
	.word 0x00661825
	.word 0x03E00008
	.word 0xAC4300FC
	.globl func_801A2040
func_801A2040:
	.word 0x00803021
	.word 0x00052900
	.word 0x48854000
	.word 0x00C00821
	.word 0x00C01021
	.word 0x00C01821
	.word 0x00C02021
	.word 0x302100FF
	.word 0x00021202
	.word 0x304200FF
	.word 0x00031C02
	.word 0x306300FF
	.word 0x48814800
	.word 0x48825000
	.word 0x48835800
	.word 0x00042602
	.word 0x00000000
	.word 0x4B98003D
	.word 0x00042600
	.word 0x48014800
	.word 0x48025000
	.word 0x48035800
	.word 0x302100FF
	.word 0x304200FF
	.word 0x00021200
	.word 0x306300FF
	.word 0x00031C00
	.word 0x00203021
	.word 0x00C23025
	.word 0x00C33025
	.word 0x00C43025
	.word 0x03E00008
	.word 0x00C01021
	.globl func_801A20C4
func_801A20C4:
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4600F0
	.word 0x00000000
	.word 0x28C20100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806883E
	.word 0x240600FF
	.L801A20EC:
	.word 0x04C10003
	.word 0x3C02801E
	.word 0x00003021
	.L801A20F8:
	.word 0x3C02801E
	.L801A20FC:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4500F4
	.word 0x00000000
	.word 0x28A20100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806884B
	.word 0x240500FF
	.L801A2120:
	.word 0x04A10003
	.word 0x3C02801E
	.word 0x00002821
	.L801A212C:
	.word 0x3C02801E
	.L801A2130:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4300F8
	.word 0x00000000
	.word 0x28620100
	.word 0x14400003
	.word 0x00000000
	.word 0x08068858
	.word 0x240300FF
	.L801A2154:
	.word 0x04610003
	.word 0x3C02801E
	.word 0x00001821
	.L801A2160:
	.word 0x3C02801E
	.L801A2164:
	.word 0x8C444F6C
	.word 0x00051200
	.word 0x00C21025
	.word 0xAC8300F8
	.word 0x00031C00
	.word 0x00431025
	.word 0xAC8600F0
	.word 0xAC8500F4
	.word 0x03E00008
	.word 0xAC8200FC
 #NO_APP
	.align	2
	.globl	func_801A218C
	.ent	func_801A218C
func_801A218C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A218C
 #APP
	.globl func_801A2194
func_801A2194:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x00E58823
	.word 0x02310018
	.word 0x00001012
	.word 0xAFB00010
	.word 0x00C48023
	.word 0x02100018
	.word 0xAFBF0018
	.word 0x00001812
	.word 0x0C00FD29
	.word 0x00432021
	.word 0x3C03801E
	.word 0x02002021
	.word 0x8C634F6C
	.word 0x02202821
	.word 0x0C0107A1
	.word 0xAC6200FC
	.word 0x30420FFF
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A21F8
func_801A21F8:
	.word 0x3C02801E
	.word 0x8C484F6C
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x8C820004
	.word 0xAD0000C0
	.word 0x8C430000
	.word 0x28A200F0
	.word 0x14400005
	.word 0x24640010
	.word 0x00651021
	.word 0x9045FF14
	.word 0x00000000
	.word 0x30A5007F
	.L801A2234:
	.word 0x00051040
	.word 0x00451021
	.word 0x00021100
	.word 0x00822821
	.word 0x84A30000
	.word 0x00000000
	.word 0x0460000B
	.word 0x00031040
	.word 0x00431021
	.word 0x00021100
	.word 0x00821021
	.word 0x84420002
	.word 0x00000000
	.word 0x00460018
	.word 0x00004812
	.word 0x00091303
	.word 0x080688A0
	.word 0xA50200C4
	.L801A227C:
	.word 0xA50000C4
	.L801A2280:
	.word 0x00E02021
	.word 0x3C10801E
	.word 0x8E064F6C
	.word 0x24A50010
	.word 0x0C00FF09
	.word 0x24C600D0
	.word 0x8E044F6C
	.word 0x0C0101A9
	.word 0x248400D0
	.word 0x8E044F6C
	.word 0x0C0101CD
	.word 0x248400D0
	.word 0x8E064F6C
	.word 0x00000000
	.word 0x24C400C0
	.word 0x24C500F0
	.word 0x0C01039D
	.word 0x24C600FC
	.word 0x8E024F6C
	.word 0x00000000
	.word 0x244200D0
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A22E8
func_801A22E8:
	.word 0x27BDFFD0
	.word 0x3C02801E
	.word 0xAFB50024
	.word 0x8C554F6C
	.word 0xAFB40020
	.word 0x0080A021
	.word 0xAFB20018
	.word 0x00C09021
	.word 0xAFBF002C
	.word 0xAFB60028
	.word 0xAFB3001C
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x84A20000
	.word 0x86830000
	.word 0x26B000D0
	.word 0x00431023
	.word 0x26B30100
	.word 0xAE020030
	.word 0x84A20002
	.word 0x86830002
	.word 0x02602021
	.word 0x00431023
	.word 0xAE020034
	.word 0x84A20004
	.word 0x86830004
	.word 0x02602821
	.word 0x00431023
	.word 0x0C00FD75
	.word 0xAE020038
	.word 0x0C00FD29
	.word 0x00402021
	.word 0x26B100E0
	.word 0x8E020030
	.word 0x02202021
	.word 0xAEC00014
	.word 0x00021023
	.word 0xAEC20018
	.word 0x8E020038
	.word 0x02202821
	.word 0x0C00FD75
	.word 0xAEC20010
	.word 0x02602021
	.word 0x02202821
	.word 0x26B100F0
	.word 0x0C010306
	.word 0x02203021
	.word 0x02202021
	.word 0x0C00FD75
	.word 0x00802821
	.word 0x96020010
	.word 0x00000000
	.word 0xA6420000
	.word 0x96020014
	.word 0x00000000
	.word 0xA6420002
	.word 0x96020018
	.word 0x00000000
	.word 0xA6420004
	.word 0x96020020
	.word 0x00000000
	.word 0xA6420006
	.word 0x96020024
	.word 0x00000000
	.word 0xA6420008
	.word 0x96020028
	.word 0x00000000
	.word 0xA642000A
	.word 0x96020030
	.word 0x00000000
	.word 0xA642000C
	.word 0x96020034
	.word 0x00000000
	.word 0xA642000E
	.word 0x96020038
	.word 0x00000000
	.word 0xA6420010
	.word 0x86820000
	.word 0x02402021
	.word 0x00021023
	.word 0xAEA200D0
	.word 0x86820002
	.word 0x02002821
	.word 0x00021023
	.word 0xACA20004
	.word 0x86820004
	.word 0x24860014
	.word 0x00021023
	.word 0x0C00FF61
	.word 0xACA20008
	.word 0x8FBF002C
	.word 0x8FB60028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A247C
func_801A247C:
	.word 0x27BDFFD8
	.word 0xAFB20018
	.word 0x00A09021
	.word 0x3C02801E
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x8C870000
	.word 0x8C880004
	.word 0x8C424F6C
	.word 0x8C860008
	.word 0x0806893B
	.word 0x245100D0
	.L801A24B4:
	.word 0x000717C2
	.L801A24B8:
	.word 0x00E21021
	.word 0x00021043
	.word 0x00623821
	.word 0x31030001
	.word 0x000817C2
	.word 0x01021021
	.word 0x00021043
	.word 0x00624021
	.word 0x30C30001
	.word 0x000617C2
	.word 0x00C21021
	.word 0x00021043
	.word 0x00623021
	.L801A24EC:
	.word 0x04E10002
	.word 0x00E01021
	.word 0x00021023
	.L801A24F8:
	.word 0x28422711
	.word 0x1040FFED
	.word 0x30E30001
	.word 0x05010002
	.word 0x01001021
	.word 0x00021023
	.L801A2510:
	.word 0x28422711
	.word 0x1040FFE8
	.word 0x000717C2
	.word 0x04C10002
	.word 0x00C01021
	.word 0x00021023
	.L801A2528:
	.word 0x28422711
	.word 0x1040FFE2
	.word 0x000717C2
	.word 0x26300020
	.word 0x02002021
	.word 0x02002821
	.word 0xAE270020
	.word 0xAE280024
	.word 0x0C00FD75
	.word 0xAE260028
	.word 0x0C00FD29
	.word 0x00402021
	.word 0x02202021
	.word 0x8E230028
	.word 0x8E220020
	.word 0x02202821
	.word 0xAE200004
	.word 0x00021023
	.word 0xAE230000
	.word 0x0C00FD75
	.word 0xAE220008
	.word 0x02002021
	.word 0x02202821
	.word 0x26300010
	.word 0x0C010306
	.word 0x02003021
	.word 0x02002021
	.word 0x0C00FD75
	.word 0x00802821
	.word 0x96220000
	.word 0x00000000
	.word 0xA6420000
	.word 0x96220004
	.word 0x00000000
	.word 0xA6420002
	.word 0x96220008
	.word 0x00000000
	.word 0xA6420004
	.word 0x96220010
	.word 0x00000000
	.word 0xA6420006
	.word 0x96220014
	.word 0x00000000
	.word 0xA6420008
	.word 0x96220018
	.word 0x00000000
	.word 0xA642000A
	.word 0x96220020
	.word 0x00000000
	.word 0xA642000C
	.word 0x96220024
	.word 0x00000000
	.word 0xA642000E
	.word 0x96230028
	.word 0x02601021
	.word 0xA6430010
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2628
func_801A2628:
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x00808021
	.word 0x00A02021
	.word 0xAFB20018
	.word 0x00C09021
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFBF001C
	.word 0x84820000
	.word 0x86030000
	.word 0x8E264F6C
	.word 0x00431023
	.word 0xACC200F0
	.word 0x84820002
	.word 0x86030002
	.word 0x02402821
	.word 0x00431023
	.word 0xACC200F4
	.word 0x84820004
	.word 0x86030004
	.word 0x24C400F0
	.word 0x00431023
	.word 0x0C06891F
	.word 0xACC200F8
	.word 0x02402021
	.word 0x86030000
	.word 0x8E264F6C
	.word 0x00031823
	.word 0xACC300F0
	.word 0x86030002
	.word 0x24C500F0
	.word 0x00031823
	.word 0xACC300F4
	.word 0x86030004
	.word 0x00408021
	.word 0x00031823
	.word 0xACC300F8
	.word 0x0C00FF61
	.word 0x24860014
	.word 0x02001021
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A26E8
	.ent	func_801A26E8
func_801A26E8:
	.frame	$sp,40,$31		# vars= 0, regs= 5/0, args= 16, extra= 0
	.mask	0x800f0000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,40
	sw	$16,16($sp)
	move	$16,$4
	sw	$17,20($sp)
	move	$17,$5
	sw	$18,24($sp)
	lui	$18,%hi(D_801E4F6C) # high
	sw	$31,32($sp)
	sw	$19,28($sp)
	lh	$2,0($17)
	lh	$3,0($16)
	lw	$4,%lo(D_801E4F6C)($18)
	subu	$2,$2,$3
	sw	$2,240($4)
	lh	$2,2($17)
	lh	$3,2($16)
	#nop
	subu	$2,$2,$3
	sw	$2,244($4)
	lh	$2,4($17)
	lh	$3,4($16)
	move	$19,$6
	subu	$2,$2,$3
	sw	$2,248($4)
	lh	$4,0($16)
	lh	$5,4($16)
	lh	$6,0($17)
	lh	$7,4($17)
	jal	func_801A2194
	addu	$2,$2,1024
	andi	$3,$2,0x0fff
	slt	$2,$3,2048
	beq	$2,$0,$L64
	lw	$3,%lo(D_801E4F6C)($18)
	#nop
	lw	$2,244($3)
	#nop
	nor	$2,$0,$2
	addu	$2,$2,1
	sw	$2,244($3)
$L64:
	lw	$2,%lo(D_801E4F6C)($18)
	#nop
	lw	$3,248($2)
	#nop
	nor	$3,$0,$3
	addu	$3,$3,1
	sw	$3,248($2)
	lh	$4,2($16)
	lh	$5,4($16)
	lh	$6,2($17)
	lh	$7,4($17)
	.set	noreorder
	.set	nomacro
	jal	func_801A2194
	move	$16,$0
	.set	macro
	.set	reorder

	move	$3,$2
	slt	$2,$3,1025
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L67
	lui	$2,%hi(D_801E4F6C) # high
	.set	macro
	.set	reorder

	slt	$2,$3,3072
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L67
	lui	$2,%hi(D_801E4F6C) # high
	.set	macro
	.set	reorder

	li	$16,-1			# 0xffffffff
$L67:
	lw	$4,%lo(D_801E4F6C)($2)
	move	$5,$19
	.set	noreorder
	.set	nomacro
	jal	func_801A247C
	addu	$4,$4,240
	.set	macro
	.set	reorder

	move	$2,$16
	lw	$31,32($sp)
	lw	$19,28($sp)
	lw	$18,24($sp)
	lw	$17,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,40
	j	$31
	.end	func_801A26E8
 #APP
	.globl func_801A2818
func_801A2818:
	.word 0x27BDFFE8
	.word 0x00803021
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x92045E56
	.word 0x24425E58
	.word 0xAFBF0014
	.word 0x94C30000
	.word 0x3084000F
	.word 0x000420C0
	.word 0x00822021
	.word 0xA4830000
	.word 0x94C20002
	.word 0x00000000
	.word 0xA4820002
	.word 0x94C20004
	.word 0x00000000
	.word 0xA4820004
	.word 0x94C20006
	.word 0x0C02EC09
	.word 0xA4820006
	.word 0x92025E56
	.word 0x00000000
	.word 0x24420001
	.word 0xA2025E56
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2894
func_801A2894:
	.word 0x27BDFFE8
	.word 0x00803021
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x92045E56
	.word 0x24425E58
	.word 0xAFBF0014
	.word 0x94C30000
	.word 0x3084000F
	.word 0x000420C0
	.word 0x00822021
	.word 0xA4830000
	.word 0x94C20002
	.word 0x00000000
	.word 0xA4820002
	.word 0x94C20004
	.word 0x00000000
	.word 0xA4820004
	.word 0x94C20006
	.word 0x0C02EC37
	.word 0xA4820006
	.word 0x92025E56
	.word 0x00000000
	.word 0x24420001
	.word 0xA2025E56
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2910
func_801A2910:
	.word 0x27BDFFE8
	.word 0x00803821
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x24425E58
	.word 0x92045E56
	.word 0x00052C00
	.word 0xAFBF0014
	.word 0x94E30000
	.word 0x3084000F
	.word 0x000420C0
	.word 0x00822021
	.word 0xA4830000
	.word 0x94E20002
	.word 0x00063400
	.word 0xA4820002
	.word 0x94E20004
	.word 0x00052C03
	.word 0xA4820004
	.word 0x94E20006
	.word 0x00063403
	.word 0x0C02EC50
	.word 0xA4820006
	.word 0x92025E56
	.word 0x00000000
	.word 0x24420001
	.word 0xA2025E56
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A2994
	.ent	func_801A2994
func_801A2994:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A2994
	.align	2
	.globl	func_801A299C
	.ent	func_801A299C
func_801A299C:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$16,16($sp)
	lui	$16,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($16)
	sw	$31,20($sp)
	lhu	$4,156($2)
	jal	func_801A13B4
 #APP
	lw     $12, 0( $2 );lw     $13, 4( $2 );ctc2   $12, $0;ctc2   $13, $1;lw     $12, 8( $2 );lw     $13, 12( $2 );lw     $14, 16( $2 );ctc2   $12, $2;ctc2   $13, $3;ctc2   $14, $4
	lw     $12, 20( $2 );lw     $13, 24( $2 );ctc2   $12, $5;lw     $14, 28( $2 );ctc2   $13, $6;ctc2   $14, $7
 #NO_APP
	lw	$2,%lo(D_801E4F88)($16)
	#nop
	addu	$2,$2,148
 #APP
	lwc2   $0, 0( $2 );lwc2   $1, 4( $2 )
	nop;nop;.word  1246232594
	mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7
 #NO_APP
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A299C
 #APP
	.globl func_801A2A48
func_801A2A48:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x8C4C0000
	.word 0x8C4D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8C4C0008
	.word 0x8C4D000C
	.word 0x8C4E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8C4C0014
	.word 0x8C4D0018
	.word 0x48CC2800
	.word 0x8C4E001C
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8E064F88
	.word 0x00000000
	.word 0x24C30094
	.word 0xC8600000
	.word 0xC8610004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x3C04801E
	.word 0x84C3008C
	.word 0x8C854F6C
	.word 0x00031900
	.word 0xACA300D4
	.word 0x84C3008E
	.word 0x00000000
	.word 0x00031900
	.word 0xACA300D8
	.word 0x84C30090
	.word 0x00000000
	.word 0x00031900
	.word 0xACA300DC
	.word 0x8C430000
	.word 0x00000000
	.word 0xACA300E0
	.word 0x8C430004
	.word 0x24B000E0
	.word 0xAE030004
	.word 0x8C430008
	.word 0x00000000
	.word 0xAE030008
	.word 0x8C43000C
	.word 0x00000000
	.word 0xAE03000C
	.word 0x8C430010
	.word 0x00000000
	.word 0xAE030010
	.word 0x8C430014
	.word 0x00000000
	.word 0xAE030014
	.word 0x8C430018
	.word 0x02002021
	.word 0xAE030018
	.word 0x8C42001C
	.word 0x24A500D4
	.word 0x0C010159
	.word 0xAE02001C
	.word 0x8E0C0000
	.word 0x8E0D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8E0C0008
	.word 0x8E0D000C
	.word 0x8E0E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2BB4
func_801A2BB4:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x8C4C0000
	.word 0x8C4D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8C4C0008
	.word 0x8C4D000C
	.word 0x8C4E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8C4C0014
	.word 0x8C4D0018
	.word 0x48CC2800
	.word 0x8C4E001C
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8E034F88
	.word 0x00000000
	.word 0x24630094
	.word 0xC8600000
	.word 0xC8610004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x3C03801E
	.word 0x8C654F6C
	.word 0x00000000
	.word 0x8CA300F0
	.word 0x8CA400F4
	.word 0x8CA600F8
	.word 0xACA300D4
	.word 0xACA400D8
	.word 0xACA600DC
	.word 0x8C430000
	.word 0x00000000
	.word 0xACA300D0
	.word 0x8C430004
	.word 0x24A400D0
	.word 0xAC830004
	.word 0x8C430008
	.word 0x00000000
	.word 0xAC830008
	.word 0x8C43000C
	.word 0x00000000
	.word 0xAC83000C
	.word 0x8C430010
	.word 0x00000000
	.word 0xAC830010
	.word 0x8C430014
	.word 0x00000000
	.word 0xAC830014
	.word 0x8C430018
	.word 0x00000000
	.word 0xAC830018
	.word 0x8C42001C
	.word 0x24A500F0
	.word 0x0C010159
	.word 0xAC82001C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2CE8
func_801A2CE8:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x8C4C0000
	.word 0x8C4D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8C4C0008
	.word 0x8C4D000C
	.word 0x8C4E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8C4C0014
	.word 0x8C4D0018
	.word 0x48CC2800
	.word 0x8C4E001C
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x3C07801E
	.word 0x24E75098
	.word 0xC8E00000
	.word 0xC8E10004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8E064F88
	.word 0x3C04801E
	.word 0x84C3008C
	.word 0x8C854F6C
	.word 0x00031900
	.word 0xACA300D4
	.word 0x84C3008E
	.word 0x00000000
	.word 0x00031900
	.word 0xACA300D8
	.word 0x84C30090
	.word 0x00000000
	.word 0x00031900
	.word 0xACA300DC
	.word 0x8C430000
	.word 0x00000000
	.word 0xACA300E0
	.word 0x8C430004
	.word 0x24B000E0
	.word 0xAE030004
	.word 0x8C430008
	.word 0x00000000
	.word 0xAE030008
	.word 0x8C43000C
	.word 0x00000000
	.word 0xAE03000C
	.word 0x8C430010
	.word 0x00000000
	.word 0xAE030010
	.word 0x8C430014
	.word 0x00000000
	.word 0xAE030014
	.word 0x8C430018
	.word 0x02002021
	.word 0xAE030018
	.word 0x8C42001C
	.word 0x24A500D4
	.word 0x0C010159
	.word 0xAE02001C
	.word 0x8E0C0000
	.word 0x8E0D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8E0C0008
	.word 0x8E0D000C
	.word 0x8E0E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2E54
func_801A2E54:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x27BDFFD8
	.word 0xAFB3001C
	.word 0x00809821
	.word 0xAFBF0020
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x00A09021
	.word 0x00408021
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x3C11801E
	.word 0x8E264F6C
	.word 0x02602021
	.word 0x24C500F4
	.word 0x0C01039D
	.word 0x24C600D4
	.word 0x8E234F6C
	.word 0x8E020000
	.word 0x00000000
	.word 0xAC6200E0
	.word 0x8E020004
	.word 0x246400E0
	.word 0xAC820004
	.word 0x8E020008
	.word 0x00000000
	.word 0xAC820008
	.word 0x8E02000C
	.word 0x00000000
	.word 0xAC82000C
	.word 0x8E020010
	.word 0x246500D4
	.word 0xAC820010
	.word 0xAC7200DC
	.word 0xAC7200D8
	.word 0x0C010159
	.word 0xAC7200D4
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A2F20
func_801A2F20:
	.word 0x27BDFFD8
	.word 0xAFB3001C
	.word 0x00809821
	.word 0x00A02021
	.word 0x00E02821
	.word 0xAFB20018
	.word 0x00C09021
	.word 0xAFBF0020
	.word 0xAFB10014
	.word 0x0C068510
	.word 0xAFB00010
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x3C11801E
	.word 0x00408021
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x8E264F6C
	.word 0x02602021
	.word 0x24C500F4
	.word 0x0C01039D
	.word 0x24C600C0
	.word 0x8E254F6C
	.word 0x02002021
	.word 0x0C0100DD
	.word 0x24A500E0
	.word 0x8E224F6C
	.word 0x00000000
	.word 0x244400E0
	.word 0x244500C0
	.word 0xAC5200C8
	.word 0xAC5200C4
	.word 0x0C010159
	.word 0xAC5200C0
	.word 0x8E244F6C
	.word 0x0C0101A9
	.word 0x248400E0
	.word 0x8E244F6C
	.word 0x0C0101CD
	.word 0x248400E0
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A2FF4
	.ent	func_801A2FF4
func_801A2FF4:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,20($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A11DC
	sw	$16,16($sp)
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($3)
	#nop
	lhu	$4,156($3)
	.set	noreorder
	.set	nomacro
	jal	func_801A13B4
	move	$16,$2
	.set	macro
	.set	reorder

 #APP
	lw     $12, 0( $2 );lw     $13, 4( $2 );ctc2   $12, $0;ctc2   $13, $1;lw     $12, 8( $2 );lw     $13, 12( $2 );lw     $14, 16( $2 );ctc2   $12, $2;ctc2   $13, $3;ctc2   $14, $4
	lw     $12, 20( $2 );lw     $13, 24( $2 );ctc2   $12, $5;lw     $14, 28( $2 );ctc2   $13, $6;ctc2   $14, $7
 #NO_APP
	addu	$16,$16,148
 #APP
	lwc2   $0, 0( $16 );lwc2   $1, 4( $16 )
	nop;nop;.word  1246232594
	mfc2 $12, $25; mfc2 $13, $26; mfc2 $14, $27; ctc2 $12, $5; ctc2 $13, $6; ctc2 $14, $7
 #NO_APP
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A2FF4
 #APP
	.globl func_801A30A0
func_801A30A0:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8E064F88
	.word 0x8C444F6C
	.word 0x8C634F74
	.word 0xAFBF0014
	.word 0x8CC500D8
	.word 0x3C07801E
	.word 0xACE54F90
	.word 0x8CA20000
	.word 0x00000000
	.word 0xAC82006C
	.word 0x8C62007C
	.word 0x00000000
	.word 0xAC820064
	.word 0x94C4009C
	.word 0x24A50004
	.word 0x0C0684ED
	.word 0xACE54F90
	.word 0x8C4C0000
	.word 0x8C4D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8C4C0008
	.word 0x8C4D000C
	.word 0x8C4E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8C4C0014
	.word 0x8C4D0018
	.word 0x48CC2800
	.word 0x8C4E001C
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8E024F88
	.word 0x00000000
	.word 0x24420094
	.word 0xC8400000
	.word 0xC8410004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A3184
func_801A3184:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x8C4C0000
	.word 0x8C4D0004
	.word 0x48CC0000
	.word 0x48CD0800
	.word 0x8C4C0008
	.word 0x8C4D000C
	.word 0x8C4E0010
	.word 0x48CC1000
	.word 0x48CD1800
	.word 0x48CE2000
	.word 0x8C4C0014
	.word 0x8C4D0018
	.word 0x48CC2800
	.word 0x8C4E001C
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x48800000
	.word 0x48800800
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A321C
func_801A321C:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0xA0400044
	.L801A3230:
	.word 0x3C06801E
	.word 0x8CC44F70
	.word 0x3C02801E
	.word 0x90830044
	.word 0x24424F98
	.word 0x00621821
	.word 0x90680000
	.word 0x240200FF
	.word 0x1102006B
	.word 0x00000000
	.word 0x80820045
	.word 0x00000000
	.word 0x10400003
	.word 0x31020080
	.word 0x1040005E
	.word 0x3C02801E
	.L801A3270:
	.word 0x3102007F
	.word 0x3C05801E
	.word 0xA0820042
	.word 0x3C02801E
	.word 0x8CC34F70
	.word 0x8C444F74
	.word 0x90620042
	.word 0x8C830090
	.word 0x00021200
	.word 0x00432021
	.word 0xACA44F88
	.word 0x9088001A
	.word 0x00000000
	.word 0x31020001
	.word 0x10400011
	.word 0x31020008
	.word 0x84820080
	.word 0x8C830068
	.word 0x00021300
	.word 0x00621821
	.word 0x84820082
	.word 0xAC830068
	.word 0x8C83006C
	.word 0x00021300
	.word 0x00621821
	.word 0x84820084
	.word 0xAC83006C
	.word 0x8C830070
	.word 0x00021300
	.word 0x00621821
	.word 0xAC830070
	.word 0x31020008
	.L801A32F0:
	.word 0x10400012
	.word 0x00000000
	.word 0x8CA44F88
	.word 0x00000000
	.word 0x84820086
	.word 0x8C830074
	.word 0x00021300
	.word 0x00621821
	.word 0x84820088
	.word 0xAC830074
	.word 0x8C830078
	.word 0x00021300
	.word 0x00621821
	.word 0x8482008A
	.word 0xAC830078
	.word 0x8C83007C
	.word 0x00021300
	.word 0x00621821
	.word 0xAC83007C
	.L801A333C:
	.word 0x8CA24F88
	.word 0x00000000
	.word 0x8C430050
	.word 0x8C440068
	.word 0x90480018
	.word 0x8C45006C
	.word 0x8C460070
	.word 0x00641821
	.word 0xAC430050
	.word 0x8C430054
	.word 0x8C440058
	.word 0x00651821
	.word 0xAC430054
	.word 0x8C43005C
	.word 0x8C450074
	.word 0x00862021
	.word 0xAC440058
	.word 0x8C440060
	.word 0x8C460078
	.word 0x8447005A
	.word 0x00651821
	.word 0xAC43005C
	.word 0x8C430064
	.word 0x00862021
	.word 0xAC440060
	.word 0x8C44007C
	.word 0x84450052
	.word 0x84460056
	.word 0xA4470090
	.word 0x00641821
	.word 0xAC430064
	.word 0x3C03801B
	.word 0x2463F418
	.word 0xA445008C
	.word 0xA446008E
	.word 0x00081080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x3C02801E
	.L801A33E4:
	.word 0x8C434F70
	.word 0x00000000
	.word 0x90620044
	.word 0x00000000
	.word 0x24420001
	.word 0x08068C8C
	.word 0xA0620044
	.L801A3400:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3410
	.ent	func_801A3410
func_801A3410:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lw	$2,-2145497208
	#nop
	lh	$3,82($2)
	lh	$4,86($2)
	lh	$5,90($2)
	sh	$3,140($2)
	sh	$4,142($2)
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$5,144($2)
	.set	macro
	.set	reorder

	.end	func_801A3410
	.align	2
	.globl	func_801A3438
	.ent	func_801A3438
func_801A3438:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lw	$2,-2145497208
	#nop
	lh	$3,94($2)
	lh	$4,98($2)
	lh	$5,102($2)
	sh	$3,148($2)
	sh	$4,150($2)
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$5,152($2)
	.set	macro
	.set	reorder

	.end	func_801A3438
 #APP
	.globl func_801A3460
func_801A3460:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x8C4200A0
	.word 0x00000000
	.word 0x84440000
	.word 0x0C068477
	.word 0x00000000
	.word 0x8E044F88
	.word 0x94430094
	.word 0x00000000
	.word 0xA4830094
	.word 0x94430096
	.word 0x00000000
	.word 0xA4830096
	.word 0x94420098
	.word 0x00000000
	.word 0xA4820098
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A34C4
func_801A34C4:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x8C4200A0
	.word 0x00000000
	.word 0x84440000
	.word 0x0C068477
	.word 0x00000000
	.word 0x8E044F88
	.word 0x94430094
	.word 0x8485005E
	.word 0x00000000
	.word 0x00651821
	.word 0x84850062
	.word 0xA4830094
	.word 0x94430096
	.word 0x00000000
	.word 0x00651821
	.word 0xA4830096
	.word 0x84830066
	.word 0x94420098
	.word 0x00000000
	.word 0x00431021
	.word 0xA4820098
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A3540
func_801A3540:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x844400B0
	.word 0x0C068477
	.word 0x00000000
	.word 0x00404821
	.word 0x252800B0
	.word 0x3C03801E
	.word 0x8E024F88
	.word 0x8C634F6C
	.word 0x8C44005C
	.word 0x00003821
	.word 0xAC640020
	.word 0x8C440060
	.word 0x244500B0
	.word 0xAC640024
	.word 0x8C420064
	.word 0x24660030
	.word 0xAC620028
	.L801A3598:
	.word 0x8CA20000
	.word 0x24E70001
	.word 0xACC20000
	.word 0x8D020000
	.word 0x25080004
	.word 0x24C60004
	.word 0xACA20000
	.word 0x28E20006
	.word 0x1440FFF7
	.word 0x24A50004
	.word 0x3C10801E
	.word 0x8E044F88
	.word 0x8D23005C
	.word 0x8C82005C
	.word 0x00000000
	.word 0x00431021
	.word 0xAC82005C
	.word 0x8C820060
	.word 0x8D230060
	.word 0x00000000
	.word 0x00431021
	.word 0xAC820060
	.word 0x8C820064
	.word 0x8D230064
	.word 0x00000000
	.word 0x00431021
	.word 0x3C03801B
	.word 0xAC820064
	.word 0x91220018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x8E034F88
	.word 0x8C440020
	.word 0x00003821
	.word 0xAC64005C
	.word 0x8C440024
	.word 0x246500B0
	.word 0xAC640060
	.word 0x8C440028
	.word 0x24460030
	.word 0xAC640064
	.L801A3658:
	.word 0x8CC20000
	.word 0x24C60004
	.word 0x24E70001
	.word 0xACA20000
	.word 0x28E20006
	.word 0x1440FFFA
	.word 0x24A50004
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A3688
func_801A3688:
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x844400B0
	.word 0x0C068477
	.word 0x00000000
	.word 0x8E034F88
	.word 0x00000000
	.word 0x84720066
	.word 0x00408821
	.word 0x0C00FB8D
	.word 0x02402021
	.word 0x8E054F88
	.word 0x00000000
	.word 0x8CA3005C
	.word 0x00023103
	.word 0x00031A03
	.word 0x00C30018
	.word 0x02402021
	.word 0x96220098
	.word 0x00003012
	.word 0x00061C03
	.word 0x00431021
	.word 0x0C00FB59
	.word 0xA4A20098
	.word 0x8E044F88
	.word 0x00000000
	.word 0x8C83005C
	.word 0x00023103
	.word 0x00031A03
	.word 0x00C30018
	.word 0x96220094
	.word 0x00003012
	.word 0x00061C03
	.word 0x00431021
	.word 0x84830062
	.word 0xA4820094
	.word 0x96220096
	.word 0x00000000
	.word 0x00431021
	.word 0xA4820096
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3758
	.ent	func_801A3758
func_801A3758:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3758
	.align	2
	.globl	func_801A3760
	.ent	func_801A3760
func_801A3760:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3760
 #APP
	.globl func_801A3768
func_801A3768:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8E224F88
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x8C5000A0
	.word 0x00000000
	.word 0x86040000
	.word 0x0C068477
	.word 0x00000000
	.word 0x86040002
	.word 0x0C068477
	.word 0x00408021
	.word 0x00403021
	.word 0x84C40094
	.word 0x8E254F88
	.word 0x86020094
	.word 0x84A30052
	.word 0x00822023
	.word 0x00830018
	.word 0x96020094
	.word 0x00002012
	.word 0x04810002
	.word 0x00000000
	.word 0x248400FF
	.L801A37D0:
	.word 0x00042203
	.word 0x84A3005E
	.word 0x00441021
	.word 0x00431021
	.word 0xA4A20094
	.word 0x84C40096
	.word 0x86020096
	.word 0x84A30056
	.word 0x00822023
	.word 0x00830018
	.word 0x96020096
	.word 0x00002012
	.word 0x04810002
	.word 0x00000000
	.word 0x248400FF
	.L801A380C:
	.word 0x00042203
	.word 0x84A30062
	.word 0x00441021
	.word 0x00431021
	.word 0xA4A20096
	.word 0x84C40098
	.word 0x86020098
	.word 0x84A3005A
	.word 0x00822023
	.word 0x00830018
	.word 0x96020098
	.word 0x00002012
	.word 0x04810002
	.word 0x00000000
	.word 0x248400FF
	.L801A3848:
	.word 0x00042203
	.word 0x84A30066
	.word 0x00441021
	.word 0x00431021
	.word 0xA4A20098
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3874
	.ent	func_801A3874
func_801A3874:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3874
 #APP
	.globl func_801A387C
func_801A387C:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C444F88
	.word 0x8C634F7C
	.word 0x9082001B
	.word 0x8485005E
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420060
	.word 0x8C8300A0
	.word 0x8C420064
	.word 0x84660000
	.word 0x8C430000
	.word 0x30C21000
	.word 0x84670002
	.word 0x1040000C
	.word 0x00000000
	.word 0x84620008
	.word 0x00000000
	.word 0x00470018
	.word 0x00001012
	.word 0x04410002
	.word 0x00000000
	.word 0x244200FF
	.L801A38DC:
	.word 0x00021203
	.word 0x00A21021
	.word 0x08068E3C
	.word 0xA4820094
	.L801A38EC:
	.word 0xA4850094
	.L801A38F0:
	.word 0x84850062
	.word 0x30C20800
	.word 0x1040000C
	.word 0x00000000
	.word 0x8462000A
	.word 0x00000000
	.word 0x00470018
	.word 0x00001012
	.word 0x04410002
	.word 0x00000000
	.word 0x244200FF
	.L801A391C:
	.word 0x00021203
	.word 0x00A21021
	.word 0x08068E4C
	.word 0xA4820096
	.L801A392C:
	.word 0xA4850096
	.L801A3930:
	.word 0x84850066
	.word 0x30C20400
	.word 0x1040000C
	.word 0x00000000
	.word 0x8462000C
	.word 0x00000000
	.word 0x00470018
	.word 0x00001012
	.word 0x04410002
	.word 0x00000000
	.word 0x244200FF
	.L801A395C:
	.word 0x00021203
	.word 0x00A21021
	.word 0x08068E5C
	.word 0xA4820098
	.L801A396C:
	.word 0xA4850098
	.L801A3970:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3978
	.ent	func_801A3978
func_801A3978:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lw	$2,-2145497208
	#nop
	lh	$3,82($2)
	lh	$4,86($2)
	lh	$5,90($2)
	sh	$3,140($2)
	sh	$4,142($2)
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$5,144($2)
	.set	macro
	.set	reorder

	.end	func_801A3978
	.align	2
	.globl	func_801A39A0
	.ent	func_801A39A0
func_801A39A0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39A0
	.align	2
	.globl	func_801A39A8
	.ent	func_801A39A8
func_801A39A8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39A8
	.align	2
	.globl	func_801A39B0
	.ent	func_801A39B0
func_801A39B0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39B0
	.align	2
	.globl	func_801A39B8
	.ent	func_801A39B8
func_801A39B8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39B8
	.align	2
	.globl	func_801A39C0
	.ent	func_801A39C0
func_801A39C0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39C0
	.align	2
	.globl	func_801A39C8
	.ent	func_801A39C8
func_801A39C8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39C8
	.align	2
	.globl	func_801A39D0
	.ent	func_801A39D0
func_801A39D0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39D0
	.align	2
	.globl	func_801A39D8
	.ent	func_801A39D8
func_801A39D8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39D8
	.align	2
	.globl	func_801A39E0
	.ent	func_801A39E0
func_801A39E0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39E0
	.align	2
	.globl	func_801A39E8
	.ent	func_801A39E8
func_801A39E8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39E8
	.align	2
	.globl	func_801A39F0
	.ent	func_801A39F0
func_801A39F0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39F0
	.align	2
	.globl	func_801A39F8
	.ent	func_801A39F8
func_801A39F8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A39F8
	.align	2
	.globl	func_801A3A00
	.ent	func_801A3A00
func_801A3A00:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3A00
	.align	2
	.globl	func_801A3A08
	.ent	func_801A3A08
func_801A3A08:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3A08
	.align	2
	.globl	func_801A3A10
	.ent	func_801A3A10
func_801A3A10:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3A10
	.align	2
	.globl	func_801A3A18
	.ent	func_801A3A18
func_801A3A18:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3A18
	.align	2
	.globl	func_801A3A20
	.ent	func_801A3A20
func_801A3A20:
	.frame	$sp,32,$31		# vars= 0, regs= 4/0, args= 16, extra= 0
	.mask	0x80070000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,32
	sw	$18,24($sp)
	move	$18,$4
	andi	$4,$18,0x00ff
	sw	$31,28($sp)
	sw	$17,20($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A16FC
	sw	$16,16($sp)
	.set	macro
	.set	reorder

	li	$4,128			# 0x00000080
	.set	noreorder
	.set	nomacro
	jal	func_801A1604
	move	$16,$2
	.set	macro
	.set	reorder

	li	$5,13631488			# 0x00d00000
	move	$17,$2
	addu	$4,$17,16
	addu	$3,$17,48
	sh	$18,8($17)
	sw	$3,4($4)
	lw	$2,4($16)
	ori	$5,$5,0x0140
	addu	$2,$16,$2
	sw	$2,48($17)
	lw	$2,8($16)
	li	$6,8388608			# 0x00800000
	addu	$2,$16,$2
	sw	$2,4($3)
	lw	$2,12($16)
	ori	$6,$6,0x8080
	addu	$16,$16,$2
	addu	$2,$17,64
	sw	$16,8($3)
	li	$3,-1			# 0xffffffff
	sw	$5,88($17)
	addu	$5,$17,32
	sw	$0,84($17)
	sw	$6,28($2)
	sw	$3,32($2)
	sh	$0,36($2)
	sw	$0,40($2)
	sw	$3,16($2)
	sh	$0,0($17)
	sh	$0,2($17)
	sb	$0,1($5)
	sw	$6,120($17)
	lbu	$6,9($17)
	jal	func_800BCF6C
	move	$2,$17
	lw	$31,28($sp)
	lw	$18,24($sp)
	lw	$17,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,32
	j	$31
	.end	func_801A3A20
 #APP
	.globl func_801A3AF8
func_801A3AF8:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x00808821
	.word 0x24040080
	.word 0xAFBF0018
	.word 0x0C068581
	.word 0xAFB00010
	.word 0x00408021
	.word 0x02002021
	.word 0x0C068F2E
	.word 0xAE11000C
	.word 0x3C0200D0
	.word 0x34420140
	.word 0x26040040
	.word 0xAE000054
	.word 0xAE020058
	.word 0x8E220028
	.word 0x2403FFFF
	.word 0xAE020078
	.word 0xAC82001C
	.word 0x8E25007C
	.word 0x02001021
	.word 0xAC830010
	.word 0x24430020
	.word 0xA4800024
	.word 0xAC800028
	.word 0xAC850020
	.word 0xA4400000
	.word 0xA4400002
	.word 0xA0600001
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A3B88
func_801A3B88:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x00808021
	.word 0xAFB10014
	.word 0x26110010
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0x80420045
	.word 0x00000000
	.word 0x14400019
	.word 0x26120020
	.word 0x96030002
	.word 0x00000000
	.word 0x30620001
	.word 0x14400014
	.word 0x00000000
	.word 0x96020000
	.word 0x00000000
	.word 0x10400012
	.word 0x30620002
	.word 0x1440000E
	.word 0x02202021
	.word 0x0C02F28F
	.word 0x02402821
	.word 0x24030001
	.word 0x14430004
	.word 0x02202021
	.word 0x92060009
	.word 0x0C02F3DB
	.word 0x02402821
	.L801A3C08:
	.word 0x96020000
	.word 0x00000000
	.word 0x24420001
	.word 0x08068F09
	.word 0xA6020000
	.L801A3C1C:
	.word 0x0C02F108
	.word 0x02202021
	.L801A3C24:
	.word 0x3C02801E
	.word 0x8C454F6C
	.word 0x02202021
	.word 0x0C02F46D
	.word 0x24A500E0
	.word 0x96020000
	.word 0x00000000
	.word 0x14400003
	.word 0x00000000
	.word 0x24420001
	.word 0xA6020000
	.L801A3C50:
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3C6C
	.ent	func_801A3C6C
func_801A3C6C:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$16,16($sp)
	sw	$31,20($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A2A48
	move	$16,$4
	.set	macro
	.set	reorder

	lhu	$2,2($16)
	move	$4,$16
	andi	$2,$2,0xfffd
	.set	noreorder
	.set	nomacro
	jal	func_801A3B88
	sh	$2,2($16)
	.set	macro
	.set	reorder

	lhu	$2,2($16)
	#nop
	ori	$2,$2,0x0002
	sh	$2,2($16)
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A3C6C
	.align	2
	.globl	func_801A3CB8
	.ent	func_801A3CB8
func_801A3CB8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lw	$2,12($4)
	#nop
	lw	$3,96($2)
	lw	$5,100($2)
	lw	$6,104($2)
	sw	$3,16($4)
	sw	$5,20($4)
	sw	$6,24($4)
	lw	$2,100($2)
	#nop
	lw	$3,0($2)
	lw	$5,4($2)
	lw	$6,8($2)
	lw	$7,12($2)
	sw	$3,48($4)
	sw	$5,52($4)
	sw	$6,56($4)
	sw	$7,60($4)
	j	$31
	.end	func_801A3CB8
	.align	2
	.globl	func_801A3D08
	.ent	func_801A3D08
func_801A3D08:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$16,16($sp)
	lui	$16,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($16)
	sw	$31,20($sp)
	lh	$4,2($2)
	jal	func_801A3A20
	lui	$3,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($3)
	li	$4,3			# 0x00000003
	.set	noreorder
	.set	nomacro
	jal	func_801A1188
	sw	$2,188($3)
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F8C)($16)
	#nop
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($16)
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A3D08
 #APP
	.globl func_801A3D60
func_801A3D60:
	.word 0x3C08801E
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F70
	.word 0x8D064F8C
	.word 0x9442004A
	.word 0x84C70002
	.word 0x00022302
	.word 0x8C624F88
	.word 0x24030001
	.word 0x8C4500BC
	.word 0x1083000D
	.word 0x24C20002
	.word 0x28820002
	.word 0x10400005
	.word 0x00000000
	.word 0x10800012
	.word 0x00073827
	.word 0x08068F80
	.word 0x00000000
	.L801A3DB0:
	.word 0x24020008
	.word 0x10820009
	.word 0x24C30004
	.word 0x08068F80
	.word 0x00000000
	.L801A3DC4:
	.word 0xACA2007C
	.word 0x94A20002
	.word 0x24C30006
	.word 0xAD034F8C
	.word 0x08068F7F
	.word 0x34420004
	.L801A3DDC:
	.word 0x94A20002
	.word 0xAD034F8C
	.word 0x08068F7F
	.word 0x00471025
	.L801A3DEC:
	.word 0x94A20002
	.word 0x24C30004
	.word 0xAD034F8C
	.word 0x00471024
	.L801A3DFC:
	.word 0xA4A20002
	.L801A3E00:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3E08
	.ent	func_801A3E08
func_801A3E08:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lw	$4,188($2)
	jal	func_801A3C6C
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A3E08
	.align	2
	.globl	func_801A3E44
	.ent	func_801A3E44
func_801A3E44:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3E44
 #APP
	.globl func_801A3E4C
func_801A3E4C:
	.word 0x27BDFFD8
	.word 0xAFBF0020
	.word 0xAFB1001C
	.word 0x0C068A92
	.word 0xAFB00018
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0x00000000
	.word 0x8C4400BC
	.word 0x0C068EE2
	.word 0x3C11801E
	.word 0x3C03801E
	.word 0x8E024F88
	.word 0x8E274F74
	.word 0x8C634F70
	.word 0x8C4400BC
	.word 0x8CE20074
	.word 0x24850040
	.word 0x24840030
	.word 0xACA20004
	.word 0x8C66004C
	.word 0x8CE2007C
	.word 0x24070004
	.word 0x0C02EC6D
	.word 0xAFA20010
	.word 0x8E234F74
	.word 0x00000000
	.word 0xAC62007C
	.word 0x8FBF0020
	.word 0x8FB1001C
	.word 0x8FB00018
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A3ED4
	.ent	func_801A3ED4
func_801A3ED4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3ED4
	.align	2
	.globl	func_801A3EDC
	.ent	func_801A3EDC
func_801A3EDC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,8
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A3EDC
	.align	2
	.globl	func_801A3EF4
	.ent	func_801A3EF4
func_801A3EF4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3EF4
	.align	2
	.globl	func_801A3EFC
	.ent	func_801A3EFC
func_801A3EFC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3EFC
	.align	2
	.globl	func_801A3F04
	.ent	func_801A3F04
func_801A3F04:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3F04
	.align	2
	.globl	func_801A3F0C
	.ent	func_801A3F0C
func_801A3F0C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A3F0C
 #APP
	.globl func_801A3F14
func_801A3F14:
	.word 0x27BDFFA0
	.word 0xAFB00038
	.word 0x3C10801E
	.word 0x8E044F88
	.word 0x3C03801E
	.word 0xAFB40048
	.word 0x3C14801E
	.word 0xAFBF005C
	.word 0xAFBE0058
	.word 0xAFB70054
	.word 0xAFB60050
	.word 0xAFB5004C
	.word 0xAFB30044
	.word 0xAFB20040
	.word 0xAFB1003C
	.word 0x9082001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420060
	.word 0x8E834F6C
	.word 0xAFA2001C
	.word 0x8C4D0064
	.word 0x00000000
	.word 0xAFAD0020
	.word 0x84820094
	.word 0x00000000
	.word 0xAC620060
	.word 0x84820096
	.word 0x00000000
	.word 0xAC620064
	.word 0x84820098
	.word 0x00000000
	.word 0xAC620068
	.word 0x8C8200BC
	.word 0x00000000
	.word 0x144000D2
	.word 0x00000000
	.word 0x8FB1001C
	.word 0x00000000
	.word 0x96220000
	.word 0x02202021
	.word 0x34420004
	.word 0x0C068EBE
	.word 0xA6220000
	.word 0x3C03801E
	.word 0x8E044F88
	.word 0x8C634F74
	.word 0xAC8200BC
	.word 0x8C630074
	.word 0xAFA00018
	.word 0xAFA30024
	.word 0xAC8300C0
	.word 0x8FAE0024
	.word 0x00000000
	.word 0x25C20200
	.word 0xADC20004
	.word 0x8C9300BC
	.word 0xAFA0002C
	.word 0x26720010
	.word 0x0C02F108
	.word 0x02402021
	.word 0x02402021
	.word 0x0C02F46D
	.word 0x26250040
	.word 0x8FAD0020
	.word 0x8FAE0024
	.word 0x8DA20000
	.word 0x8DBE0004
	.word 0x8DD50004
	.word 0x24420010
	.word 0xAFA20028
	.word 0x8FCD0000
	.word 0x27DE0004
	.word 0x19A0007A
	.word 0xAFAD0030
	.L801A4044:
	.word 0x8FC30000
	.word 0x8FAE0020
	.word 0x27DE0004
	.word 0x8DC20004
	.word 0x00009821
	.word 0x00431021
	.word 0xAFA20010
	.word 0x84570000
	.word 0x24420002
	.word 0x1AE00056
	.word 0xAFA20010
	.word 0x8FAD0018
	.word 0x8FAE0024
	.word 0x000D1040
	.word 0x004EB021
	.L801A4080:
	.word 0x8FA20010
	.word 0x8FAD0028
	.word 0x84430000
	.word 0x24420002
	.word 0xAFA20010
	.word 0x00031040
	.word 0x00431021
	.word 0x00021100
	.word 0x01A21021
	.word 0x24500010
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x8FAE0024
	.word 0x8FAD0018
	.word 0x95C20004
	.word 0x25AD0001
	.word 0xAFAD0018
	.word 0x02A21023
	.word 0xA6C20010
	.word 0x8FA30010
	.word 0x26D60002
	.word 0x24620002
	.word 0x84740000
	.word 0x00409021
	.word 0x1A800032
	.word 0xAFB20010
	.word 0x24700006
	.L801A40F4:
	.word 0x3C0E801E
	.word 0x8DC24F6C
	.word 0x96430000
	.word 0x244400D0
	.word 0xA44300D0
	.word 0x9603FFFE
	.word 0x244500F0
	.word 0xA44300D2
	.word 0x96030000
	.word 0x244600FC
	.word 0x0C01039D
	.word 0xA44300D4
	.word 0x3C0D801E
	.word 0x8DA34F6C
	.word 0x00000000
	.word 0x8C6400F0
	.word 0x8C620060
	.word 0x00000000
	.word 0x00828823
	.word 0x02310018
	.word 0x8C6400F4
	.word 0x8C620064
	.word 0x00002812
	.word 0x00823023
	.word 0x00000000
	.word 0x00C60018
	.word 0x00001812
	.word 0x0C00FD29
	.word 0x00A32021
	.word 0x00420018
	.word 0x3C0D801E
	.word 0x8DA24F6C
	.word 0x00000000
	.word 0x8C4300F8
	.word 0x8C420068
	.word 0x00002012
	.word 0x00623023
	.word 0x00000000
	.word 0x00C60018
	.word 0x26520006
	.word 0x2694FFFF
	.word 0x26100006
	.word 0x00001812
	.word 0x0C00FD29
	.word 0x00832021
	.word 0xA6A20000
	.word 0x1E80FFD1
	.word 0x26B50002
	.L801A41B4:
	.word 0x26730001
	.word 0x0277102A
	.word 0x1440FFB0
	.word 0xAFB20010
	.L801A41C4:
	.word 0x2402FFFC
	.word 0x8FA30010
	.word 0x8FAD002C
	.word 0x8FAE0030
	.word 0x24630003
	.word 0x00621824
	.word 0x24620002
	.word 0xAFA30010
	.word 0x84710000
	.word 0x25AD0001
	.word 0xAFA20010
	.word 0x94620002
	.word 0x2463000C
	.word 0xAFAD002C
	.word 0x00021400
	.word 0x00023403
	.word 0x00118900
	.word 0x00061080
	.word 0x00461021
	.word 0x00023080
	.word 0x02261021
	.word 0x00621821
	.word 0x01AE102A
	.word 0x1440FF88
	.word 0xAFA30010
	.L801A4228:
	.word 0x8FAD0024
	.word 0x3C03801E
	.word 0x8DA20004
	.word 0x8C634F88
	.word 0x02A28823
	.word 0x26B50004
	.word 0x2402FFFC
	.word 0x02A2A824
	.word 0x001117C2
	.word 0x02221021
	.word 0x00021043
	.word 0xA5A20000
	.word 0xADB5000C
	.word 0x8C7200B8
	.word 0x00000000
	.word 0x96420002
	.word 0x00000000
	.word 0xA5A20008
	.word 0x86440000
	.word 0x0C0686AA
	.word 0x00000000
	.word 0x00003821
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x26A30002
	.word 0x8C5200FC
	.L801A4290:
	.word 0x00000000
	.word 0x02471021
	.word 0x84510000
	.word 0x24E70002
	.word 0x3222001F
	.word 0x000230C0
	.word 0x322203E0
	.word 0xA2A60000
	.word 0x00023083
	.word 0x32227C00
	.word 0xA066FFFF
	.word 0x000231C3
	.word 0xA0660000
	.word 0x24630004
	.word 0x28E20200
	.word 0x1440FFF0
	.word 0x26B50004
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x8C4400C0
	.word 0x0C068581
	.word 0x02A42023
	.word 0x3C10801E
	.L801A42F0:
	.word 0x8E024F88
	.word 0x00000000
	.word 0x8C4200C0
	.word 0x00000000
	.word 0xAFA20024
	.word 0x84440008
	.word 0x0C068477
	.word 0x00000000
	.word 0x00402821
	.word 0x8FAE001C
	.word 0x84A30094
	.word 0x8E024F88
	.word 0x8DD10028
	.word 0x8447008C
	.word 0x844D0090
	.word 0x322400FF
	.word 0x00835021
	.word 0x29430100
	.word 0xAFAD0018
	.word 0x844C008E
	.word 0x14600003
	.word 0x00000000
	.word 0x080690D7
	.word 0x240A00FF
	.L801A4350:
	.word 0x05410003
	.word 0x3222FF00
	.word 0x00005021
	.L801A435C:
	.word 0x3222FF00
	.L801A4360:
	.word 0x84A30096
	.word 0x00021203
	.word 0x00434821
	.word 0x29220100
	.word 0x14400003
	.word 0x00000000
	.word 0x080690E3
	.word 0x240900FF
	.L801A4380:
	.word 0x05210003
	.word 0x00111402
	.word 0x00004821
	.L801A438C:
	.word 0x00111402
	.L801A4390:
	.word 0x84A30098
	.word 0x304200FF
	.word 0x00433021
	.word 0x28C20100
	.word 0x14400003
	.word 0x00000000
	.word 0x080690EF
	.word 0x240600FF
	.L801A43B0:
	.word 0x04C10003
	.word 0x3C02801E
	.word 0x00003021
	.L801A43BC:
	.word 0x3C02801E
	.L801A43C0:
	.word 0x8C424F74
	.word 0x3C03801E
	.word 0x8C420074
	.word 0x8C634F6C
	.word 0x0040A821
	.word 0xAC750070
	.word 0x8FAE0024
	.word 0x00000000
	.word 0x8DD20004
	.word 0x85D40000
	.word 0x8DCB000C
	.word 0x1A80005B
	.word 0x26A80002
	.L801A43F4:
	.word 0x86510000
	.word 0x00000000
	.word 0x0227102A
	.word 0x14400003
	.word 0x00112300
	.word 0x08069152
	.word 0xAEA00000
	.L801A4410:
	.word 0x0087001A
	.word 0x14E00002
	.word 0x00000000
	.word 0x0007000D
	.L801A4420:
	.word 0x2401FFFF
	.word 0x14E10004
	.word 0x3C018000
	.word 0x14810002
	.word 0x00000000
	.word 0x0006000D
	.L801A4438:
	.word 0x00002012
	.word 0x00111A00
	.word 0x00000000
	.word 0x0067001A
	.word 0x14E00002
	.word 0x00000000
	.word 0x0007000D
	.L801A4454:
	.word 0x2401FFFF
	.word 0x14E10004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801A446C:
	.word 0x00001812
	.word 0x24021000
	.word 0x00448823
	.word 0x022C0018
	.word 0x8FAD0018
	.word 0x00000000
	.word 0x006D1821
	.word 0x306300FF
	.word 0x00031880
	.word 0x00002012
	.word 0x04810002
	.word 0x01632821
	.word 0x248400FF
	.L801A44A0:
	.word 0x90A20000
	.word 0x00048A03
	.word 0x00510018
	.word 0x00001012
	.word 0x04410003
	.word 0x00021B03
	.word 0x24420FFF
	.word 0x00021B03
	.L801A44C0:
	.word 0x006A1821
	.word 0x28620100
	.word 0x14400002
	.word 0x00000000
	.word 0x240300FF
	.L801A44D4:
	.word 0xA2A30000
	.word 0x90A20001
	.word 0x00000000
	.word 0x00510018
	.word 0x00001012
	.word 0x04410003
	.word 0x00021B03
	.word 0x24420FFF
	.word 0x00021B03
	.L801A44F8:
	.word 0x00691821
	.word 0x28620100
	.word 0x14400002
	.word 0x00000000
	.word 0x240300FF
	.L801A450C:
	.word 0xA103FFFF
	.word 0x90A20002
	.word 0x00000000
	.word 0x00510018
	.word 0x00001012
	.word 0x04410003
	.word 0x00021B03
	.word 0x24420FFF
	.word 0x00021B03
	.L801A4530:
	.word 0x00661821
	.word 0x28620100
	.word 0x14400002
	.word 0x00000000
	.word 0x240300FF
	.L801A4544:
	.word 0xA1030000
	.L801A4548:
	.word 0x25080004
	.word 0x26B50004
	.word 0x2694FFFF
	.word 0x1E80FFA7
	.word 0x26520002
	.L801A455C:
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x8FAD0024
	.word 0xAFA00018
	.word 0x8C9300BC
	.word 0xAFA0002C
	.word 0x85A20000
	.word 0x8C630074
	.word 0x26720010
	.word 0x26710040
	.word 0x00021080
	.word 0x00621821
	.word 0xAE230004
	.word 0x8C8400BC
	.word 0x266E0030
	.word 0x0C068F2E
	.word 0xAFAE0020
	.word 0x0C02F108
	.word 0x02402021
	.word 0x8FA4001C
	.word 0x0C02EF92
	.word 0x3C10801E
	.word 0x3C04801E
	.word 0x24845118
	.word 0x8FAD001C
	.word 0x8E064F6C
	.word 0x25A50040
	.word 0x0C00FF09
	.word 0x24C600E0
	.word 0x8E054F6C
	.word 0x02402021
	.word 0x0C02F46D
	.word 0x24A500E0
	.word 0x8E620030
	.word 0x8FAE0020
	.word 0x9224001C
	.word 0x9225001D
	.word 0x9226001E
	.word 0x8DDE0004
	.word 0x24420010
	.word 0xAFA20028
	.word 0x8FCD0000
	.word 0x0C010229
	.word 0xAFAD0030
	.word 0x8FAE0030
	.word 0x00000000
	.word 0x19C0004F
	.word 0x27DE0004
	.L801A4624:
	.word 0x8FAD0020
	.word 0x8FC20000
	.word 0x8DA30004
	.word 0x8FAE002C
	.word 0x00622021
	.word 0x24020001
	.word 0xAFA40010
	.word 0x8E230020
	.word 0x01C21004
	.word 0x00621824
	.word 0x1060003D
	.word 0x27DE0004
	.word 0x8E220004
	.word 0x00009821
	.word 0xAFA20014
	.word 0x84970000
	.word 0x24820002
	.word 0x1AE00017
	.word 0xAFA20010
	.word 0x26730001
	.L801A4674:
	.word 0x8FA20010
	.word 0x8FAD0028
	.word 0x84430000
	.word 0x24420002
	.word 0xAFA20010
	.word 0x00031040
	.word 0x00431021
	.word 0x00021100
	.word 0x01A21021
	.word 0x24500010
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x27A40010
	.word 0x0C02ECDA
	.word 0x27A50014
	.word 0x0277102A
	.word 0x1440FFED
	.word 0x26730001
	.word 0x2673FFFF
	.L801A46C8:
	.word 0x2402FFFC
	.word 0x8FA60018
	.word 0x8FA30010
	.word 0x00C07021
	.word 0x25CE0001
	.word 0x24630003
	.word 0x00621824
	.word 0xAFAE0018
	.word 0xAFA30010
	.word 0x94640000
	.word 0x24620002
	.word 0xAFA20010
	.word 0xA6240008
	.word 0x94640002
	.word 0x24620004
	.word 0xAFA20010
	.word 0xA624000A
	.word 0x94640004
	.word 0x24620006
	.word 0xAFA20010
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0xA624000C
	.word 0x94640006
	.word 0x2463000C
	.word 0xAE230000
	.word 0xA624000E
	.word 0x8C4400BC
	.word 0x8C4500C0
	.word 0x0C0691F0
	.word 0xAFA30010
	.L801A4744:
	.word 0x8FAD002C
	.word 0x8FAE0030
	.word 0x25AD0001
	.word 0x01AE102A
	.word 0x1440FFB3
	.word 0xAFAD002C
	.L801A475C:
	.word 0x2406001F
	.word 0x3C038010
	.word 0x3C10801E
	.word 0x8FA4001C
	.word 0x8E024F74
	.word 0x8C71A5E8
	.word 0x8C47007C
	.word 0x0C02F018
	.word 0x26254064
	.word 0x8E034F74
	.word 0x00000000
	.word 0xAC62007C
	.word 0x8FBF005C
	.word 0x8FBE0058
	.word 0x8FB70054
	.word 0x8FB60050
	.word 0x8FB5004C
	.word 0x8FB40048
	.word 0x8FB30044
	.word 0x8FB20040
	.word 0x8FB1003C
	.word 0x8FB00038
	.word 0x27BD0060
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A47C0
func_801A47C0:
	.word 0x27BDFFA8
	.word 0x00063040
	.word 0x00C53021
	.word 0xAFBF0054
	.word 0xAFBE0050
	.word 0xAFB7004C
	.word 0xAFB60048
	.word 0xAFB50044
	.word 0xAFB40040
	.word 0xAFB3003C
	.word 0xAFB20038
	.word 0xAFB10034
	.word 0xAFB00030
	.word 0x8C8A0040
	.word 0x24840040
	.word 0x84D40010
	.word 0x3C02801E
	.word 0xAFA40018
	.word 0x948B0008
	.word 0x8C424F74
	.word 0xAFAB0010
	.word 0x8C47007C
	.word 0x8C430074
	.word 0x00141040
	.word 0x00621821
	.word 0xAFA30014
	.word 0x8C880004
	.word 0x1960006E
	.word 0x00000000
	.word 0x255E0006
	.word 0x24F10024
	.L801A483C:
	.word 0x95420000
	.word 0x97C3FFFC
	.word 0x30420FFF
	.word 0x0002A0C0
	.word 0x30630FFF
	.word 0x97C2FFFE
	.word 0x000398C0
	.word 0x30420FFF
	.word 0x000290C0
	.word 0x01141021
	.word 0x8C570000
	.word 0x01131021
	.word 0x8C560000
	.word 0x01121021
	.word 0x8C550000
	.word 0xAFA70020
	.word 0xAFA80024
	.word 0xAFAA002C
	.word 0x02E02021
	.word 0x02C02821
	.word 0x0C0103A9
	.word 0x02A03021
	.word 0x8FA70020
	.word 0x8FA80024
	.word 0x8FAA002C
	.word 0x0440004B
	.word 0x25030004
	.word 0x02802021
	.word 0x00741021
	.word 0xAE37FFE4
	.word 0xAE36FFF0
	.word 0xAE35FFFC
	.word 0x94500000
	.word 0x00731021
	.word 0x00721821
	.word 0x94420000
	.word 0x94630000
	.word 0x02028021
	.word 0x06810002
	.word 0x02038021
	.word 0x26840007
	.L801A48E0:
	.word 0x000410C3
	.word 0x0002A080
	.word 0x06610002
	.word 0x02601021
	.word 0x26620007
	.L801A48F4:
	.word 0x000210C3
	.word 0x00029880
	.word 0x06410002
	.word 0x02401821
	.word 0x26430007
	.L801A4908:
	.word 0x8FAB0014
	.word 0x00000000
	.word 0x01741021
	.word 0x8C420000
	.word 0x000318C3
	.word 0xAE22FFE0
	.word 0x01731021
	.word 0x8C420000
	.word 0x00039080
	.word 0xAE22FFEC
	.word 0x01721021
	.word 0x8C430000
	.word 0x24020034
	.word 0xA222FFE3
	.word 0xAE23FFF8
	.word 0x34020009
	.word 0xA0E20003
	.word 0x3C035555
	.word 0x97C20008
	.word 0x34635556
	.word 0xA622FFF6
	.word 0x97C20004
	.word 0x02030018
	.word 0xA622FFEA
	.word 0x97C20002
	.word 0x00000000
	.word 0xA622FFE8
	.word 0x97C20006
	.word 0x00E02821
	.word 0xA622FFF4
	.word 0x97C20000
	.word 0x24E70028
	.word 0xA6220000
	.word 0x26310028
	.word 0x001017C3
	.word 0x00005810
	.word 0x01628023
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00101903
	.word 0x8C44004C
	.word 0x00038080
	.word 0xAFA70020
	.word 0xAFA80024
	.word 0xAFAA002C
	.word 0x0C013561
	.word 0x02042021
	.word 0x8FAA002C
	.word 0x8FA80024
	.word 0x8FA70020
	.L801A49D0:
	.word 0x27DE0010
	.word 0x8FAB0010
	.word 0x254A0010
	.word 0x256BFFFF
	.word 0x1D60FF96
	.word 0xAFAB0010
	.L801A49E8:
	.word 0x8FAB0018
	.word 0x00000000
	.word 0x956B000A
	.word 0x00E04821
	.word 0xAFAA001C
	.word 0x19600087
	.word 0xAFAB0010
	.word 0x25470012
	.word 0x25310030
	.L801A4A0C:
	.word 0x8FAB001C
	.word 0x94E3FFF0
	.word 0x94E4FFF2
	.word 0x30630FFF
	.word 0x000398C0
	.word 0x95620000
	.word 0x30840FFF
	.word 0x30420FFF
	.word 0x0002A0C0
	.word 0x94E2FFF4
	.word 0x000490C0
	.word 0x30420FFF
	.word 0x0002F0C0
	.word 0x01141021
	.word 0x8C570000
	.word 0x01131021
	.word 0x8C560000
	.word 0x01121021
	.word 0x8C550000
	.word 0x011E1021
	.word 0x8C500000
	.word 0xAFA70020
	.word 0xAFA80024
	.word 0xAFA90028
	.word 0x02E02021
	.word 0x02C02821
	.word 0x0C0103A9
	.word 0x02A03021
	.word 0x8FA70020
	.word 0x8FA80024
	.word 0x8FA90028
	.word 0x0440005B
	.word 0x25030004
	.word 0x00741021
	.word 0xAE37FFD8
	.word 0xAE36FFE4
	.word 0xAE35FFF0
	.word 0xAE30FFFC
	.word 0x94500000
	.word 0x00731021
	.word 0x94420000
	.word 0x02802021
	.word 0x02028021
	.word 0x00721021
	.word 0x007E1821
	.word 0x94420000
	.word 0x94630000
	.word 0x02028021
	.word 0x06810002
	.word 0x02038021
	.word 0x26840007
	.L801A4AD8:
	.word 0x000410C3
	.word 0x0002A080
	.word 0x06610002
	.word 0x02601021
	.word 0x26620007
	.L801A4AEC:
	.word 0x000210C3
	.word 0x00029880
	.word 0x06410002
	.word 0x02401021
	.word 0x26420007
	.L801A4B00:
	.word 0x000210C3
	.word 0x00029080
	.word 0x07C10002
	.word 0x03C01821
	.word 0x27C30007
	.L801A4B14:
	.word 0x8FAB0014
	.word 0x00000000
	.word 0x01741021
	.word 0x8C420000
	.word 0x00000000
	.word 0xAE22FFD4
	.word 0x01731021
	.word 0x8C420000
	.word 0x000318C3
	.word 0xAE22FFE0
	.word 0x01721021
	.word 0x8C420000
	.word 0x0003F080
	.word 0xAE22FFEC
	.word 0x017E1021
	.word 0x8C430000
	.word 0x2402003C
	.word 0xA222FFD7
	.word 0xAE23FFF8
	.word 0x3402000C
	.word 0xA1220003
	.word 0x94E2FFFC
	.word 0x00000000
	.word 0xA622FFEA
	.word 0x94E2FFF8
	.word 0x00000000
	.word 0xA622FFDE
	.word 0x94E2FFF6
	.word 0x00000000
	.word 0xA622FFDC
	.word 0x94E2FFFA
	.word 0x00000000
	.word 0xA622FFE8
	.word 0x94E2FFFE
	.word 0x00000000
	.word 0xA622FFF4
	.word 0x94E20000
	.word 0x02001821
	.word 0x06010002
	.word 0xA6220000
	.word 0x26030003
	.L801A4BB8:
	.word 0x00031183
	.word 0x00028080
	.word 0x01202821
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x26310034
	.word 0x8C44004C
	.word 0x25290034
	.word 0xAFA70020
	.word 0xAFA80024
	.word 0xAFA90028
	.word 0x0C013561
	.word 0x02042021
	.word 0x8FA90028
	.word 0x8FA80024
	.word 0x8FA70020
	.L801A4BF8:
	.word 0x8FAB001C
	.word 0x00000000
	.word 0x256B0014
	.word 0xAFAB001C
	.word 0x8FAB0010
	.word 0x24E70014
	.word 0x256BFFFF
	.word 0x1D60FF7D
	.word 0xAFAB0010
	.L801A4C1C:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0xAC49007C
	.word 0x8FBF0054
	.word 0x8FBE0050
	.word 0x8FB7004C
	.word 0x8FB60048
	.word 0x8FB50044
	.word 0x8FB40040
	.word 0x8FB3003C
	.word 0x8FB20038
	.word 0x8FB10034
	.word 0x8FB00030
	.word 0x27BD0058
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A4C60
	.ent	func_801A4C60
func_801A4C60:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4C60
	.align	2
	.globl	func_801A4C68
	.ent	func_801A4C68
func_801A4C68:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4C68
	.align	2
	.globl	func_801A4C70
	.ent	func_801A4C70
func_801A4C70:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4C70
	.align	2
	.globl	func_801A4C78
	.ent	func_801A4C78
func_801A4C78:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4C78
	.align	2
	.globl	func_801A4C80
	.ent	func_801A4C80
func_801A4C80:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4C80
	.align	2
	.globl	func_801A4C88
	.ent	func_801A4C88
func_801A4C88:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4C88
 #APP
	.globl func_801A4C90
func_801A4C90:
	.word 0x28820FFF
	.word 0x10400015
	.word 0x00A04021
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x8C43004C
	.word 0x00041080
	.word 0x00431021
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8D050000
	.word 0x8C440000
	.word 0x00A72824
	.word 0x00862024
	.word 0x00A42825
	.word 0xAD050000
	.word 0x8C440000
	.word 0x01064024
	.word 0x00872024
	.word 0x00882025
	.word 0xAC440000
	.L801A4CEC:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A4CF4
	.ent	func_801A4CF4
func_801A4CF4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4CF4
	.align	2
	.globl	func_801A4CFC
	.ent	func_801A4CFC
func_801A4CFC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4CFC
	.align	2
	.globl	func_801A4D04
	.ent	func_801A4D04
func_801A4D04:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D04
	.align	2
	.globl	func_801A4D0C
	.ent	func_801A4D0C
func_801A4D0C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D0C
	.align	2
	.globl	func_801A4D14
	.ent	func_801A4D14
func_801A4D14:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D14
	.align	2
	.globl	func_801A4D1C
	.ent	func_801A4D1C
func_801A4D1C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D1C
	.align	2
	.globl	func_801A4D24
	.ent	func_801A4D24
func_801A4D24:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D24
	.align	2
	.globl	func_801A4D2C
	.ent	func_801A4D2C
func_801A4D2C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D2C
	.align	2
	.globl	func_801A4D34
	.ent	func_801A4D34
func_801A4D34:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D34
	.align	2
	.globl	func_801A4D3C
	.ent	func_801A4D3C
func_801A4D3C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D3C
	.align	2
	.globl	func_801A4D44
	.ent	func_801A4D44
func_801A4D44:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D44
	.align	2
	.globl	func_801A4D4C
	.ent	func_801A4D4C
func_801A4D4C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D4C
	.align	2
	.globl	func_801A4D54
	.ent	func_801A4D54
func_801A4D54:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D54
	.align	2
	.globl	func_801A4D5C
	.ent	func_801A4D5C
func_801A4D5C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D5C
	.align	2
	.globl	func_801A4D64
	.ent	func_801A4D64
func_801A4D64:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D64
	.align	2
	.globl	func_801A4D6C
	.ent	func_801A4D6C
func_801A4D6C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D6C
	.align	2
	.globl	func_801A4D74
	.ent	func_801A4D74
func_801A4D74:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D74
	.align	2
	.globl	func_801A4D7C
	.ent	func_801A4D7C
func_801A4D7C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D7C
	.align	2
	.globl	func_801A4D84
	.ent	func_801A4D84
func_801A4D84:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D84
	.align	2
	.globl	func_801A4D8C
	.ent	func_801A4D8C
func_801A4D8C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D8C
	.align	2
	.globl	func_801A4D94
	.ent	func_801A4D94
func_801A4D94:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D94
	.align	2
	.globl	func_801A4D9C
	.ent	func_801A4D9C
func_801A4D9C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4D9C
	.align	2
	.globl	func_801A4DA4
	.ent	func_801A4DA4
func_801A4DA4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4DA4
	.align	2
	.globl	func_801A4DAC
	.ent	func_801A4DAC
func_801A4DAC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4DAC
	.align	2
	.globl	func_801A4DB4
	.ent	func_801A4DB4
func_801A4DB4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A4DB4
	.align	2
	.globl	func_801A4DBC
	.ent	func_801A4DBC
func_801A4DBC:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($3)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	sb	$0,24($2)
	lw	$2,%lo(D_801E4F88)($3)
	li	$4,4			# 0x00000004
	.set	noreorder
	.set	nomacro
	jal	func_801A1188
	sh	$0,72($2)
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A4DBC
 #APP
	.globl func_801A4E00
func_801A4E00:
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x27BDFFD0
	.word 0xAFBF0028
	.word 0xAFB30024
	.word 0xAFB20020
	.word 0xAFB1001C
	.word 0xAFB00018
	.word 0x906200DE
	.word 0x00000000
	.word 0x30420060
	.word 0x10400002
	.word 0x00004021
	.word 0x8C6800C0
	.L801A4E38:
	.word 0x3C02801E
	.word 0x8C474F6C
	.word 0x24020020
	.word 0xACE200F0
	.word 0x84660094
	.word 0x84640096
	.word 0x84650098
	.word 0x04C10005
	.word 0x28C20100
	.word 0x00063023
	.word 0x24020040
	.word 0xACE200F0
	.word 0x28C20100
	.L801A4E6C:
	.word 0x14400002
	.word 0x00000000
	.word 0x240600FF
	.L801A4E78:
	.word 0x04810007
	.word 0x28820100
	.word 0x00042023
	.word 0x3C02801E
	.word 0x8C434F6C
	.word 0x24020040
	.word 0xAC6200F0
	.word 0x28820100
	.L801A4E98:
	.word 0x14400002
	.word 0x00000000
	.word 0x240400FF
	.L801A4EA4:
	.word 0x04A10007
	.word 0x28A20100
	.word 0x00052823
	.word 0x3C02801E
	.word 0x8C434F6C
	.word 0x24020040
	.word 0xAC6200F0
	.word 0x28A20100
	.L801A4EC4:
	.word 0x14400002
	.word 0x00000000
	.word 0x240500FF
	.L801A4ED0:
	.word 0x00042200
	.word 0x3C13801E
	.word 0x8E624F74
	.word 0x00052C00
	.word 0x8C51007C
	.word 0x34020005
	.word 0xA2220003
	.word 0x00C41025
	.word 0x00452025
	.word 0x1080003C
	.word 0x3C022A00
	.word 0x00822025
	.word 0x3C030100
	.word 0x34630140
	.word 0x24020140
	.word 0xAE22000C
	.word 0x3C020100
	.word 0x3C10801E
	.word 0xAE240004
	.word 0xAE200008
	.word 0xAE220010
	.word 0xAE230014
	.word 0x8E024F70
	.word 0x00000000
	.word 0x8C42004C
	.word 0x00081880
	.word 0x00431021
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8E250000
	.word 0x8C440000
	.word 0x00A72824
	.word 0x00862024
	.word 0x00A42825
	.word 0xAE250000
	.word 0x8C440000
	.word 0x02268824
	.word 0x00872024
	.word 0x00912025
	.word 0xAC440000
	.word 0x26310018
	.word 0x02202021
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00002821
	.word 0xAFA00010
	.word 0x8C4700F0
	.word 0x0C0126C9
	.word 0x00A03021
	.word 0x8E024F70
	.word 0x02209021
	.word 0x8C42004C
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8E450000
	.word 0x8C440000
	.word 0x00A72824
	.word 0x00862024
	.word 0x00A42825
	.word 0xAE450000
	.word 0x8C440000
	.word 0x02469024
	.word 0x00872024
	.word 0x00922025
	.word 0xAC440000
	.word 0x8E624F74
	.word 0x2632000C
	.word 0xAC52007C
	.L801A4FE8:
	.word 0x8FBF0028
	.word 0x8FB30024
	.word 0x8FB20020
	.word 0x8FB1001C
	.word 0x8FB00018
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A5008
	.ent	func_801A5008
func_801A5008:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5008
	.align	2
	.globl	func_801A5010
	.ent	func_801A5010
func_801A5010:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5010
	.align	2
	.globl	func_801A5018
	.ent	func_801A5018
func_801A5018:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5018
	.align	2
	.globl	func_801A5020
	.ent	func_801A5020
func_801A5020:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5020
	.align	2
	.globl	func_801A5028
	.ent	func_801A5028
func_801A5028:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F6C) # high
	lui	$4,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F6C)($2)
	lw	$2,%lo(D_801E4F88)($4)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	sw	$0,72($3)
	sw	$0,68($3)
	sw	$0,64($3)
	lw	$2,188($2)
	#nop
	.set	noreorder
	.set	nomacro
	jal	func_801A299C
	sw	$2,76($3)
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	func_801A52B4
	move	$4,$0
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A5028
	.align	2
	.globl	func_801A5070
	.ent	func_801A5070
func_801A5070:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F6C) # high
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	lw	$2,%lo(D_801E4F6C)($4)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lw	$3,188($3)
	sw	$0,72($2)
	sw	$0,68($2)
	sw	$0,64($2)
	.set	noreorder
	.set	nomacro
	jal	func_801A2A48
	sw	$3,76($2)
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	func_801A52B4
	move	$4,$0
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A5070
 #APP
	.globl func_801A50B8
func_801A50B8:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E034F88
	.word 0x8E224F6C
	.word 0xAFBF0018
	.word 0x8C6300BC
	.word 0xAC400048
	.word 0xAC400044
	.word 0xAC400040
	.word 0x0C068B3A
	.word 0xAC43004C
	.word 0x8E034F88
	.word 0x8E244F6C
	.word 0x94620094
	.word 0x00000000
	.word 0xA4820020
	.word 0x94620096
	.word 0x24840020
	.word 0xA4820002
	.word 0x94620098
	.word 0x00000000
	.word 0xA4820004
	.word 0x946200C2
	.word 0x0C0694AD
	.word 0xA4820006
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A5140
func_801A5140:
	.word 0x27BDFFD8
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x26315118
	.word 0x02202021
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0x0C0101A9
	.word 0xAFB00010
	.word 0x0C0101CD
	.word 0x02202021
	.word 0x3C13801E
	.word 0x8E644F88
	.word 0x00000000
	.word 0x24820094
	.word 0xC8400000
	.word 0xC8410004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x3C12801E
	.word 0x8E504F6C
	.word 0x2484008C
	.word 0x26100020
	.word 0x0C0103F9
	.word 0x02002821
	.word 0x02202021
	.word 0x0C0100DD
	.word 0x02002821
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x8E644F88
	.word 0x8E434F6C
	.word 0x8C8200B8
	.word 0x00000000
	.word 0xAC620048
	.word 0xAC620044
	.word 0xAC620040
	.word 0x8C8200BC
	.word 0x00002021
	.word 0x0C0694AD
	.word 0xAC62004C
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A5224
func_801A5224:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E224F88
	.word 0x8E054F6C
	.word 0xAFBF0018
	.word 0x9443008C
	.word 0x00003821
	.word 0xA4A30090
	.word 0x9443008E
	.word 0x24A50090
	.word 0xA4A00004
	.word 0xA4A30002
	.word 0x84460090
	.word 0x24440094
	.word 0x0C068BC8
	.word 0x00063100
	.word 0x8E024F6C
	.word 0x8E234F88
	.word 0xAC400048
	.word 0xAC400044
	.word 0xAC400040
	.word 0x8C6300BC
	.word 0x00002021
	.word 0x0C0694AD
	.word 0xAC43004C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A52AC
	.ent	func_801A52AC
func_801A52AC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A52AC
 #APP
	.globl func_801A52B4
func_801A52B4:
	.word 0x27BDFFD8
	.word 0xAFB3001C
	.word 0x00809821
	.word 0xAFB40020
	.word 0x3C14801E
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C474F74
	.word 0x8E844F6C
	.word 0x8C654F88
	.word 0x3C03E100
	.word 0xAFBF0024
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x8CE2007C
	.word 0x34630200
	.word 0xAC820060
	.word 0x84A20092
	.word 0x3C0602FF
	.word 0x00431025
	.word 0xAC820050
	.word 0x84A2009A
	.word 0x34C6FFFF
	.word 0xAC820054
	.word 0x3C02801E
	.word 0x8CA300CC
	.word 0x8C424F70
	.word 0x00661824
	.word 0x3C060200
	.word 0xAC830084
	.word 0x00661824
	.word 0xAC83008C
	.word 0x8C42004C
	.word 0x00000000
	.word 0xAC82005C
	.word 0x90A200DE
	.word 0x00000000
	.word 0xAC820090
	.word 0x84A200C0
	.word 0x00000000
	.word 0xAC820094
	.word 0x94A2009E
	.word 0x00000000
	.word 0xAC820098
	.word 0x8CA200D8
	.word 0x00000000
	.word 0x00403021
	.word 0xAC860068
	.word 0x8CC20008
	.word 0x00000000
	.word 0x00461021
	.word 0xAC82006C
	.word 0x8CC20014
	.word 0x00000000
	.word 0x00461021
	.word 0xAC820074
	.word 0x8CC2001C
	.word 0x00000000
	.word 0x00461021
	.word 0xAC820078
	.word 0x8CE20074
	.word 0x00000000
	.word 0xAC82007C
	.word 0x8CC50018
	.word 0x00000000
	.word 0x000518C0
	.word 0x00621821
	.word 0xAC830080
	.word 0x8CC20020
	.word 0x00000000
	.word 0x000210C0
	.word 0x00431021
	.word 0xAC820088
	.word 0x8C82004C
	.word 0x00000000
	.word 0x10400094
	.word 0x00000000
	.word 0x84440000
	.word 0x0C068477
	.word 0x00408821
	.word 0x86240002
	.word 0x0C0685BF
	.word 0x00408021
	.word 0x86240004
	.word 0x0C0685BF
	.word 0x00409021
	.word 0x8E844F6C
	.word 0x86030094
	.word 0x00000000
	.word 0xAC8300E0
	.word 0x86030096
	.word 0x00000000
	.word 0xAC8300E4
	.word 0x86030098
	.word 0x00407021
	.word 0xAC8300E8
	.word 0x8E430000
	.word 0x8DC20000
	.word 0x00000000
	.word 0x00626824
	.word 0x31A20002
	.word 0x10400037
	.word 0x31A20004
	.word 0x8C82007C
	.word 0x00000000
	.word 0xAC820074
	.word 0x8E420014
	.word 0x00000000
	.word 0x00521021
	.word 0xAC8200F0
	.word 0x8DC20014
	.word 0x00000000
	.word 0x004E1021
	.word 0xAC8200F4
	.word 0x8E420018
	.word 0x00000000
	.word 0xAC8200F8
	.word 0x3C07801E
	.word 0x8CE74F6C
	.word 0x00000000
	.word 0x8CE300F0
	.word 0x8CE400F4
	.word 0x8CE5007C
	.word 0x8CE600F8
	.L801A54A8:
	.word 0x84680000
	.word 0x84890000
	.word 0x84E200E0
	.word 0x01284822
	.word 0x00490018
	.word 0x846A0002
	.word 0x848B0002
	.word 0x84EC00E4
	.word 0x016A5822
	.word 0x00001012
	.word 0x00021203
	.word 0x00481020
	.word 0xA4A20000
	.word 0x018B0018
	.word 0x84680004
	.word 0x84890004
	.word 0x84E200E8
	.word 0x01284822
	.word 0x00006012
	.word 0x000C6203
	.word 0x018A6020
	.word 0xA4AC0002
	.word 0x00490018
	.word 0x24C6FFFF
	.word 0x24630008
	.word 0x24840008
	.word 0x00001012
	.word 0x00021203
	.word 0x00481020
	.word 0xA4A20004
	.word 0x1CC0FFE1
	.word 0x24A50008
	.word 0x31A20004
	.L801A552C:
	.word 0x10400042
	.word 0x00000000
	.word 0x8E834F6C
	.word 0x00000000
	.word 0x8C620080
	.word 0x00000000
	.word 0x00408821
	.word 0xAC620078
	.word 0x8E490020
	.word 0x8E42001C
	.word 0x8DC3001C
	.word 0x00524021
	.word 0x19200036
	.word 0x006E6021
	.word 0x02806821
	.word 0x258B0004
	.word 0x250A0004
	.word 0x26270004
	.L801A5574:
	.word 0x85840000
	.word 0x8DA24F6C
	.word 0x85030000
	.word 0x8C4200E0
	.word 0x00832823
	.word 0x00A20018
	.word 0x95030000
	.word 0x00001012
	.word 0x04410003
	.word 0x00022A03
	.word 0x244200FF
	.word 0x00022A03
	.L801A55A4:
	.word 0x00651021
	.word 0xA6220000
	.word 0x8564FFFE
	.word 0x8DA64F6C
	.word 0x8542FFFE
	.word 0x8CC300E4
	.word 0x00822823
	.word 0x00A30018
	.word 0x9543FFFE
	.word 0x00001012
	.word 0x04410003
	.word 0x00022A03
	.word 0x244200FF
	.word 0x00022A03
	.L801A55DC:
	.word 0x00651021
	.word 0xA4E2FFFE
	.word 0x85640000
	.word 0x85420000
	.word 0x8CC300E8
	.word 0x00822823
	.word 0x00A30018
	.word 0x95430000
	.word 0x00001012
	.word 0x04410003
	.word 0x00022A03
	.word 0x244200FF
	.word 0x00022A03
	.L801A5610:
	.word 0x00651021
	.word 0xA4E20000
	.word 0x24E70008
	.word 0x26310008
	.word 0x254A0008
	.word 0x25080008
	.word 0x256B0008
	.word 0x2529FFFF
	.word 0x1D20FFD0
	.word 0x258C0008
	.L801A5638:
	.word 0x1260003F
	.word 0x3C02801E
	.word 0x86650006
	.word 0x00000000
	.word 0x30A2000C
	.word 0x10400039
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x86640002
	.word 0x8C460068
	.word 0x8C48007C
	.word 0x8C510074
	.word 0x8CC90018
	.word 0xAC480074
	.word 0x30A20008
	.word 0x10400019
	.word 0x00000000
	.word 0x1920002E
	.word 0x3C02801E
	.word 0x25050004
	.word 0x26270004
	.L801A568C:
	.word 0x84E6FFFE
	.word 0x94E3FFFE
	.word 0x0086102A
	.word 0x10400003
	.word 0x00000000
	.word 0x080695AB
	.word 0xA4A4FFFE
	.L801A56A8:
	.word 0xA4A3FFFE
	.L801A56AC:
	.word 0x96220000
	.word 0x26310008
	.word 0x2529FFFF
	.word 0xA5020000
	.word 0x94E20000
	.word 0x24E70008
	.word 0x25080008
	.word 0xA4A20000
	.word 0x1D20FFEF
	.word 0x24A50008
	.word 0x080695CE
	.word 0x3C02801E
	.L801A56DC:
	.word 0x19200016
	.word 0x3C02801E
	.word 0x25050004
	.word 0x26270004
	.L801A56EC:
	.word 0x84E6FFFE
	.word 0x94E3FFFE
	.word 0x00C4102A
	.word 0x10400003
	.word 0x00000000
	.word 0x080695C3
	.word 0xA4A4FFFE
	.L801A5708:
	.word 0xA4A3FFFE
	.L801A570C:
	.word 0x96220000
	.word 0x26310008
	.word 0x2529FFFF
	.word 0xA5020000
	.word 0x94E20000
	.word 0x24E70008
	.word 0x25080008
	.word 0xA4A20000
	.word 0x1D20FFEF
	.word 0x24A50008
	.L801A5734:
	.word 0x3C02801E
	.L801A5738:
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C430040
	.word 0x8C440044
	.word 0x8C420048
	.word 0x00641825
	.word 0x00626825
	.word 0x15A0006E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x9442004C
	.word 0x00000000
	.word 0x30420002
	.word 0x1440002B
	.word 0x00000000
	.word 0x3C07801E
	.word 0x8CE74F6C
	.word 0x00000000
	.word 0x8CE60068
	.word 0x8CE5007C
	.word 0x8CE40074
	.word 0x8CEB0088
	.word 0x8CC60018
	.word 0x240C0FF0
	.word 0x8CED0090
	.word 0x8CEE0094
	.word 0x31AD0060
	.L801A57A8:
	.word 0x8C820000
	.word 0x94830004
	.word 0x48820000
	.word 0x48830800
	.word 0x00000000
	.word 0x00000000
	.word 0x4A180001
	.word 0x24840008
	.word 0x24C6FFFF
	.word 0xE8AE0000
	.word 0x48029800
	.word 0xE9680000
	.word 0x4848F800
	.word 0x11A00007
	.word 0x31A30020
	.word 0x14600003
	.word 0x00021083
	.word 0x08069600
	.word 0x004E1020
	.L801A57F4:
	.word 0x08069600
	.word 0x01C01021
	.L801A57FC:
	.word 0x00021083
	.L801A5800:
	.word 0x00084100
	.word 0xACA80004
	.word 0xA4A20004
	.word 0x24A50008
	.word 0x1CC0FFE5
	.word 0x256B0008
	.word 0x0806967D
	.word 0x3C02801E
	.L801A5820:
	.word 0x3C07801E
	.word 0x8CE74F6C
	.word 0x00000000
	.word 0x8CE60068
	.word 0x8CE5007C
	.word 0x8CE40074
	.word 0x8CEB0088
	.word 0x8CC60018
	.word 0x240C0FF0
	.word 0x8CED0090
	.word 0x8CEE0094
	.word 0x31AD0060
	.L801A5850:
	.word 0x8C820000
	.word 0x94830004
	.word 0x48820000
	.word 0x48830800
	.word 0x00000000
	.word 0x00000000
	.word 0x4A180001
	.word 0x24840008
	.word 0x24C6FFFF
	.word 0x48027000
	.word 0xE9680000
	.word 0xACA20000
	.word 0x00004021
	.word 0x00401821
	.word 0x00031C00
	.word 0x00031C03
	.word 0x04600005
	.word 0x28690140
	.word 0x15200004
	.word 0x00000000
	.word 0x0806962B
	.word 0x35080002
	.L801A58A8:
	.word 0x35080008
	.L801A58AC:
	.word 0x00021403
	.word 0x04400005
	.word 0x284900E0
	.word 0x15200004
	.word 0x00000000
	.word 0x08069633
	.word 0x35080001
	.L801A58C8:
	.word 0x35080004
	.L801A58CC:
	.word 0xA4A80006
	.word 0x48029800
	.word 0x11A00007
	.word 0x31A30020
	.word 0x14600003
	.word 0x00021083
	.word 0x0806963E
	.word 0x004E1020
	.L801A58EC:
	.word 0x0806963E
	.word 0x01C01021
	.L801A58F4:
	.word 0x00021083
	.L801A58F8:
	.word 0xA4A20004
	.word 0x24A50008
	.word 0x1CC0FFD3
	.word 0x256B0008
	.word 0x0806967D
	.word 0x3C02801E
	.L801A5910:
	.word 0x3C07801E
	.word 0x8CE74F6C
	.word 0x00000000
	.word 0x8CE60068
	.word 0x8CE5007C
	.word 0x8CE40074
	.word 0x8CC60018
	.word 0x8CE80040
	.word 0x8CE90044
	.word 0x8CEA0048
	.word 0x8CEB0088
	.word 0x240C0FF0
	.word 0x8CED0090
	.word 0x8CEE0094
	.word 0x31AD0060
	.L801A594C:
	.word 0x84820000
	.word 0x84830002
	.word 0x00480018
	.word 0x00001012
	.word 0x00021303
	.word 0x3042FFFF
	.word 0x00690018
	.word 0x00001812
	.word 0x00031B03
	.word 0x00031C00
	.word 0x00431025
	.word 0x48820000
	.word 0x84820004
	.word 0x004A0018
	.word 0x00001012
	.word 0x00021303
	.word 0x48820800
	.word 0x00000000
	.word 0x00000000
	.word 0x4A180001
	.word 0x24840008
	.word 0x24C6FFFF
	.word 0xE8AE0000
	.word 0x48029800
	.word 0xE9680000
	.word 0x4848F800
	.word 0x11A00007
	.word 0x31A30020
	.word 0x14600003
	.word 0x00021083
	.word 0x08069676
	.word 0x004E1020
	.L801A59CC:
	.word 0x08069676
	.word 0x01C01021
	.L801A59D4:
	.word 0x00021083
	.L801A59D8:
	.word 0x00084100
	.word 0xACA80004
	.word 0xA4A20004
	.word 0x24A50008
	.word 0x1CC0FFD8
	.word 0x256B0008
	.word 0x3C02801E
	.L801A59F4:
	.word 0x8C424F88
	.word 0x00000000
	.word 0x804200E1
	.word 0x00000000
	.word 0x1040001C
	.word 0x3C050080
	.word 0x3C02801E
	.word 0x8C444F6C
	.word 0x34A58080
	.word 0x8C820084
	.word 0x3C03FF00
	.word 0x00431024
	.word 0x00451025
	.word 0xAC8200F0
	.word 0x3C07801E
	.word 0x8CE74F6C
	.word 0x00000000
	.word 0x8CE400F0
	.word 0x8CE50080
	.word 0x48843000
	.word 0x8CE60068
	.word 0x8CE40078
	.word 0x8CC60020
	.L801A5A50:
	.word 0xC8800000
	.word 0xC8810004
	.word 0x00000000
	.word 0x24840008
	.word 0x4B08041B
	.word 0x24C6FFFF
	.word 0xE8B60000
	.word 0x24A50008
	.word 0x1CC0FFF7
	.word 0x00000000
	.L801A5A78:
	.word 0x3C10801E
	.word 0x8E044F6C
	.word 0x00000000
	.word 0x8C91006C
	.word 0x00000000
	.word 0x86250002
	.word 0x2402FFFF
	.word 0x10A20027
	.word 0x3C03801E
	.word 0x02201821
	.word 0x24630004
	.word 0x3C02801B
	.word 0xAC850070
	.word 0xAC83006C
	.word 0x86250000
	.word 0x2442F550
	.word 0x00A21021
	.word 0x90460000
	.word 0x8C820070
	.word 0x00000000
	.word 0x00C20018
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00007812
	.word 0x01E31821
	.word 0xAC830058
	.word 0x9443004C
	.word 0x00000000
	.word 0x30620002
	.word 0x10400002
	.word 0x30620004
	.word 0x24A50014
	.L801A5AF8:
	.word 0x10400002
	.word 0x3C03801B
	.word 0x24A50028
	.L801A5B04:
	.word 0x2463F460
	.word 0x00051080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E034F6C
	.word 0x00000000
	.word 0x8C620058
	.word 0x0806969E
	.word 0xAC62006C
	.L801A5B34:
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x8C634F74
	.word 0x8C420060
	.word 0x00000000
	.word 0xAC62007C
	.word 0x8FBF0024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A5B70
	.ent	func_801A5B70
func_801A5B70:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5B70
	.align	2
	.globl	func_801A5B78
	.ent	func_801A5B78
func_801A5B78:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5B78
	.align	2
	.globl	func_801A5B80
	.ent	func_801A5B80
func_801A5B80:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5B80
	.align	2
	.globl	func_801A5B88
	.ent	func_801A5B88
func_801A5B88:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5B88
	.align	2
	.globl	func_801A5B90
	.ent	func_801A5B90
func_801A5B90:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5B90
	.align	2
	.globl	func_801A5B98
	.ent	func_801A5B98
func_801A5B98:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5B98
	.align	2
	.globl	func_801A5BA0
	.ent	func_801A5BA0
func_801A5BA0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5BA0
 #APP
	.globl func_801A5BA8
func_801A5BA8:
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x8C440084
	.word 0x0C069881
	.word 0x00000000
	.word 0x3C0F801E
	.word 0x8DEF4F6C
	.word 0x00000000
	.word 0x8DE50060
	.word 0x8DEE006C
	.word 0x8DED0070
	.word 0x8DEC005C
	.word 0xADF000F0
	.word 0x8DF00090
	.word 0x00000000
	.word 0x32100010
	.L801A5BF0:
	.word 0x8DE2007C
	.word 0x95C9000C
	.word 0x95CA000E
	.word 0x95CB0010
	.word 0x01224821
	.word 0x01425021
	.word 0x01625821
	.word 0x8D260000
	.word 0x8D470000
	.word 0x8D680000
	.word 0xACA60010
	.word 0xACA70018
	.word 0x1600000B
	.word 0xACA80020
	.word 0x48866000
	.word 0x48876800
	.word 0x48887000
	.word 0x00000000
	.word 0x00000000
	.word 0x4B400006
	.word 0x00000000
	.word 0x4802C000
	.word 0x00000000
	.word 0x0440003E
	.L801A5C50:
	.word 0x3C035555
	.word 0x8D260004
	.word 0x8D470004
	.word 0x8D680004
	.word 0x00C71025
	.word 0x00481025
	.word 0x00021402
	.word 0x30420046
	.word 0x14020035
	.word 0x00000000
	.word 0x34635556
	.word 0x00C73021
	.word 0x00C83021
	.word 0x30C6FFFF
	.word 0x00C30018
	.word 0x00065FC3
	.word 0x34010008
	.word 0xA0A10003
	.word 0xACA00008
	.word 0x3C0A3000
	.word 0x8DC70000
	.word 0x8DE8008C
	.word 0x00EA3825
	.word 0x00E83825
	.word 0x48873000
	.word 0x00000000
	.word 0x8DE70050
	.word 0x4B08041B
	.word 0x00000000
	.word 0xACA70004
	.word 0xE8B6000C
	.word 0xC9C60004
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x00000000
	.word 0xE8B60014
	.word 0xC9C60008
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x00000000
	.word 0xE8B6001C
	.word 0x00001010
	.word 0x004B1023
	.word 0x30423FFC
	.word 0x004C2021
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8CA30000
	.word 0x8C820000
	.word 0x00671824
	.word 0x00461024
	.word 0x00621825
	.word 0xACA30000
	.word 0x8C820000
	.word 0x00A62824
	.word 0x00471024
	.word 0x00451025
	.word 0xAC820000
	.word 0x24A50024
	.L801A5D48:
	.word 0x25ADFFFF
	.word 0x1DA0FFA8
	.word 0x25CE0014
	.word 0xADE50060
	.word 0x8DF000F0
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A5D6C
	.ent	func_801A5D6C
func_801A5D6C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D6C
	.align	2
	.globl	func_801A5D74
	.ent	func_801A5D74
func_801A5D74:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D74
	.align	2
	.globl	func_801A5D7C
	.ent	func_801A5D7C
func_801A5D7C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D7C
	.align	2
	.globl	func_801A5D84
	.ent	func_801A5D84
func_801A5D84:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D84
	.align	2
	.globl	func_801A5D8C
	.ent	func_801A5D8C
func_801A5D8C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D8C
	.align	2
	.globl	func_801A5D94
	.ent	func_801A5D94
func_801A5D94:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D94
	.align	2
	.globl	func_801A5D9C
	.ent	func_801A5D9C
func_801A5D9C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5D9C
	.align	2
	.globl	func_801A5DA4
	.ent	func_801A5DA4
func_801A5DA4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5DA4
	.align	2
	.globl	func_801A5DAC
	.ent	func_801A5DAC
func_801A5DAC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5DAC
	.align	2
	.globl	func_801A5DB4
	.ent	func_801A5DB4
func_801A5DB4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A5DB4
 #APP
	.globl func_801A5DBC
func_801A5DBC:
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x8C440084
	.word 0x0C069881
	.word 0x00000000
	.word 0x3C0F801E
	.word 0x8DEF4F6C
	.word 0x00000000
	.word 0x8DE50060
	.word 0x8DEE006C
	.word 0x8DED0070
	.word 0x8DEC005C
	.word 0xADF000F0
	.word 0x8DF00090
	.word 0x00000000
	.word 0x32100010
	.L801A5E04:
	.word 0x8DE2007C
	.word 0x95C8000C
	.word 0x95C9000E
	.word 0x95CA0010
	.word 0x95CB0012
	.word 0x01024021
	.word 0x01224821
	.word 0x01425021
	.word 0x01625821
	.word 0x8D030000
	.word 0x8D240000
	.word 0x8D460000
	.word 0x8D670000
	.word 0xACA30008
	.word 0xACA40010
	.word 0xACA60018
	.word 0x1600000B
	.word 0xACA70020
	.word 0x48836000
	.word 0x48846800
	.word 0x48867000
	.word 0x00000000
	.word 0x00000000
	.word 0x4B400006
	.word 0x00000000
	.word 0x4802C000
	.word 0x00000000
	.word 0x04400041
	.L801A5E74:
	.word 0x8D030004
	.word 0x8D240004
	.word 0x8D460004
	.word 0x8D670004
	.word 0x00641025
	.word 0x00461025
	.word 0x00471025
	.word 0x00021402
	.word 0x30420046
	.word 0x14020037
	.word 0x00000000
	.word 0x00641821
	.word 0x00661821
	.word 0x00671821
	.word 0x00031882
	.word 0x30633FFC
	.word 0x006C2021
	.word 0x34010009
	.word 0xA0A10003
	.word 0x8DE20050
	.word 0x95C60016
	.word 0x8DE30054
	.word 0x00461025
	.word 0xA4A20016
	.word 0x95C20014
	.word 0x95C60004
	.word 0x00431021
	.word 0xA4A2000E
	.word 0x95E20098
	.word 0x95C70006
	.word 0x95C80008
	.word 0x95C9000A
	.word 0x00C23020
	.word 0x00E23820
	.word 0x01024020
	.word 0x01224820
	.word 0xA4A6000C
	.word 0xA4A70014
	.word 0xA4A8001C
	.word 0xA4A90024
	.word 0x3C0A2C00
	.word 0x8DC70000
	.word 0x8DE8008C
	.word 0x00EA3825
	.word 0x00E83825
	.word 0x48873000
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8CA30000
	.word 0x8C820000
	.word 0x00671824
	.word 0x00461024
	.word 0x00621825
	.word 0xACA30000
	.word 0x8C820000
	.word 0x00A62824
	.word 0x00471024
	.word 0x00451025
	.word 0xAC820000
	.word 0xE8B60004
	.word 0x24A50028
	.L801A5F78:
	.word 0x25CE0018
	.word 0x25ADFFFF
	.word 0x1DA0FFA0
	.word 0x00000000
	.word 0xADE50060
	.word 0x8DF000F0
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A5FA0
func_801A5FA0:
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x8C440084
	.word 0x0C069881
	.word 0x00000000
	.word 0x3C0F801E
	.word 0x8DEF4F6C
	.word 0x00000000
	.word 0x8DE50060
	.word 0x8DEE006C
	.word 0x8DED0070
	.word 0x8DEC005C
	.word 0xADF000F0
	.word 0x8DF00090
	.word 0x00000000
	.word 0x32100010
	.L801A5FE8:
	.word 0x8DE2007C
	.word 0x95C80018
	.word 0x95C9001A
	.word 0x95CA001C
	.word 0x95CB001E
	.word 0x01024021
	.word 0x01224821
	.word 0x01425021
	.word 0x01625821
	.word 0x8D030000
	.word 0x8D240000
	.word 0x8D460000
	.word 0x8D670000
	.word 0xACA30008
	.word 0xACA40014
	.word 0xACA60020
	.word 0x1600000B
	.word 0xACA7002C
	.word 0x48836000
	.word 0x48846800
	.word 0x48867000
	.word 0x00000000
	.word 0x00000000
	.word 0x4B400006
	.word 0x00000000
	.word 0x4802C000
	.word 0x00000000
	.word 0x04400054
	.L801A6058:
	.word 0x8D030004
	.word 0x8D240004
	.word 0x8D460004
	.word 0x8D670004
	.word 0x00641025
	.word 0x00461025
	.word 0x00471025
	.word 0x00021402
	.word 0x30420046
	.word 0x1402004A
	.word 0x00000000
	.word 0x00641821
	.word 0x00661821
	.word 0x00671821
	.word 0x00031882
	.word 0x30633FFC
	.word 0x006C2021
	.word 0x3401000C
	.word 0xA0A10003
	.word 0x8DE20050
	.word 0x95C60022
	.word 0x8DE30054
	.word 0x00461025
	.word 0xA4A2001A
	.word 0x95C20020
	.word 0x95C60010
	.word 0x00431021
	.word 0xA4A2000E
	.word 0x95E20098
	.word 0x95C70012
	.word 0x95C80014
	.word 0x95C90016
	.word 0x00C23020
	.word 0x00E23820
	.word 0x01024020
	.word 0x01224820
	.word 0xA4A6000C
	.word 0xA4A70018
	.word 0xA4A80024
	.word 0xA4A90030
	.word 0x3C0A3C00
	.word 0x8DC70000
	.word 0x8DE8008C
	.word 0x00EA3825
	.word 0x00E83825
	.word 0x48873000
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x00000000
	.word 0xE8B60004
	.word 0xC9C60004
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x00000000
	.word 0xE8B60010
	.word 0xC9C60008
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x00000000
	.word 0xE8B6001C
	.word 0xC9C6000C
	.word 0x00000000
	.word 0x00000000
	.word 0x4B08041B
	.word 0x00000000
	.word 0xE8B60028
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8CA30000
	.word 0x8C820000
	.word 0x00671824
	.word 0x00461024
	.word 0x00621825
	.word 0xACA30000
	.word 0x8C820000
	.word 0x00A62824
	.word 0x00471024
	.word 0x00451025
	.word 0xAC820000
	.word 0x24A50034
	.L801A61A8:
	.word 0x25ADFFFF
	.word 0x1DA0FF8E
	.word 0x25CE0024
	.word 0xADE50060
	.word 0x8DF000F0
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A61CC
	.ent	func_801A61CC
func_801A61CC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61CC
	.align	2
	.globl	func_801A61D4
	.ent	func_801A61D4
func_801A61D4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61D4
	.align	2
	.globl	func_801A61DC
	.ent	func_801A61DC
func_801A61DC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61DC
	.align	2
	.globl	func_801A61E4
	.ent	func_801A61E4
func_801A61E4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61E4
	.align	2
	.globl	func_801A61EC
	.ent	func_801A61EC
func_801A61EC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61EC
	.align	2
	.globl	func_801A61F4
	.ent	func_801A61F4
func_801A61F4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61F4
	.align	2
	.globl	func_801A61FC
	.ent	func_801A61FC
func_801A61FC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A61FC
 #APP
	.globl func_801A6204
func_801A6204:
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x00808021
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB20018
	.word 0x24121000
	.word 0x8E234F6C
	.word 0x3C021000
	.word 0xAFBF001C
	.word 0x246400E0
	.word 0xAC7200E0
	.word 0xAC6200E4
	.word 0xAC6000E8
	.word 0xAC7200EC
	.word 0x0C0101B5
	.word 0xAC6000F0
	.word 0x320200FF
	.word 0x8E234F6C
	.word 0x00021140
	.word 0x246400E0
	.word 0xAC6200E0
	.word 0x3202FF00
	.word 0x00021340
	.word 0x001082C2
	.word 0x32101FE0
	.word 0xAC6200E4
	.word 0x0C0101C1
	.word 0xAC7000EC
	.word 0x00002021
	.word 0x00802821
	.word 0x0C010221
	.word 0x00803021
	.word 0x3C031000
	.word 0x8E224F6C
	.word 0x34631000
	.word 0xAC4300E0
	.word 0xAC5200E4
	.word 0x244200E0
	.word 0xC8400000
	.word 0xC8410004
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A62C4
	.ent	func_801A62C4
func_801A62C4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62C4
	.align	2
	.globl	func_801A62CC
	.ent	func_801A62CC
func_801A62CC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62CC
	.align	2
	.globl	func_801A62D4
	.ent	func_801A62D4
func_801A62D4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62D4
	.align	2
	.globl	func_801A62DC
	.ent	func_801A62DC
func_801A62DC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62DC
	.align	2
	.globl	func_801A62E4
	.ent	func_801A62E4
func_801A62E4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62E4
	.align	2
	.globl	func_801A62EC
	.ent	func_801A62EC
func_801A62EC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62EC
	.align	2
	.globl	func_801A62F4
	.ent	func_801A62F4
func_801A62F4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62F4
	.align	2
	.globl	func_801A62FC
	.ent	func_801A62FC
func_801A62FC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A62FC
	.align	2
	.globl	func_801A6304
	.ent	func_801A6304
func_801A6304:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6304
	.align	2
	.globl	func_801A630C
	.ent	func_801A630C
func_801A630C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A630C
	.align	2
	.globl	func_801A6314
	.ent	func_801A6314
func_801A6314:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6314
	.align	2
	.globl	func_801A631C
	.ent	func_801A631C
func_801A631C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A631C
	.align	2
	.globl	func_801A6324
	.ent	func_801A6324
func_801A6324:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6324
	.align	2
	.globl	func_801A632C
	.ent	func_801A632C
func_801A632C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A632C
	.align	2
	.globl	func_801A6334
	.ent	func_801A6334
func_801A6334:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6334
	.align	2
	.globl	func_801A633C
	.ent	func_801A633C
func_801A633C:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	lui	$2,%hi(D_801E5AD8) # high
	sw	$31,16($sp)
	lbu	$4,222($3)
	addiu	$2,$2,%lo(D_801E5AD8) # low
	andi	$4,$4,0x0003
	sll	$4,$4,5
	.set	noreorder
	.set	nomacro
	jal	SetRotMatrix
	addu	$4,$4,$2
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A633C
	.align	2
	.globl	func_801A6378
	.ent	func_801A6378
func_801A6378:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	lui	$2,%hi(D_801E5AD8) # high
	addiu	$5,$2,%lo(D_801E5AD8) # low
	lui	$2,%hi(D_801E4F88) # high
	lui	$3,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F88)($2)
	lw	$3,%lo(D_801E4F6C)($3)
	move	$4,$0
	sw	$31,20($sp)
	sw	$16,16($sp)
	lbu	$2,222($2)
	addu	$16,$3,208
	andi	$2,$2,0x0003
	sll	$2,$2,5
	addu	$5,$2,$5
	addu	$3,$16,$4
$L190:
	addu	$2,$5,$4
	lw	$2,0($2)
	addu	$4,$4,4
	sw	$2,0($3)
	slt	$2,$4,20
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L190
	addu	$3,$16,$4
	.set	macro
	.set	reorder

	move	$4,$16
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	lui	$3,%hi(D_801E4F6C) # high
	lw	$2,184($2)
	lw	$5,%lo(D_801E4F6C)($3)
	sll	$2,$2,4
	sw	$2,248($5)
	sw	$2,244($5)
	sw	$2,240($5)
	.set	noreorder
	.set	nomacro
	jal	ScaleMatrix
	addu	$5,$5,240
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	SetRotMatrix
	move	$4,$16
	.set	macro
	.set	reorder

	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A6378
	.align	2
	.globl	func_801A6420
	.ent	func_801A6420
func_801A6420:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6420
	.align	2
	.globl	func_801A6428
	.ent	func_801A6428
func_801A6428:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6428
	.align	2
	.globl	func_801A6430
	.ent	func_801A6430
func_801A6430:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6430
 #APP
	.globl func_801A6438
func_801A6438:
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0x9444009C
	.word 0x8E324F6C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x264400C0
	.word 0x24051000
	.word 0x8E064F88
	.word 0x00408021
	.word 0x84C3008C
	.word 0x8E314F6C
	.word 0x00031900
	.word 0xAC830010
	.word 0x84C3008E
	.word 0x263100E0
	.word 0xAC850018
	.word 0x00031900
	.word 0xAC830014
	.word 0x24030400
	.word 0xA64300C0
	.word 0xA4800002
	.word 0x94C30090
	.word 0x02202821
	.word 0x0C0103F9
	.word 0xA4830004
	.word 0x02002021
	.word 0x0C0100DD
	.word 0x02202821
	.word 0x02202021
	.word 0x0C010159
	.word 0x264500D0
	.word 0x0C0101A9
	.word 0x02202021
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A64F4
func_801A64F4:
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0x9444009C
	.word 0x3C02801E
	.word 0x8C514F6C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x8E064F88
	.word 0x00000000
	.word 0x84C3008C
	.word 0x26240020
	.word 0x00031900
	.word 0xAC830010
	.word 0x84C3008C
	.word 0x24051000
	.word 0xAC850018
	.word 0x00031900
	.word 0xAC830014
	.word 0xA6200020
	.word 0x94C3008E
	.word 0x00408021
	.word 0xA4830002
	.word 0x94C30090
	.word 0x24050001
	.word 0x0C068510
	.word 0xA4830004
	.word 0x02002021
	.word 0x00408021
	.word 0x0C0100DD
	.word 0x02002821
	.word 0x02002021
	.word 0x0C010159
	.word 0x26250030
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A65A8
func_801A65A8:
	.word 0x27BDFFE0
	.word 0x3C02801E
	.word 0x8C454F88
	.word 0x3C02801E
	.word 0xAFB10014
	.word 0x8C514F6C
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB00010
	.word 0x84A3008C
	.word 0x262400C0
	.word 0x00039100
	.word 0xAC920010
	.word 0x84A3008E
	.word 0x24021000
	.word 0xAC820018
	.word 0x00039100
	.word 0xAC920014
	.word 0xA62000C0
	.word 0xA4800002
	.word 0x94A20090
	.word 0x263000E0
	.word 0xA4820004
	.word 0x90A300DE
	.word 0x02002821
	.word 0x3C02801E
	.word 0x24425AD8
	.word 0x30630003
	.word 0x00031940
	.word 0x0C0103F9
	.word 0x00629021
	.word 0x02402021
	.word 0x0C0100DD
	.word 0x02002821
	.word 0x02002021
	.word 0x0C010159
	.word 0x262500D0
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A6660
func_801A6660:
	.word 0x3C07801E
	.word 0x8CE24F70
	.word 0x27BDFFE0
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x80420045
	.word 0x00000000
	.word 0x14400038
	.word 0x3C11801E
	.word 0x3C02801E
	.word 0x8C454F88
	.word 0x00000000
	.word 0x84A400CA
	.word 0x00000000
	.word 0x04800031
	.word 0x00000000
	.word 0x94A200DC
	.word 0x00000000
	.word 0x00441023
	.word 0xA4A200DC
	.word 0x00021400
	.word 0x1C40002A
	.word 0x00000000
	.word 0x8CA600D0
	.word 0x8CA200E4
	.word 0x8CC40000
	.word 0x00000000
	.word 0x00821021
	.word 0xACA200D8
	.word 0x94A200DC
	.word 0x94C30004
	.word 0x00000000
	.word 0x00431021
	.word 0xA4A200DC
	.word 0x80C40006
	.word 0x00000000
	.word 0x10800016
	.word 0x24020001
	.word 0x1482000F
	.word 0x24020002
	.word 0xA0A0001C
	.word 0x8CE24F70
	.word 0x00000000
	.word 0x90440042
	.word 0x0C06843B
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C434F6C
	.word 0x00000000
	.word 0x8C620000
	.word 0x00000000
	.word 0x2442FFFF
	.word 0x08069A09
	.word 0xAC620000
	.L801A673C:
	.word 0x14820005
	.word 0x3C02801E
	.word 0x8CA200D4
	.word 0x00000000
	.word 0x2446FFF8
	.L801A6750:
	.word 0x3C02801E
	.L801A6754:
	.word 0x8C434F88
	.word 0x24C20008
	.word 0xAC6200D0
	.word 0x3C11801E
	.L801A6764:
	.word 0x8E224F88
	.word 0x00000000
	.word 0x9444009C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x00408021
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x8E234F88
	.word 0x00000000
	.word 0x24620094
	.word 0xC8400000
	.word 0xC8410004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x9064001E
	.word 0x3C03801B
	.word 0x2463F564
	.word 0x00041080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8E234F88
	.word 0x8C444F6C
	.word 0x8C6200D8
	.word 0x00000000
	.word 0xAC820090
	.word 0x84620092
	.word 0x00000000
	.word 0xAC820094
	.word 0x8C6200CC
	.word 0x00000000
	.word 0xAC820098
	.word 0x8462009A
	.word 0x0C069A0F
	.word 0xAC82009C
	.L801A6824:
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A683C
func_801A683C:
	.word 0x3C04801E
	.word 0x3C02801E
	.word 0x8C834F6C
	.word 0x8C424F74
	.word 0x27BDFFF0
	.word 0xAFB00008
	.word 0x246900E0
	.word 0x8C6E0090
	.word 0x8C4B007C
	.word 0x8DCF0000
	.word 0x25CE0004
	.word 0xA520000C
	.word 0xA5200004
	.word 0xA520001C
	.word 0x11E000C2
	.word 0xA5200014
	.word 0x0080C021
	.word 0x3C192C00
	.word 0x3C10801E
	.word 0x25CD0012
	.word 0x256A0016
	.L801A6890:
	.word 0x91A5FFFE
	.word 0x24020080
	.word 0x14A20006
	.word 0x00000000
	.word 0x8F024F6C
	.word 0x00000000
	.word 0x8C420098
	.word 0x08069A41
	.word 0x00591025
	.L801A68B4:
	.word 0x8E034F88
	.word 0x00000000
	.word 0x906200DE
	.word 0x00000000
	.word 0x30420008
	.word 0x10400006
	.word 0x00052200
	.word 0x8F024F6C
	.word 0x00000000
	.word 0x8C420098
	.word 0x08069A41
	.word 0x00591025
	.L801A68E4:
	.word 0x00852025
	.word 0x00042200
	.word 0x00852025
	.word 0x8C6300CC
	.word 0x3C020200
	.word 0x00622824
	.word 0x00A41025
	.word 0x00591025
	.L801A6904:
	.word 0xAD42FFEE
	.word 0x95A2FFFC
	.word 0x00000000
	.word 0xA542FFF8
	.word 0x95A4FFFA
	.word 0x95A5FFF8
	.word 0x3087FF00
	.word 0x308400FF
	.word 0x00A41821
	.word 0x00A71021
	.word 0xA543FFFE
	.word 0x00671821
	.word 0xA545FFF6
	.word 0xA5420006
	.word 0xA543000E
	.word 0x85A2FFF2
	.word 0x00042100
	.word 0x00440018
	.word 0x85C30000
	.word 0x00041042
	.word 0x00003012
	.word 0x04C10002
	.word 0x00622821
	.word 0x24C60FFF
	.L801A6964:
	.word 0x00061B03
	.word 0x000617C2
	.word 0x00621021
	.word 0x00021043
	.word 0x00A22823
	.word 0x00A31021
	.word 0xA5220018
	.word 0xA5220008
	.word 0x00071203
	.word 0xA5250010
	.word 0xA5250000
	.word 0x85A3FFF4
	.word 0x00023900
	.word 0x00670018
	.word 0x85A3FFF0
	.word 0x00071043
	.word 0x00002012
	.word 0x04810002
	.word 0x00622821
	.word 0x24840FFF
	.L801A69B4:
	.word 0x00041B03
	.word 0x000417C2
	.word 0x00621021
	.word 0x00021043
	.word 0x00A22823
	.word 0x00A31021
	.word 0x25230008
	.word 0xA522001A
	.word 0xA5220012
	.word 0x25220010
	.word 0xA525000A
	.word 0xA5250002
	.word 0xA520001C
	.word 0xA5200014
	.word 0xA520000C
	.word 0xA5200004
	.word 0xC9200000
	.word 0xC9210004
	.word 0xC8620000
	.word 0xC8630004
	.word 0xC8440000
	.word 0xC8450004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A280030
	.word 0x25640008
	.word 0x25630010
	.word 0x25620018
	.word 0xE88C0000
	.word 0xE86D0000
	.word 0xE84E0000
	.word 0x00000000
	.word 0x00000000
	.word 0x4B58002D
	.word 0x8F024F6C
	.word 0x00000000
	.word 0x244200E0
	.word 0xE8470000
	.word 0x25220018
	.word 0xC8400000
	.word 0xC8410004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A180001
	.word 0x25620020
	.word 0xE84E0000
	.word 0x8F024F6C
	.word 0x00000000
	.word 0x244200E4
	.word 0x480C9800
	.word 0x00000000
	.word 0x000C6083
	.word 0xAC4C0000
	.word 0x8F084F6C
	.word 0x00000000
	.word 0x8D0300E0
	.word 0x8D0200E4
	.word 0x00000000
	.word 0x00621821
	.word 0x000317C2
	.word 0x00621821
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x000328C3
	.word 0x8C42004C
	.word 0x00051880
	.word 0x00431021
	.word 0x3C0600FF
	.word 0x34C6FFFF
	.word 0x3C07FF00
	.word 0x8D650000
	.word 0x8C440000
	.word 0x00A72824
	.word 0x00862024
	.word 0x00A42825
	.word 0xAD650000
	.word 0x8C440000
	.word 0x01665824
	.word 0x00872024
	.word 0x008B2025
	.word 0xAC440000
	.word 0x8E024F88
	.word 0x00000000
	.word 0x904200DE
	.word 0x00000000
	.word 0x30420004
	.word 0x10400004
	.word 0x00000000
	.word 0x95020094
	.word 0x08069ACB
	.word 0x3045FFFF
	.L801A6B20:
	.word 0x95A20000
	.word 0x00000000
	.word 0x3045FFFF
	.L801A6B2C:
	.word 0xA5420000
	.word 0x30A50060
	.word 0x24020020
	.word 0x14A20006
	.word 0x00000000
	.word 0x34020009
	.word 0xA1620003
	.word 0x254A0028
	.word 0x08069ADC
	.word 0x256B0028
	.L801A6B54:
	.word 0x3C03E100
	.word 0x3402000A
	.word 0x34630220
	.word 0xA1620003
	.word 0xAD630028
	.word 0x254A002C
	.word 0x256B002C
	.L801A6B70:
	.word 0x25AD0014
	.word 0x25EFFFFF
	.word 0x15E0FF45
	.word 0x25CE0014
	.L801A6B80:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0xAC4B007C
	.word 0x8FB00008
	.word 0x27BD0010
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A6BA0
	.ent	func_801A6BA0
func_801A6BA0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6BA0
	.align	2
	.globl	func_801A6BA8
	.ent	func_801A6BA8
func_801A6BA8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A6BA8
	.align	2
	.globl	func_801A6BB0
	.ent	func_801A6BB0
func_801A6BB0:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($2)
	subu	$sp,$sp,24
	sw	$31,20($sp)
	sw	$16,16($sp)
	lh	$16,2($2)
	#nop
	sll	$4,$16,2
	addu	$4,$4,$16
	sll	$4,$4,4
	.set	noreorder
	.set	nomacro
	jal	func_801A1604
	addu	$4,$4,16
	.set	macro
	.set	reorder

	move	$3,$2
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	addu	$4,$3,16
	sw	$3,184($2)
	sh	$16,0($3)
	sh	$0,2($3)
	sh	$0,4($3)
	.set	noreorder
	.set	nomacro
	blez	$16,$L197
	sh	$0,6($3)
	.set	macro
	.set	reorder

	addu	$2,$3,20
$L198:
	sh	$0,0($4)
	sw	$0,4($2)
	sw	$0,44($2)
	sw	$0,0($2)
	addu	$2,$2,80
	addu	$16,$16,-1
	.set	noreorder
	.set	nomacro
	bgtz	$16,$L198
	addu	$4,$4,80
	.set	macro
	.set	reorder

$L197:
	.set	noreorder
	.set	nomacro
	jal	func_801A1188
	li	$4,6			# 0x00000006
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($3)
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A6BB0
 #APP
	.globl func_801A6C5C
func_801A6C5C:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x00000000
	.word 0x30421000
	.word 0x10400012
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C634F74
	.word 0x00000000
	.word 0x8C630090
	.word 0x00404021
	.word 0x11030050
	.word 0x3C03801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x08069B34
	.word 0xAE024F8C
	.L801A6CC8:
	.word 0x3C02801E
	.word 0x8C484F88
	.L801A6CD0:
	.word 0x00000000
	.word 0x8D0300B8
	.word 0x00000000
	.word 0x94650002
	.word 0x94620000
	.word 0x24A40001
	.word 0x00A2001A
	.word 0x14400002
	.word 0x00000000
	.word 0x0007000D
	.L801A6CF8:
	.word 0x2401FFFF
	.word 0x14410004
	.word 0x3C018000
	.word 0x14A10002
	.word 0x00000000
	.word 0x0006000D
	.L801A6D10:
	.word 0x00002810
	.word 0xA4640002
	.word 0x91020018
	.word 0x00000000
	.word 0xA4620008
	.word 0x00051080
	.word 0x00451021
	.word 0x2405000C
	.word 0x00021100
	.word 0x00431021
	.word 0x2447003C
	.word 0x24030001
	.word 0x24460010
	.word 0xA4430010
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x3C03801E
	.word 0xA4C00002
	.word 0x84440002
	.word 0x8C634F6C
	.word 0x00821021
	.word 0xACC20004
	.word 0xAC600038
	.word 0xAC60003C
	.L801A6D70:
	.word 0xACE00000
	.word 0x24A5FFFC
	.word 0x04A1FFFD
	.word 0x24E7FFFC
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x00000000
	.word 0x84620094
	.word 0x00000000
	.word 0x00021200
	.word 0xACC20014
	.word 0x84620096
	.word 0x00000000
	.word 0x00021200
	.word 0xACC20018
	.word 0x84620098
	.word 0x00000000
	.word 0x00021200
	.word 0xACC2001C
	.word 0x95020092
	.word 0x3C0402FF
	.word 0xA4C20040
	.word 0x9502009A
	.word 0x3484FFFF
	.word 0xA4C20048
	.word 0x8D0300CC
	.word 0x24020001
	.word 0xACC0003C
	.word 0xA0C20037
	.word 0x00641824
	.word 0xACC30038
	.word 0x3C03801E
	.L801A6DF0:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A6E14
func_801A6E14:
	.word 0x27BDFFD0
	.word 0xAFB40020
	.word 0x3C14801E
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E824F70
	.word 0x8E234F6C
	.word 0x8E044F88
	.word 0xAFBF002C
	.word 0xAFB60028
	.word 0xAFB50024
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xA440003E
	.word 0xAC600038
	.word 0xAC60003C
	.word 0x848200C8
	.word 0x00000000
	.word 0xAC620024
	.word 0x848200CA
	.word 0x00000000
	.word 0xAC620028
	.word 0x9484009C
	.word 0x0C0684ED
	.word 0x00000000
	.word 0x8E234F6C
	.word 0x8E044F88
	.word 0xAC620030
	.word 0x8C8500B8
	.word 0x00000000
	.word 0x24B30010
	.word 0xAC730044
	.word 0x94A20000
	.word 0x00000000
	.word 0xAC620020
	.word 0x94A20008
	.word 0x8C640020
	.word 0x00000000
	.word 0x188000F7
	.word 0xAC620034
	.word 0x02209021
	.word 0x3C15801E
	.word 0x3C02801B
	.word 0x2456F590
	.word 0x24B10058
	.L801A6ED0:
	.word 0x8E434F6C
	.word 0x00000000
	.word 0xAC600040
	.word 0x8E30FFBC
	.word 0x00000000
	.word 0x120000E3
	.word 0x00000000
	.word 0x8E824F70
	.word 0xAEB04F8C
	.word 0x80420045
	.word 0x00000000
	.word 0x1040000F
	.word 0x00000000
	.word 0x8E30FFE8
	.word 0x00000000
	.word 0x120000D9
	.word 0x00000000
	.word 0x8222FFEF
	.word 0x00000000
	.word 0x00021080
	.word 0x00561021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x08069C66
	.word 0x00000000
	.L801A6F3C:
	.word 0x9630FFBA
	.word 0x00000000
	.word 0x1A000006
	.word 0x00000000
	.word 0x8C620024
	.word 0x00000000
	.word 0x02028023
	.word 0x08069BF6
	.word 0xA630FFBA
	.L801A6F60:
	.word 0x8EA24F8C
	.word 0x3C03801B
	.word 0x84500000
	.word 0x8E824F70
	.word 0x2463F5A4
	.word 0xA450004A
	.word 0x321000FF
	.word 0x00101080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E844F70
	.word 0x00000000
	.word 0x8483003E
	.word 0x00000000
	.word 0x1060FFEE
	.word 0x00000000
	.word 0x8E424F6C
	.word 0x00000000
	.word 0x8C420024
	.word 0x00000000
	.word 0x00628023
	.word 0x9622FFBA
	.word 0x8EA34F8C
	.word 0x00501021
	.word 0xA622FFBA
	.word 0xA480003E
	.word 0xAE23FFBC
	.L801A6FD8:
	.word 0x8630FFE0
	.word 0x8622FFD8
	.word 0x8623FFDA
	.word 0x02028021
	.word 0x8E22FFC8
	.word 0x00102100
	.word 0xA630FFD8
	.word 0x8630FFE2
	.word 0x00441021
	.word 0x02038021
	.word 0x00102100
	.word 0xA630FFDA
	.word 0x8630FFE4
	.word 0xAE22FFC8
	.word 0x8E22FFCC
	.word 0x8623FFDC
	.word 0x00441021
	.word 0x02038021
	.word 0x00102100
	.word 0xA630FFDC
	.word 0x8630FFE6
	.word 0xAE22FFCC
	.word 0x8E22FFD0
	.word 0x8623FFDE
	.word 0x00441021
	.word 0x02038021
	.word 0xAE22FFD0
	.word 0x8E22FFD4
	.word 0x8223FFEF
	.word 0x00102100
	.word 0xA630FFDE
	.word 0x00441021
	.word 0x00031880
	.word 0x00761821
	.word 0xAE22FFD4
	.word 0x8C620000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x9223FFF0
	.word 0x8222FFF4
	.word 0x00000000
	.word 0x00628021
	.word 0x2A020100
	.word 0x14400002
	.word 0x00000000
	.word 0x241000FF
	.L801A7094:
	.word 0x1E000002
	.word 0x00000000
	.word 0x00008021
	.L801A70A0:
	.word 0x9223FFF1
	.word 0x8222FFF5
	.word 0xA230FFF0
	.word 0x00628021
	.word 0x2A020100
	.word 0x14400002
	.word 0x00000000
	.word 0x241000FF
	.L801A70C0:
	.word 0x1E000002
	.word 0x00000000
	.word 0x00008021
	.L801A70CC:
	.word 0x9223FFF2
	.word 0x8222FFF6
	.word 0xA230FFF1
	.word 0x00628021
	.word 0x2A020100
	.word 0x14400002
	.word 0x00000000
	.word 0x241000FF
	.L801A70EC:
	.word 0x1E000002
	.word 0x00000000
	.word 0x00008021
	.L801A70F8:
	.word 0x8E22FFC0
	.word 0x00000000
	.word 0x10400025
	.word 0xA230FFF2
	.word 0x8630FFEC
	.word 0x00000000
	.word 0x1A000008
	.word 0x00000000
	.word 0x8E424F6C
	.word 0x00000000
	.word 0x8C420028
	.word 0x00000000
	.word 0x02028023
	.word 0x1E00001A
	.word 0xA630FFEC
	.L801A7134:
	.word 0x8E24FFC0
	.word 0x8E220004
	.word 0x8C900000
	.word 0x00000000
	.word 0x02021021
	.word 0xAE22FFE8
	.word 0x9622FFEC
	.word 0x94830004
	.word 0x00000000
	.word 0x00431021
	.word 0xA622FFEC
	.word 0x80900006
	.word 0x24020001
	.word 0x16020004
	.word 0x24020002
	.word 0x2484FFF8
	.word 0xAE20FFBC
	.word 0xAE20FFE8
	.L801A717C:
	.word 0x16020005
	.word 0x24820008
	.word 0x8E22FFC4
	.word 0x00000000
	.word 0x2444FFF8
	.word 0x24820008
	.L801A7194:
	.word 0xAE22FFC0
	.L801A7198:
	.word 0x8E22FFE8
	.word 0x00000000
	.word 0x10400034
	.word 0x00000000
	.word 0x8E424F6C
	.word 0x00000000
	.word 0x8C500030
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x8E424F6C
	.word 0x00000000
	.word 0x244400A0
	.word 0xC8800000
	.word 0xC8810004
	.word 0x00000000
	.word 0x00000000
	.word 0x4A480012
	.word 0x480CC800
	.word 0x480DD000
	.word 0x480ED800
	.word 0x48CC2800
	.word 0x48CD3000
	.word 0x48CE3800
	.word 0x8E23FFC8
	.word 0xAC4000B0
	.word 0xAC4000AC
	.word 0xAC4000A4
	.word 0x00038103
	.word 0xAC5000A8
	.word 0x0C0101A9
	.word 0xAC5000A0
	.word 0x8E424F6C
	.word 0x00000000
	.word 0x8C420040
	.word 0x00000000
	.word 0x10400004
	.word 0x3C04801E
	.word 0x24845AD8
	.word 0x0C01005D
	.word 0x24840020
	.L801A7240:
	.word 0x8E434F6C
	.word 0x8E22FFE8
	.word 0x00000000
	.word 0xAC620090
	.word 0x9622FFF8
	.word 0x00000000
	.word 0xAC620094
	.word 0x8E22FFF0
	.word 0x00000000
	.word 0xAC620098
	.word 0x86220000
	.word 0x0C069A0F
	.word 0xAC62009C
	.L801A7274:
	.word 0x8E434F6C
	.word 0x26310050
	.word 0x8C620020
	.word 0x26730050
	.word 0xAC730044
	.word 0x2442FFFF
	.word 0x1C40FF10
	.word 0xAC620020
	.L801A7294:
	.word 0x8FBF002C
	.word 0x8FB60028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A72C0
	.ent	func_801A72C0
func_801A72C0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F6C) # high
	lw	$3,%lo(D_801E4F6C)($2)
	#nop
	lw	$5,68($3)
	#nop
	lw	$2,20($5)
	lhu	$4,56($3)
	sra	$2,$2,8
	subu	$2,$2,$4
	sh	$2,160($3)
	lw	$2,24($5)
	#nop
	sra	$2,$2,8
	sh	$2,162($3)
	lw	$2,28($5)
	lhu	$4,60($3)
	sra	$2,$2,8
	subu	$2,$2,$4
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$2,164($3)
	.set	macro
	.set	reorder

	.end	func_801A72C0
 #APP
	.globl func_801A7310
func_801A7310:
	.word 0x27BDFFD8
	.word 0xAFB3001C
	.word 0x3C13801E
	.word 0x8E624F6C
	.word 0xAFBF0020
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x8C520044
	.word 0x00000000
	.word 0x8E50001C
	.word 0x8E510014
	.word 0x00108103
	.word 0x32100FFF
	.word 0x02002021
	.word 0x0C00FB8D
	.word 0x00118903
	.word 0x00510018
	.word 0x02002021
	.word 0x00003012
	.word 0x0C00FB59
	.word 0x00068403
	.word 0x00510018
	.word 0x8E644F6C
	.word 0x96420042
	.word 0x94830038
	.word 0x00003012
	.word 0x00062C03
	.word 0x00451021
	.word 0x00431023
	.word 0xA48200A0
	.word 0x8E420018
	.word 0x96430044
	.word 0x00021203
	.word 0x00621821
	.word 0xA48300A2
	.word 0x96420046
	.word 0x9483003C
	.word 0x00501021
	.word 0x00431023
	.word 0xA48200A4
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A73D4
func_801A73D4:
	.word 0x27BDFFD0
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8E434F6C
	.word 0xAFBF0028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x844400B6
	.word 0x8C710044
	.word 0x0C068477
	.word 0x00000000
	.word 0x8E230018
	.word 0x00408021
	.word 0x00031903
	.word 0x30740FFF
	.word 0x0C00FB59
	.word 0x02802021
	.word 0x86030098
	.word 0x00000000
	.word 0x00430018
	.word 0x02802021
	.word 0x96220046
	.word 0x00001812
	.word 0x0003AB03
	.word 0x8E434F6C
	.word 0x00551021
	.word 0x0C00FB8D
	.word 0xA46200A4
	.word 0x86030098
	.word 0x00000000
	.word 0x00430018
	.word 0x0000A812
	.word 0x86020094
	.word 0x00000000
	.word 0x02A20018
	.word 0x00001012
	.word 0x00000000
	.word 0x00000000
	.word 0x0043001A
	.word 0x14600002
	.word 0x00000000
	.word 0x0007000D
	.L801A7490:
	.word 0x2401FFFF
	.word 0x14610004
	.word 0x3C018000
	.word 0x14410002
	.word 0x00000000
	.word 0x0006000D
	.L801A74A8:
	.word 0x00001812
	.word 0x8E22001C
	.word 0x00000000
	.word 0x00021103
	.word 0x30540FFF
	.word 0x02802021
	.word 0x0C00FB8D
	.word 0x00039903
	.word 0x00530018
	.word 0x8E444F6C
	.word 0x96220042
	.word 0x00001812
	.word 0x00039D03
	.word 0x94830038
	.word 0x00531021
	.word 0x00431023
	.word 0xA48200A0
	.word 0x86020096
	.word 0x00000000
	.word 0x02A20018
	.word 0x00001812
	.word 0x86020098
	.word 0x00000000
	.word 0x0062001A
	.word 0x14400002
	.word 0x00000000
	.word 0x0007000D
	.L801A7514:
	.word 0x2401FFFF
	.word 0x14410004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801A752C:
	.word 0x00001012
	.word 0x02802021
	.word 0x0C00FB59
	.word 0x00028103
	.word 0x00500018
	.word 0x8E444F6C
	.word 0x96220044
	.word 0x00001812
	.word 0x00038503
	.word 0x9483003C
	.word 0x00501021
	.word 0x00431023
	.word 0xA48200A2
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A7588
	.ent	func_801A7588
func_801A7588:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F6C) # high
	lw	$4,%lo(D_801E4F6C)($2)
	lui	$2,%hi(D_801E4F70) # high
	lw	$5,%lo(D_801E4F70)($2)
	lw	$3,68($4)
	#nop
	sh	$0,0($3)
	lhu	$4,36($4)
	lui	$2,%hi(D_801E4F8C) # high
	sw	$0,%lo(D_801E4F8C)($2)
	sh	$4,62($5)
	sw	$0,48($3)
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$0,8($3)
	.set	macro
	.set	reorder

	.end	func_801A7588
	.align	2
	.globl	func_801A75C0
	.ent	func_801A75C0
func_801A75C0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$5,%lo(D_801E4F70)($2)
	lw	$2,%lo(D_801E4F8C)($4)
	lhu	$3,74($5)
	addu	$2,$2,2
	sw	$2,%lo(D_801E4F8C)($4)
	srl	$3,$3,8
	sll	$3,$3,7
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$3,62($5)
	.set	macro
	.set	reorder

	.end	func_801A75C0
	.align	2
	.globl	func_801A75EC
	.ent	func_801A75EC
func_801A75EC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F8C) # high
	lw	$3,%lo(D_801E4F8C)($2)
	#nop
	lh	$4,2($3)
	#nop
	addu	$3,$3,$4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$3,%lo(D_801E4F8C)($2)
	.set	macro
	.set	reorder

	.end	func_801A75EC
 #APP
	.globl func_801A760C
func_801A760C:
	.word 0x27BDFFE8
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x3C03801E
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x9444004A
	.word 0x8C624F6C
	.word 0x00000000
	.word 0x8C500044
	.word 0x0C06859D
	.word 0x00042202
	.word 0x000211C0
	.word 0x3C05801E
	.word 0x8CA44F8C
	.word 0x96030002
	.word 0x24840002
	.word 0xACA44F8C
	.word 0x00621821
	.word 0xA6030002
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A7670
func_801A7670:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9448004A
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x31030300
	.word 0x8C440044
	.word 0x14600005
	.word 0x24020100
	.word 0x24830010
	.word 0x24070004
	.word 0x08069DAF
	.word 0x24090008
	.L801A76A8:
	.word 0x14620002
	.word 0x24830028
	.word 0x24830020
	.L801A76B4:
	.word 0x24070002
	.word 0x00004821
	.L801A76BC:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x00002821
	.word 0x00075080
	.word 0x11400016
	.word 0x24460002
	.word 0x240C7654
	.word 0x240B0002
	.word 0x00602021
	.L801A76E0:
	.word 0x00081400
	.word 0x0441000B
	.word 0x00000000
	.word 0x84C30000
	.word 0x00000000
	.word 0x106C0006
	.word 0x00000000
	.word 0x10EB0003
	.word 0x01231004
	.word 0x08069DC4
	.word 0xAC820000
	.L801A770C:
	.word 0xA4820000
	.L801A7710:
	.word 0x24C60002
	.L801A7714:
	.word 0x00084040
	.word 0x00A72821
	.word 0x00AA102A
	.word 0x1440FFEF
	.word 0x00872021
	.L801A7728:
	.word 0x3C02801E
	.word 0x03E00008
	.word 0xAC464F8C
	.globl func_801A7734
func_801A7734:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFC8
	.word 0xAFBF0030
	.word 0xAFB7002C
	.word 0xAFB60028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9454004A
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x32840300
	.word 0x8C430044
	.word 0x14800005
	.word 0x24020100
	.word 0x24630010
	.word 0x24130004
	.word 0x08069DEB
	.word 0x24150008
	.L801A7790:
	.word 0x14820003
	.word 0x00000000
	.word 0x08069DE9
	.word 0x24630020
	.L801A77A0:
	.word 0x24630028
	.L801A77A4:
	.word 0x24130002
	.word 0x0000A821
	.L801A77AC:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x00008821
	.word 0x0013B080
	.word 0x12C0001D
	.word 0x24520002
	.word 0x24170002
	.word 0x00608021
	.L801A77CC:
	.word 0x00141400
	.word 0x04410013
	.word 0x00000000
	.word 0x86440000
	.word 0x00000000
	.word 0x1080000E
	.word 0x00000000
	.word 0x0C06859D
	.word 0x00000000
	.word 0x12770006
	.word 0x00402021
	.word 0x8E020000
	.word 0x02A41804
	.word 0x00431021
	.word 0x08069E07
	.word 0xAE020000
	.L801A780C:
	.word 0x96020000
	.word 0x02A41804
	.word 0x00431021
	.word 0xA6020000
	.L801A781C:
	.word 0x26520002
	.L801A7820:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0236102A
	.word 0x1440FFE7
	.word 0x02138021
	.L801A7834:
	.word 0x3C02801E
	.word 0xAC524F8C
	.word 0x8FBF0030
	.word 0x8FB7002C
	.word 0x8FB60028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0038
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A786C
func_801A786C:
	.word 0x00002821
	.word 0x3C02801E
	.word 0x24097654
	.word 0x8C424F8C
	.word 0x3C03801E
	.word 0x24460002
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x8C634F70
	.word 0x8C420044
	.word 0x9467004A
	.word 0x24480010
	.L801A789C:
	.word 0x00071400
	.word 0x0441000A
	.word 0x00000000
	.word 0x84C40000
	.word 0x00000000
	.word 0x10890005
	.word 0x01051021
	.word 0x8C430000
	.word 0x00042200
	.word 0x00641821
	.word 0xAC430000
	.L801A78C8:
	.word 0x24C60002
	.L801A78CC:
	.word 0x24A50004
	.word 0x28A20010
	.word 0x1440FFF1
	.word 0x00073840
	.word 0x3C02801E
	.word 0x03E00008
	.word 0xAC464F8C
 #NO_APP
	.align	2
	.globl	func_801A78E8
	.ent	func_801A78E8
func_801A78E8:
	.frame	$sp,32,$31		# vars= 0, regs= 3/0, args= 16, extra= 0
	.mask	0x80030000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,32
	sw	$17,20($sp)
	lui	$17,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F6C)($17)
	sw	$31,24($sp)
	sw	$16,16($sp)
	lw	$16,68($2)
	lui	$3,%hi(D_801AF590) # high
	lb	$2,55($16)
	addiu	$3,$3,%lo(D_801AF590) # low
	sh	$0,66($16)
	sh	$0,68($16)
	sh	$0,70($16)
	sll	$2,$2,2
	addu	$2,$2,$3
	lw	$2,0($2)
	#nop
	jal	$31,$2
	lw	$4,%lo(D_801E4F6C)($17)
	#nop
	lhu	$2,160($4)
	lhu	$3,56($4)
	#nop
	addu	$2,$2,$3
	sh	$2,66($16)
	lhu	$2,162($4)
	lui	$5,%hi(D_801E4F8C) # high
	sh	$2,68($16)
	lhu	$3,164($4)
	lw	$2,%lo(D_801E4F8C)($5)
	lhu	$4,60($4)
	addu	$2,$2,2
	addu	$3,$3,$4
	sw	$2,%lo(D_801E4F8C)($5)
	sh	$3,70($16)
	lw	$31,24($sp)
	lw	$17,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,32
	j	$31
	.end	func_801A78E8
	.align	2
	.globl	func_801A7990
	.ent	func_801A7990
func_801A7990:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F6C)($2)
	#nop
	lw	$3,68($2)
	li	$2,2			# 0x00000002
	sb	$2,55($3)
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A7990
	.align	2
	.globl	func_801A79C0
	.ent	func_801A79C0
func_801A79C0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F6C)($2)
	lui	$4,%hi(D_801E4F8C) # high
	lw	$3,68($2)
	li	$2,3			# 0x00000003
	sb	$2,55($3)
	lui	$3,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F8C)($4)
	lw	$5,%lo(D_801E4F88)($3)
	lhu	$3,2($2)
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($4)
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$3,182($5)
	.set	macro
	.set	reorder

	.end	func_801A79C0
 #APP
	.globl func_801A79F8
func_801A79F8:
	.word 0x27BDFFE0
	.word 0x3C02801E
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8C424F70
	.word 0x8E234F6C
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x9445004A
	.word 0x8C700044
	.word 0x30A200FF
	.word 0x2442FFF9
	.word 0x00052202
	.word 0x0C0685DA
	.word 0xA202004A
	.word 0x8E244F6C
	.word 0x00000000
	.word 0x8C8300FC
	.word 0x00402821
	.word 0xAE050008
	.word 0xAE05000C
	.word 0xAE03004C
	.word 0x8CA50000
	.word 0x8C8200FC
	.word 0x3C04801E
	.word 0x00A21021
	.word 0xAE020030
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x8C824F8C
	.word 0x946300CA
	.word 0x24420002
	.word 0xAC824F8C
	.word 0xA6030034
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A7A98
	.ent	func_801A7A98
func_801A7A98:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F6C) # high
	lui	$2,%hi(D_801E4F70) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F70)($2)
	lw	$3,%lo(D_801E4F6C)($3)
	lhu	$2,74($2)
	lw	$3,68($3)
	srl	$2,$2,8
	sb	$2,56($3)
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	lhu	$2,2($2)
	#nop
	sb	$2,57($3)
	sra	$2,$2,8
	sb	$2,58($3)
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($4)
	.set	macro
	.set	reorder

	.end	func_801A7A98
	.align	2
	.globl	func_801A7AEC
	.ent	func_801A7AEC
func_801A7AEC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F6C) # high
	lui	$2,%hi(D_801E4F70) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F70)($2)
	lw	$3,%lo(D_801E4F6C)($3)
	lhu	$2,74($2)
	lw	$3,68($3)
	srl	$2,$2,8
	sb	$2,60($3)
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	lhu	$2,2($2)
	#nop
	sb	$2,61($3)
	sra	$2,$2,8
	sb	$2,62($3)
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($4)
	.set	macro
	.set	reorder

	.end	func_801A7AEC
 #APP
	.globl func_801A7B40
func_801A7B40:
	.word 0x27BDFFE0
	.word 0x3C03801E
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8E224F8C
	.word 0x8C634F6C
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x94440002
	.word 0x8C700044
	.word 0x0C068477
	.word 0x00000000
	.word 0x84460094
	.word 0x8E040014
	.word 0x84470098
	.word 0x8E05001C
	.word 0x00063200
	.word 0x0C068865
	.word 0x00073A00
	.word 0x8E234F8C
	.word 0x00021100
	.word 0xAE02001C
	.word 0x24630004
	.word 0xAE234F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A7BB8
	.ent	func_801A7BB8
func_801A7BB8:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A1674
	li	$4,256			# 0x00000100
	.set	macro
	.set	reorder

	move	$4,$2
	.set	noreorder
	.set	nomacro
	bgez	$4,$L212
	lui	$5,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	nor	$2,$0,$4
	addu	$4,$2,1
$L212:
	lw	$3,%lo(D_801E4F8C)($5)
	#nop
	lh	$2,2($3)
	#nop
	slt	$2,$2,$4
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L215
	addu	$2,$3,6
	.set	macro
	.set	reorder

	lh	$4,4($3)
	#nop
	addu	$2,$3,$4
$L215:
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($5)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A7BB8
 #APP
	.globl func_801A7C14
func_801A7C14:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x00000000
	.word 0x00022202
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x30830080
	.word 0x8C500044
	.word 0x10600004
	.word 0x00000000
	.word 0x0C0685B3
	.word 0x3084007F
	.word 0x00402021
	.L801A7C58:
	.word 0x8E03000C
	.word 0x000410C0
	.word 0x00621821
	.word 0xAE030008
	.word 0x8C640000
	.word 0x8E02004C
	.word 0x00000000
	.word 0x00821021
	.word 0x3C04801E
	.word 0xAE020030
	.word 0x8C824F8C
	.word 0x94630004
	.word 0x24420002
	.word 0xAC824F8C
	.word 0xA6030034
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A7CA8
func_801A7CA8:
	.word 0x3C04801E
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x8C844F6C
	.word 0x24420002
	.word 0xAC624F8C
	.word 0x8C830044
	.word 0x24027F80
	.word 0x03E00008
	.word 0xA4620034
	.globl func_801A7CD0
func_801A7CD0:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFD8
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x84440002
	.word 0x0C068477
	.word 0x00009821
	.word 0x24520094
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x8C634F6C
	.word 0x9442004A
	.word 0x8C630044
	.word 0x00028840
	.word 0x24700014
	.L801A7D20:
	.word 0x00111400
	.word 0x0441000B
	.word 0x00000000
	.word 0x86440000
	.word 0x00000000
	.word 0x10800007
	.word 0x00000000
	.word 0x0C06859D
	.word 0x00000000
	.word 0x8E030000
	.word 0x00021200
	.word 0x00621821
	.word 0xAE030000
	.L801A7D54:
	.word 0x26100004
	.word 0x26520002
	.word 0x26730001
	.word 0x2A620003
	.word 0x1440FFEE
	.word 0x00118840
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A7DA0
func_801A7DA0:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB00010
	.word 0x9450004A
	.word 0x8E224F6C
	.word 0x00108202
	.word 0x8C520044
	.word 0x0C0686C5
	.word 0x02002021
	.word 0x8E224F6C
	.word 0x00000000
	.word 0x944200FC
	.word 0x02002021
	.word 0x0C0686E3
	.word 0xA6420040
	.word 0x3C04801E
	.word 0x8C834F8C
	.word 0xA6420048
	.word 0x24630002
	.word 0xAC834F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A7E20
func_801A7E20:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x8C634F6C
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x84440002
	.word 0x8C700044
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C634F70
	.word 0x00402021
	.word 0x8462004A
	.word 0x00000000
	.word 0x00402821
	.word 0x30428000
	.word 0x10400004
	.word 0x24860094
	.word 0x26070010
	.word 0x08069FA1
	.word 0x2486008C
	.L801A7E7C:
	.word 0x26070014
	.word 0x00052840
	.L801A7E84:
	.word 0x00002021
	.L801A7E88:
	.word 0x00051400
	.word 0x04410005
	.word 0x00E41821
	.word 0x84C20000
	.word 0x00000000
	.word 0x00021200
	.word 0xAC620000
	.L801A7EA4:
	.word 0x24C60002
	.word 0x24840004
	.word 0x28820010
	.word 0x1440FFF5
	.word 0x00052840
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A7EE0
func_801A7EE0:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x8C634F6C
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x84440002
	.word 0x8C700044
	.word 0x0C068477
	.word 0x26100022
	.word 0x3C03801E
	.word 0x8C634F70
	.word 0x24460094
	.word 0x9462004A
	.word 0x00002021
	.word 0x00022840
	.L801A7F24:
	.word 0x00051400
	.word 0x04410004
	.word 0x00C41021
	.word 0x84430000
	.word 0x02041021
	.word 0xA4430000
	.L801A7F3C:
	.word 0x24840002
	.word 0x28820006
	.word 0x1440FFF7
	.word 0x00052840
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A7F74
	.ent	func_801A7F74
func_801A7F74:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A7F74
 #APP
	.globl func_801A7F7C
func_801A7F7C:
	.word 0x3C05801E
	.word 0x3C06801E
	.word 0x8CA34F6C
	.word 0x8CC24F74
	.word 0x27BDFFD0
	.word 0xAFBF0028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0xAC600000
	.word 0x8C42007C
	.word 0x3C04801E
	.word 0xAC620004
	.word 0x8C620000
	.word 0x24915018
	.word 0x00511021
	.word 0x90430000
	.word 0x240200FF
	.word 0x1062004E
	.word 0x3C14801E
	.word 0x00A08021
	.word 0x3C15801E
	.word 0x00C09821
	.word 0x3C02801B
	.word 0x2452F604
	.L801A7FEC:
	.word 0x8E024F6C
	.word 0x00000000
	.word 0x8C420000
	.word 0x8E834F70
	.word 0x02221021
	.word 0x90420000
	.word 0x00000000
	.word 0xA0620042
	.word 0x8E844F70
	.word 0x8E654F74
	.word 0x90820042
	.word 0x8CA30090
	.word 0x00021200
	.word 0x00433021
	.word 0x94C20048
	.word 0x8C830038
	.word 0x30420FFF
	.word 0x00021080
	.word 0x00431021
	.word 0xAC82004C
	.word 0x94C2004C
	.word 0x00000000
	.word 0x30420001
	.word 0x10400019
	.word 0xAEA64F88
	.word 0x8E034F6C
	.word 0x8CA2007C
	.word 0x00000000
	.word 0xAC620004
	.word 0x8CA200D8
	.word 0x3C038000
	.word 0x00431025
	.word 0xACA2007C
	.word 0x90C2001C
	.word 0x00000000
	.word 0x00021080
	.word 0x00521021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E634F74
	.word 0x8E044F6C
	.word 0x8C62007C
	.word 0x00000000
	.word 0xAC6200D8
	.word 0x8C820004
	.word 0x0806A038
	.word 0xAC62007C
	.L801A80B0:
	.word 0x8CA2007C
	.word 0x3C038000
	.word 0x00431025
	.word 0xACA2007C
	.word 0x90C2001C
	.word 0x00000000
	.word 0x00021080
	.word 0x00521021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.L801A80E0:
	.word 0x8E034F6C
	.word 0x00000000
	.word 0x8C620000
	.word 0x00000000
	.word 0x24420001
	.word 0xAC620000
	.word 0x02221021
	.word 0x90430000
	.word 0x240200FF
	.word 0x1462FFB9
	.word 0x00000000
	.L801A810C:
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A8134
	.ent	func_801A8134
func_801A8134:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A8134
	.align	2
	.globl	func_801A814C
	.ent	func_801A814C
func_801A814C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F8C) # high
	lw	$3,%lo(D_801E4F8C)($2)
	#nop
	lh	$4,2($3)
	#nop
	addu	$3,$3,$4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$3,%lo(D_801E4F8C)($2)
	.set	macro
	.set	reorder

	.end	func_801A814C
 #APP
	.globl func_801A816C
func_801A816C:
	.word 0x3C08801E
	.word 0x3C05801E
	.word 0x8CA34F70
	.word 0x8D024F88
	.word 0x90630043
	.word 0x00000000
	.word 0x00431021
	.word 0x90440044
	.word 0x3C07801E
	.word 0x24830001
	.word 0x00042600
	.word 0x00042583
	.word 0xA0430044
	.word 0x8CE34F8C
	.word 0x8CA24F70
	.word 0x8D054F88
	.word 0x90420043
	.word 0x24660004
	.word 0x000210C0
	.word 0x00451021
	.word 0x84650002
	.word 0x00441021
	.word 0xAC460024
	.word 0x00651821
	.word 0x03E00008
	.word 0xACE34F8C
 #NO_APP
	.align	2
	.globl	func_801A81D4
	.ent	func_801A81D4
func_801A81D4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$5,%hi(D_801E4F88) # high
	lui	$4,%hi(D_801E4F70) # high
	lw	$3,%lo(D_801E4F70)($4)
	lw	$2,%lo(D_801E4F88)($5)
	lbu	$3,67($3)
	#nop
	addu	$2,$2,$3
	lbu	$3,68($2)
	#nop
	addu	$3,$3,-1
	sb	$3,68($2)
	sll	$3,$3,24
	lw	$2,%lo(D_801E4F70)($4)
	sra	$3,$3,22
	lbu	$2,67($2)
	lw	$4,%lo(D_801E4F88)($5)
	sll	$2,$2,3
	addu	$2,$2,$4
	addu	$2,$2,$3
	lw	$3,36($2)
	lui	$2,%hi(D_801E4F8C) # high
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$3,%lo(D_801E4F8C)($2)
	.set	macro
	.set	reorder

	.end	func_801A81D4
	.align	2
	.globl	func_801A8230
	.ent	func_801A8230
func_801A8230:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lui	$5,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F70)($2)
	lw	$4,%lo(D_801E4F8C)($5)
	lhu	$3,74($2)
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	lh	$4,2($4)
	srl	$3,$3,14
	addu	$2,$2,$3
	sb	$4,32($2)
	lw	$2,%lo(D_801E4F8C)($5)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($5)
	.set	macro
	.set	reorder

	.end	func_801A8230
	.align	2
	.globl	func_801A8270
	.ent	func_801A8270
func_801A8270:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A8270
	.align	2
	.globl	func_801A8288
	.ent	func_801A8288
func_801A8288:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A8288
	.align	2
	.globl	func_801A82A0
	.ent	func_801A82A0
func_801A82A0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F8C) # high
	lui	$2,%hi(D_801E4F7C) # high
	lw	$3,%lo(D_801E4F8C)($4)
	lw	$2,%lo(D_801E4F7C)($2)
	lh	$5,2($3)
	lh	$3,4($3)
	addu	$2,$2,$5
	sb	$3,20($2)
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	addu	$2,$2,6
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($4)
	.set	macro
	.set	reorder

	.end	func_801A82A0
	.align	2
	.globl	func_801A82D4
	.ent	func_801A82D4
func_801A82D4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	lui	$3,%hi(D_801E4F88) # high
	lhu	$2,74($2)
	lw	$3,%lo(D_801E4F88)($3)
	srl	$2,$2,14
	addu	$3,$3,$2
	lbu	$2,32($3)
	#nop
	addu	$2,$2,-1
	sb	$2,32($3)
	sll	$2,$2,24
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L225
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	lh	$4,2($2)
	.set	noreorder
	.set	nomacro
	j	$L227
	addu	$2,$2,$4
	.set	macro
	.set	reorder

$L225:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
$L227:
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A82D4
	.align	2
	.globl	func_801A8334
	.ent	func_801A8334
func_801A8334:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F8C) # high
	lui	$3,%hi(D_801E4F7C) # high
	lw	$2,%lo(D_801E4F8C)($4)
	lw	$3,%lo(D_801E4F7C)($3)
	lh	$2,2($2)
	#nop
	addu	$3,$3,$2
	lbu	$2,20($3)
	#nop
	addu	$2,$2,-1
	sb	$2,20($3)
	sll	$2,$2,24
	beq	$2,$0,$L229
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	lh	$3,4($2)
	.set	noreorder
	.set	nomacro
	j	$L231
	addu	$2,$2,$3
	.set	macro
	.set	reorder

$L229:
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	addu	$2,$2,6
$L231:
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($4)
	.set	macro
	.set	reorder

	.end	func_801A8334
 #APP
	.globl func_801A8394
func_801A8394:
	.word 0x3C03801E
	.word 0x3C04801E
	.word 0x8C824F8C
	.word 0x8C654F88
	.word 0x94430002
	.word 0x24420004
	.word 0xAC824F8C
	.word 0x03E00008
	.word 0xA4A30012
 #NO_APP
	.align	2
	.globl	func_801A83B8
	.ent	func_801A83B8
func_801A83B8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F88) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$6,%lo(D_801E4F88)($2)
	lw	$2,%lo(D_801E4F8C)($4)
	lbu	$5,27($6)
	lhu	$3,2($2)
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($4)
	addu	$3,$3,$5
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$3,18($6)
	.set	macro
	.set	reorder

	.end	func_801A83B8
	.align	2
	.globl	func_801A83E4
	.ent	func_801A83E4
func_801A83E4:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801A1674
	li	$4,256			# 0x00000100
	.set	macro
	.set	reorder

	move	$4,$2
	.set	noreorder
	.set	nomacro
	bgez	$4,$L234
	lui	$5,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	nor	$2,$0,$4
	addu	$4,$2,1
$L234:
	lw	$3,%lo(D_801E4F8C)($5)
	#nop
	lh	$2,2($3)
	#nop
	slt	$2,$2,$4
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L237
	addu	$2,$3,6
	.set	macro
	.set	reorder

	lh	$4,4($3)
	#nop
	addu	$2,$3,$4
$L237:
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($5)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A83E4
	.align	2
	.globl	func_801A8440
	.ent	func_801A8440
func_801A8440:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A8440
	.align	2
	.globl	func_801A8448
	.ent	func_801A8448
func_801A8448:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A8448
	.align	2
	.globl	func_801A8450
	.ent	func_801A8450
func_801A8450:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	#nop
	lhu	$3,74($2)
	#nop
	andi	$2,$3,0x8000
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L241
	lui	$2,%hi(D_801E4F74) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F74)($2)
	lui	$3,%hi(D_801E4F88) # high
	lw	$2,192($2)
	lw	$3,%lo(D_801E4F88)($3)
	lbu	$2,0($2)
	.set	noreorder
	.set	nomacro
	j	$L242
	sb	$2,27($3)
	.set	macro
	.set	reorder

$L241:
	andi	$2,$3,0x1000
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L243
	lui	$4,%hi(D_801E4F88) # high
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	lw	$4,%lo(D_801E4F88)($4)
	lbu	$2,2($2)
	#nop
	sb	$2,27($4)
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$L246
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

$L243:
	lui	$3,%hi(D_801E4F88) # high
	lui	$2,%hi(D_801E4F7C) # high
	lw	$2,%lo(D_801E4F7C)($2)
	lw	$3,%lo(D_801E4F88)($3)
	lbu	$2,72($2)
	#nop
	sb	$2,27($3)
$L242:
	lui	$3,%hi(D_801E4F8C) # high
$L246:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A8450
	.align	2
	.globl	func_801A84F8
	.ent	func_801A84F8
func_801A84F8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A84F8
	.align	2
	.globl	func_801A8510
	.ent	func_801A8510
func_801A8510:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F84) # high
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	lw	$4,%lo(D_801E4F84)($4)
	lbu	$2,2($2)
	#nop
	sb	$2,6($4)
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A8510
 #APP
	.globl func_801A8540
func_801A8540:
	.word 0x3C03801E
	.word 0x3C04801E
	.word 0x8C824F8C
	.word 0x8C654F88
	.word 0x94430002
	.word 0x24420004
	.word 0xAC824F8C
	.word 0x03E00008
	.word 0xA4A30048
 #NO_APP
	.align	2
	.globl	func_801A8564
	.ent	func_801A8564
func_801A8564:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A8564
 #APP
	.globl func_801A856C
func_801A856C:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0014
	.word 0x84440002
	.word 0x0C068462
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8E054F8C
	.word 0x8C424F88
	.word 0x84A40004
	.word 0x24A30006
	.word 0xAC4300B8
	.word 0xAC4000BC
	.word 0xAC4000C0
	.word 0xAC4000C4
	.word 0x00042040
	.word 0x24840006
	.word 0x00A42821
	.word 0xAE054F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A85D4
func_801A85D4:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0014
	.word 0x84440002
	.word 0x0C068462
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8E044F8C
	.word 0x8C454F88
	.word 0x84830004
	.word 0x24820006
	.word 0xACA200B8
	.word 0xACA000BC
	.word 0x00031840
	.word 0x24630006
	.word 0x00832021
	.word 0xAE044F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A8634
	.ent	func_801A8634
func_801A8634:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A8634
	.align	2
	.globl	func_801A863C
	.ent	func_801A863C
func_801A863C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A863C
 #APP
	.globl func_801A8644
func_801A8644:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F74
	.word 0x8C634F88
	.word 0x8C4200CC
	.word 0x9066001B
	.word 0x90430010
	.word 0x8C440008
	.word 0x18600008
	.word 0x3C02801E
	.L801A866C:
	.word 0x90850000
	.word 0x00000000
	.word 0x10A60003
	.word 0x2463FFFF
	.word 0x1C60FFFB
	.word 0x24840018
	.L801A8684:
	.word 0x3C02801E
	.L801A8688:
	.word 0x8C424F70
	.word 0x90860003
	.word 0x9442004A
	.word 0x90850002
	.word 0x00021A42
	.word 0x24020002
	.word 0x10620023
	.word 0x28620003
	.word 0x10400005
	.word 0x24020001
	.word 0x10620024
	.word 0x30C20004
	.word 0x0806A1D5
	.word 0x00000000
	.L801A86C0:
	.word 0x24020003
	.word 0x10620015
	.word 0x24020004
	.word 0x14620021
	.word 0x30C20004
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C04800F
	.word 0x9043001B
	.word 0x2484D148
	.word 0x00031040
	.word 0x00431021
	.word 0x00021080
	.word 0x00431021
	.word 0x00021100
	.word 0x00441021
	.word 0x8C42001C
	.word 0x00000000
	.word 0x30422000
	.word 0x14400013
	.word 0x3C03801E
	.word 0x0806A1DC
	.word 0x00000000
	.L801A871C:
	.word 0x30C20002
	.word 0x1440000E
	.word 0x3C03801E
	.word 0x0806A1DC
	.word 0x00000000
	.L801A8730:
	.word 0x30A20008
	.word 0x14400009
	.word 0x3C03801E
	.word 0x0806A1DC
	.word 0x00000000
	.L801A8744:
	.word 0x14400005
	.word 0x3C03801E
	.word 0x0806A1DC
	.word 0x00000000
	.L801A8754:
	.word 0x14400006
	.word 0x3C03801E
	.L801A875C:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84460002
	.word 0x0806A1DF
	.word 0x00461021
	.L801A8770:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.L801A877C:
	.word 0x03E00008
	.word 0xAC624F8C
	.globl func_801A8784
func_801A8784:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F70
	.word 0x8C634F74
	.word 0x9442004A
	.word 0x8C6500C0
	.word 0x00022242
	.word 0x24020002
	.word 0x10820013
	.word 0x28820003
	.word 0x10400005
	.word 0x24020001
	.word 0x10820018
	.word 0x3C02801E
	.word 0x0806A20D
	.word 0x00000000
	.L801A87C4:
	.word 0x24020003
	.word 0x1482001A
	.word 0x3C02801E
	.word 0x90A30001
	.word 0x00000000
	.word 0x30620003
	.word 0x10400020
	.word 0x30620002
	.word 0x14400019
	.word 0x3C03801E
	.word 0x0806A219
	.word 0x00000000
	.L801A87F4:
	.word 0x90A30001
	.word 0x00000000
	.word 0x30620003
	.word 0x10400017
	.word 0x30620002
	.word 0x14400016
	.word 0x3C03801E
	.word 0x0806A213
	.word 0x00000000
	.L801A8818:
	.word 0x906400D0
	.word 0x906200D1
	.word 0x00000000
	.word 0x1082000E
	.word 0x3C03801E
	.word 0x0806A213
	.word 0x00000000
	.L801A8834:
	.word 0x8C424F74
	.word 0x00000000
	.word 0x904200D0
	.word 0x00000000
	.word 0x10400006
	.word 0x3C03801E
	.L801A884C:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x0806A21C
	.word 0x00441021
	.L801A8860:
	.word 0x3C03801E
	.L801A8864:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.L801A8870:
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801A8878
	.ent	func_801A8878
func_801A8878:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$5,%hi(D_801E4F8C) # high
	lui	$3,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F8C)($5)
	lw	$3,%lo(D_801E4F74)($3)
	lh	$4,2($2)
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($5)
	lw	$2,112($3)
	sll	$4,$4,16
	addu	$2,$2,$4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,116($3)
	.set	macro
	.set	reorder

	.end	func_801A8878
 #APP
	.globl func_801A88A8
func_801A88A8:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F8C
	.word 0x8C634F70
	.word 0x94460002
	.word 0x94420004
	.word 0x9463004A
	.word 0x00021400
	.word 0x00C23025
	.word 0x30628000
	.word 0x10400007
	.word 0x27BDFFF8
	.word 0x3C02801E
	.word 0x8C454A0C
	.word 0x00000000
	.word 0x8CA2001C
	.word 0x0806A23E
	.word 0x00A22821
	.L801A88F0:
	.word 0x3C02801A
	.word 0x24450000
	.L801A88F8:
	.word 0x30627000
	.word 0x00021B03
	.word 0x24020001
	.word 0x10620005
	.word 0x24020002
	.word 0x10620008
	.word 0x3C02801E
	.word 0x0806A25E
	.word 0x00000000
	.L801A891C:
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x00C51021
	.word 0x0806A262
	.word 0xAC6200B8
	.L801A8930:
	.word 0x8C444F74
	.word 0x00C51021
	.word 0xAC8200D4
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x3C03801E
	.word 0x84420006
	.word 0x8C634F70
	.word 0x000231C0
	.word 0xAC8600DC
	.word 0x80620041
	.word 0x00000000
	.word 0x00460018
	.word 0x8C8200D4
	.word 0x00003812
	.word 0x00471021
	.word 0x0806A262
	.word 0xAC8200D8
	.L801A8978:
	.word 0x8C434F74
	.word 0x00C51021
	.word 0xAC620074
	.word 0xAC620070
	.L801A8988:
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420008
	.word 0xAC624F8C
	.word 0x27BD0008
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A89A8
	.ent	func_801A89A8
func_801A89A8:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	lui	$3,%hi(D_801E4F70) # high
	sw	$31,16($sp)
	lw	$4,204($2)
	lw	$2,%lo(D_801E4F70)($3)
	li	$3,8			# 0x00000008
	lw	$6,8($4)
	lhu	$2,74($2)
	lb	$5,16($4)
	srl	$2,$2,12
	.set	noreorder
	.set	nomacro
	bne	$2,$3,$L254
	lui	$2,%hi(D_801E4F88) # high
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	func_800C00D8
	move	$4,$6
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L264
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

$L254:
	lw	$2,%lo(D_801E4F88)($2)
	#nop
	lbu	$3,27($2)
	blez	$5,$L255
$L260:
	lbu	$2,0($6)
	#nop
	.set	noreorder
	.set	nomacro
	beq	$3,$2,$L262
	addu	$5,$5,-1
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	bgtz	$5,$L260
	addu	$6,$6,24
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L264
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

$L262:
	.set	noreorder
	.set	nomacro
	jal	func_800BFE1C
	move	$4,$6
	.set	macro
	.set	reorder

$L255:
	lui	$3,%hi(D_801E4F8C) # high
$L264:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801A89A8
	.align	2
	.globl	func_801A8A4C
	.ent	func_801A8A4C
func_801A8A4C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A8A4C
 #APP
	.globl func_801A8A54
func_801A8A54:
	.word 0x00041080
	.word 0x00441021
	.word 0x000210C0
	.word 0x00441023
	.word 0x00021080
	.word 0x3C03800F
	.word 0x2463F2D0
	.word 0x00431821
	.word 0x00003021
	.word 0x3C02801E
	.word 0x00042040
	.word 0x8C424F7C
	.word 0x2484004E
	.word 0x18A0000F
	.word 0x00442021
	.L801A8A90:
	.word 0x84820000
	.word 0x00000000
	.word 0x30420004
	.word 0x14400005
	.word 0x00000000
	.word 0x94620000
	.word 0x00000000
	.word 0x3042FFFB
	.word 0xA4620000
	.L801A8AB4:
	.word 0x24840002
	.word 0x24C60001
	.word 0x00C5102A
	.word 0x1440FFF3
	.word 0x2463009C
	.L801A8AC8:
	.word 0x03E00008
	.word 0x00000000
	.section .rodata
	.align 3
	jtbl_801AF280:
	.word .L801A8BE8
	.word .L801A8BD8
	.word .L801A8B7C
	.word .L801A8B70
	.word .L801A8B44
	.section .text
	.globl func_801A8AD0
	func_801A8AD0:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x8C420090
	.word 0x00000000
	.word 0x9046001B
	.word 0x00000000
	.word 0x28C20003
	.word 0x10400002
	.word 0x00002021
	.word 0x2404FFFF
	.L801A8B00:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x00000000
	.word 0x84420002
	.word 0x00000000
	.word 0x2443FFFF
	.word 0x2C620005
	.word 0x10400049
	.word 0x24060004
	.word 0x3C02801B
	.word 0x2442F280
	.word 0x00031880
	.word 0x00621821
	.word 0x8C620000
	.word 0x00000000
	.word 0x00400008
	.word 0x00000000
	.L801A8B44:
	.word 0x3C02800F
	.word 0x2443F2D0
	.word 0x24050007
	.L801A8B50:
	.word 0x94620000
	.word 0x24A5FFFF
	.word 0x00461025
	.word 0xA4620000
	.word 0x1CA0FFFB
	.word 0x2463009C
	.word 0x0806A31A
	.word 0x3C03801E
	.L801A8B70:
	.word 0x00002021
	.word 0x0806A317
	.word 0x24050007
	.L801A8B7C:
	.word 0x14800004
	.word 0x24040003
	.word 0x00002021
	.word 0x0806A2E5
	.word 0x24050003
	.L801A8B90:
	.word 0x24050004
	.L801A8B94:
	.word 0x00041080
	.word 0x00441021
	.word 0x000210C0
	.word 0x00441023
	.word 0x00021080
	.word 0x3C03800F
	.word 0x2463F2D0
	.word 0x18A0002C
	.word 0x00431821
	.L801A8BB8:
	.word 0x94620000
	.word 0x24A5FFFF
	.word 0x00461025
	.word 0xA4620000
	.word 0x1CA0FFFB
	.word 0x2463009C
	.word 0x0806A31A
	.word 0x3C03801E
	.L801A8BD8:
	.word 0x1080001C
	.word 0x24040003
	.word 0x0806A317
	.word 0x24050004
	.L801A8BE8:
	.word 0x10800003
	.word 0x00002021
	.word 0x0806A300
	.word 0x24050003
	.L801A8BF8:
	.word 0x24040003
	.word 0x24050004
	.L801A8C00:
	.word 0x00041080
	.word 0x00441021
	.word 0x000210C0
	.word 0x00441023
	.word 0x00021080
	.word 0x3C03800F
	.word 0x2463F2D0
	.word 0x18A00011
	.word 0x00431821
	.L801A8C24:
	.word 0x94620000
	.word 0x24A5FFFF
	.word 0x00461025
	.word 0xA4620000
	.word 0x1CA0FFFB
	.word 0x2463009C
	.word 0x0806A31A
	.word 0x3C03801E
	.L801A8C44:
	.word 0x10800004
	.word 0x24040003
	.L801A8C4C:
	.word 0x00002021
	.word 0x0806A317
	.word 0x24050003
	.L801A8C58:
	.word 0x24050004
	.L801A8C5C:
	.word 0x0C06A295
	.word 0x00000000
	.L801A8C64:
	.word 0x3C03801E
	.L801A8C68:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
 #NO_APP
	.align	2
	.globl	func_801A8C84
	.ent	func_801A8C84
func_801A8C84:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A8C84
 #APP
	.globl func_801A8C8C
func_801A8C8C:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE0
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x00000000
	.word 0x00021302
	.word 0x2443FFFF
	.word 0x2C620008
	.word 0x1040005F
	.word 0x3C02801B
	.word 0x2442F298
	.word 0x00031880
	.word 0x00621821
	.word 0x8C620000
	.word 0x00000000
	.word 0x00400008
	.word 0x00000000
	.word 0x0C02F565
	.word 0x00000000
	.word 0x0806A3B1
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C504A08
	.word 0x00000000
	.word 0x8E040020
	.word 0x0C030EF8
	.word 0x02042021
	.word 0x0806A3B1
	.word 0x3C03801E
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x24060080
	.word 0x8C424F8C
	.word 0x8C704A08
	.word 0x90510002
	.word 0x8E040024
	.word 0x90450003
	.word 0x02042021
	.word 0x0C00C24F
	.word 0x24A50001
	.word 0x3C03801E
	.word 0x8C644F7C
	.word 0x00111880
	.word 0x00641821
	.word 0x0806A3B0
	.word 0xAC620168
	.word 0x00008021
	.word 0x3C12801E
	.L801A8D5C:
	.word 0x8E434F7C
	.word 0x00101080
	.word 0x00431021
	.word 0x8C510168
	.word 0x00000000
	.word 0x12200003
	.word 0x00000000
	.word 0x0C00C22C
	.word 0x02202021
	.L801A8D80:
	.word 0x26100001
	.word 0x2A020003
	.word 0x1440FFF4
	.word 0x3C03801E
	.word 0x0806A3B1
	.word 0x00000000
	.word 0x3C03800E
	.word 0x3C02800E
	.word 0x24473D70
	.word 0x24663D80
	.word 0x88E40003
	.word 0x98E40000
	.word 0x88E50007
	.word 0x98E50004
	.word 0xA8C40003
	.word 0xB8C40000
	.word 0xA8C50007
	.word 0xB8C50004
	.word 0x3C03800E
	.word 0x3C02800E
	.word 0x24473D78
	.word 0x24663D88
	.word 0x88E40003
	.word 0x98E40000
	.word 0x88E50007
	.word 0x98E50004
	.word 0xA8C40003
	.word 0xB8C40000
	.word 0xA8C50007
	.word 0xB8C50004
	.word 0x3C028010
	.word 0x9443A500
	.word 0x3C02800F
	.word 0xA44302EA
	.word 0x3C02800F
	.word 0x944302A0
	.word 0x3C02800F
	.word 0x0806A3B0
	.word 0xA44302B8
	.word 0x0C02DF48
	.word 0x24040001
	.word 0x0806A3B1
	.word 0x3C03801E
	.word 0x0C02DF48
	.word 0x00002021
	.word 0x0806A3B1
	.word 0x3C03801E
	.L801A8E3C:
	.word 0x3C02801E
	.word 0x8C424F84
	.word 0x00000000
	.word 0x94420008
	.word 0x00000000
	.word 0x30422000
	.word 0x1440001B
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x3C02800E
	.word 0x8C830094
	.word 0x94850098
	.word 0x24503D70
	.word 0xAC433D70
	.word 0xA6050004
	.word 0x9483008C
	.word 0x3C028010
	.word 0xA443A500
	.word 0x3C02801E
	.word 0x9483008E
	.word 0x8C444F8C
	.word 0x3C02800F
	.word 0xA44302A0
	.word 0x84840002
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C04800E
	.word 0x8C430094
	.word 0x94420098
	.word 0x24903D78
	.word 0xAC833D78
	.word 0xA6020004
	.L801A8EC0:
	.word 0x3C03801E
	.L801A8EC4:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A8EF0
	.ent	func_801A8EF0
func_801A8EF0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$5,%hi(D_801E4F8C) # high
	lui	$2,%hi(D_801E4F88) # high
	lw	$4,%lo(D_801E4F8C)($5)
	lw	$2,%lo(D_801E4F88)($2)
	lh	$3,2($4)
	addu	$4,$4,6
	sll	$3,$3,2
	addu	$2,$2,$3
	sw	$4,184($2)
	lw	$3,%lo(D_801E4F8C)($5)
	#nop
	lh	$2,4($3)
	#nop
	sll	$2,$2,1
	addu	$2,$2,6
	addu	$3,$3,$2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$3,%lo(D_801E4F8C)($5)
	.set	macro
	.set	reorder

	.end	func_801A8EF0
 #APP
	.globl func_801A8F38
func_801A8F38:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x00000000
	.word 0x30828000
	.word 0x10400007
	.word 0x3C02801E
	.word 0x8C434F84
	.word 0x30847FFF
	.word 0x94620008
	.word 0x00042027
	.word 0x0806A3E1
	.word 0x00441024
	.L801A8F70:
	.word 0x8C434F84
	.word 0x00000000
	.word 0x94620008
	.word 0x30847FFF
	.word 0x00441025
	.L801A8F84:
	.word 0xA4620008
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801A8FA0
	.ent	func_801A8FA0
func_801A8FA0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F88) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($4)
	lw	$3,%lo(D_801E4F88)($3)
	addu	$2,$2,2
	sw	$2,%lo(D_801E4F8C)($4)
	lhu	$4,148($3)
	lui	$2,%hi(D_800F02C0) # high
	sh	$4,%lo(D_800F02C0)($2)
	lhu	$4,150($3)
	lhu	$3,152($3)
	addiu	$2,$2,%lo(D_800F02C0) # low
	sh	$4,2($2)
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$3,4($2)
	.set	macro
	.set	reorder

	.end	func_801A8FA0
 #APP
	.globl func_801A8FDC
func_801A8FDC:
	.word 0x3C04801E
	.word 0x90825E54
	.word 0x27BDFFE8
	.word 0x10400008
	.word 0xAFBF0010
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x0806A465
	.word 0xA462003E
	.L801A900C:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9443004A
	.word 0x240200FF
	.word 0xA0825E54
	.word 0x30628000
	.word 0x1040000B
	.word 0x3C02801E
	.word 0x30637FFF
	.word 0x8C424F74
	.word 0x00033242
	.word 0x8C4500B8
	.word 0x30C20020
	.word 0x10400032
	.word 0x3C02801E
	.word 0x30C6001F
	.word 0x0806A450
	.word 0x24C6016B
	.L801A9058:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x00033242
	.word 0x94470002
	.word 0x240400FF
	.word 0x30E300FF
	.word 0x14640007
	.word 0x00073A03
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x8C4500B8
	.word 0x0806A444
	.word 0x3C02801E
	.L801A9090:
	.word 0x30620080
	.word 0x10400009
	.word 0x3C02801E
	.word 0x3063007F
	.word 0x24424A08
	.word 0x00031880
	.word 0x00621821
	.word 0x8C650000
	.word 0x00073B00
	.word 0x0806A443
	.word 0x00A72821
	.L801A90BC:
	.word 0x24424A08
	.word 0x00031880
	.word 0x00621021
	.word 0x8C450000
	.word 0x30E200FF
	.word 0x1044000E
	.word 0x3C02801B
	.word 0x2442F2CC
	.word 0x8C44001C
	.word 0x00000000
	.word 0x00821021
	.word 0x00431821
	.word 0x8C630000
	.word 0x00000000
	.word 0x00431021
	.word 0x00071880
	.word 0x00431021
	.word 0x8C440000
	.word 0x00000000
	.word 0x00A42821
	.L801A910C:
	.word 0x3C02801E
	.L801A9110:
	.word 0x8C444F74
	.word 0x3C03801E
	.word 0x908200A2
	.word 0x24634A08
	.word 0x00C23021
	.word 0x00061080
	.word 0x00431021
	.word 0xAC450000
	.word 0x848200A0
	.word 0x00000000
	.word 0x00C23021
	.word 0x3C02801E
	.L801A9140:
	.word 0x3C07801B
	.word 0x30C4FFFF
	.word 0x00003021
	.word 0x8C424F74
	.word 0x24E791A4
	.word 0x0C026D71
	.word 0xAC4500B4
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x8446004A
	.word 0x00000000
	.word 0x18C00004
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x0806A464
	.word 0x24420004
	.L801A9184:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.L801A9190:
	.word 0xAC624F8C
	.L801A9194:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A91A4
	.ent	func_801A91A4
func_801A91A4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E5E54) # high
	.set	noreorder
	.set	nomacro
	j	$31
	sb	$0,%lo(D_801E5E54)($2)
	.set	macro
	.set	reorder

	.end	func_801A91A4
	.align	2
	.globl	func_801A91B0
	.ent	func_801A91B0
func_801A91B0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F74) # high
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	lw	$4,%lo(D_801E4F74)($4)
	lbu	$2,2($2)
	#nop
	sb	$2,162($4)
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A91B0
 #APP
	.globl func_801A91E0
func_801A91E0:
	.word 0x27BDFFE8
	.word 0x3C02801E
	.word 0x90435E55
	.word 0x24455E55
	.word 0x14600008
	.word 0xAFBF0010
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x0806A490
	.word 0xA462003E
	.L801A9214:
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x8C4400B8
	.word 0x0C02CBFE
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0xAC624F8C
	.L801A9240:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A9250
	.ent	func_801A9250
func_801A9250:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E5E54) # high
	lbu	$2,%lo(D_801E5E54)($2)
	#nop
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L274
	lui	$3,%hi(D_801E4F70) # high
	.set	macro
	.set	reorder

	lui	$2,%hi(D_801E5E55) # high
	lbu	$2,%lo(D_801E5E55)($2)
	#nop
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L272
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$L271
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

$L272:
	lui	$3,%hi(D_801E4F70) # high
$L274:
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	lw	$3,%lo(D_801E4F70)($3)
	lhu	$2,200($2)
	#nop
	sh	$2,62($3)
$L271:
	j	$31
	.end	func_801A9250
 #APP
	.globl func_801A92B0
func_801A92B0:
	.word 0x3C05801E
	.word 0x8CA34F70
	.word 0x00000000
	.word 0x9464004A
	.word 0x00000000
	.word 0x30828000
	.word 0x10400002
	.word 0x2402FFFF
	.word 0xA0620045
	.L801A92D4:
	.word 0x30824000
	.word 0x10400004
	.word 0x00000000
	.word 0x8CA24F70
	.word 0x00000000
	.word 0xA0400045
	.L801A92EC:
	.word 0x8CA24F70
	.word 0x3C03801E
	.word 0x90440044
	.word 0x24634F98
	.word 0x00831821
	.word 0x90620000
	.word 0x00000000
	.word 0x34420080
	.word 0xA0620000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801A9328
	.ent	func_801A9328
func_801A9328:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_800EF724) # high
	lui	$5,%hi(D_801E4F8C) # high
	lhu	$2,%lo(D_800EF724)($4)
	lw	$3,%lo(D_801E4F8C)($5)
	ori	$2,$2,0x8000
	addu	$3,$3,2
	sh	$2,%lo(D_800EF724)($4)
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$3,%lo(D_801E4F8C)($5)
	.set	macro
	.set	reorder

	.end	func_801A9328
 #APP
	.globl func_801A934C
func_801A934C:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x3C06801E
	.word 0x8C424F88
	.word 0x8C654F7C
	.word 0x9044001B
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00041880
	.word 0x00651821
	.word 0x00042040
	.word 0x00852021
	.word 0x9442004A
	.word 0x24050001
	.word 0x00023B02
	.word 0x8CC24F8C
	.word 0x8C660060
	.word 0x84430002
	.word 0x8482004E
	.word 0x10E50010
	.word 0x00431024
	.word 0x28E20002
	.word 0x10400005
	.word 0x00000000
	.word 0x10E00008
	.word 0x00000000
	.word 0x0806A4FE
	.word 0x3C03801E
	.L801A93BC:
	.word 0x24020008
	.word 0x10E20008
	.word 0x00000000
	.word 0x0806A4FE
	.word 0x3C03801E
	.L801A93D0:
	.word 0x94C20000
	.word 0x0806A4FC
	.word 0x00431025
	.L801A93DC:
	.word 0x14400005
	.word 0x00000000
	.L801A93E4:
	.word 0x94C20000
	.word 0x00031827
	.word 0x00431024
	.L801A93F0:
	.word 0xA4C20000
	.L801A93F4:
	.word 0x3C03801E
	.L801A93F8:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x03E00008
	.word 0xAC624F8C
	.globl func_801A940C
func_801A940C:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0x8C424F8C
	.word 0x8C634F88
	.word 0x8C844F7C
	.word 0x84450002
	.word 0x3C02801E
	.word 0x9063001B
	.word 0x8C424F70
	.word 0x00031880
	.word 0x00641821
	.word 0x9442004A
	.word 0x8C630060
	.word 0x00021242
	.word 0x10400008
	.word 0x00000000
	.word 0x84620026
	.word 0x00000000
	.word 0x0045102A
	.word 0x14400008
	.word 0x3C03801E
	.word 0x0806A525
	.word 0x00000000
	.L801A946C:
	.word 0x84620026
	.word 0x00000000
	.word 0x00A2102A
	.word 0x10400006
	.word 0x3C03801E
	.L801A9480:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84450004
	.word 0x0806A528
	.word 0x00451021
	.L801A9494:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.L801A94A0:
	.word 0x03E00008
	.word 0xAC624F8C
	.globl func_801A94A8
func_801A94A8:
	.word 0x3C03800F
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x2463F738
	.word 0x9442004A
	.word 0x00000000
	.word 0x30428000
	.word 0x1040000A
	.word 0x24040004
	.word 0x2405FDFF
	.L801A94D0:
	.word 0x8C620000
	.word 0x2484FFFF
	.word 0x00451024
	.word 0xAC620000
	.word 0x1C80FFFB
	.word 0x2463002C
	.word 0x0806A543
	.word 0x3C03801E
	.L801A94F0:
	.word 0x8C620000
	.word 0x2484FFFF
	.word 0x34420200
	.word 0xAC620000
	.word 0x1C80FFFB
	.word 0x2463002C
	.word 0x3C03801E
	.L801A950C:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x03E00008
	.word 0xAC624F8C
	.globl func_801A9520
func_801A9520:
	.word 0x3C02801E
	.word 0x3C06801E
	.word 0x8C454F88
	.word 0x3C02801E
	.word 0x8CC44F8C
	.word 0x8C424F70
	.word 0x84830002
	.word 0x9442004A
	.word 0x00A32821
	.word 0x00021242
	.word 0x24030001
	.word 0x14430004
	.word 0x00000000
	.word 0x84820004
	.word 0x0806A55B
	.word 0xA4A20000
	.L801A9560:
	.word 0x84820004
	.word 0x00000000
	.word 0xA0A20000
	.L801A956C:
	.word 0x8CC24F8C
	.word 0x00000000
	.word 0x24420006
	.word 0x03E00008
	.word 0xACC24F8C
 #NO_APP
	.align	2
	.globl	func_801A9580
	.ent	func_801A9580
func_801A9580:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A9580
	.align	2
	.globl	func_801A9598
	.ent	func_801A9598
func_801A9598:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,6
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A9598
 #APP
	.globl func_801A95B0
func_801A95B0:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9443004A
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x30647000
	.word 0x00042283
	.word 0x00441021
	.word 0x84440052
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x30638000
	.word 0x84420002
	.word 0x10600003
	.word 0x00000000
	.word 0x0806A57F
	.word 0x0044102A
	.L801A95F8:
	.word 0x0082102A
	.L801A95FC:
	.word 0x10400006
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0x0806A58D
	.word 0xAC624F8C
	.L801A9618:
	.word 0x3C02801E
	.word 0x8C434F8C
	.word 0x00000000
	.word 0x84640004
	.word 0x00000000
	.word 0x00641821
	.word 0xAC434F8C
	.L801A9634:
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A963C
func_801A963C:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C424F8C
	.word 0x8C634F7C
	.word 0x84460002
	.word 0x94650038
	.word 0x00000000
	.word 0x00C52023
	.word 0x1880000E
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x8C430090
	.word 0x00051200
	.word 0x00621821
	.L801A9678:
	.word 0xAC600000
	.word 0x2484FFFF
	.word 0x1C80FFFD
	.word 0x24630100
	.word 0x3C02801E
	.word 0x8C424F7C
	.word 0x00000000
	.word 0xA4460038
	.L801A9698:
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x03E00008
	.word 0xAC624F8C
	.globl func_801A96B0
func_801A96B0:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x00000000
	.word 0x00021B02
	.word 0x24020002
	.word 0x10620012
	.word 0x28620003
	.word 0x10400005
	.word 0x24020001
	.word 0x10620016
	.word 0x3C03801E
	.word 0x0806A5DC
	.word 0x3C04801E
	.L801A96F4:
	.word 0x24020003
	.word 0x1462001C
	.word 0x3C03801E
	.word 0x0C03415B
	.word 0x00002021
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x0806A5EB
	.word 0xAC624F8C
	.L801A9720:
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x0C02E3F9
	.word 0x00000000
	.word 0x0806A5D6
	.word 0x00000000
	.L801A9740:
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x0C02E412
	.word 0x00000000
	.L801A9758:
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x0806A5EB
	.word 0xAE024F8C
	.L801A976C:
	.word 0x3C04801E
	.L801A9770:
	.word 0x8C824F8C
	.word 0x8C634F74
	.word 0x90420002
	.word 0x8C6300C0
	.word 0x24420001
	.word 0xA062000B
	.word 0x8C824F8C
	.word 0x00000000
	.word 0x90420004
	.word 0x00000000
	.word 0xA0620009
	.word 0x8C824F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAC824F8C
	.L801A97AC:
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A97C0
func_801A97C0:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0x8C424F8C
	.word 0x8C634F88
	.word 0x8C844F7C
	.word 0x84450002
	.word 0x3C02801E
	.word 0x9063001B
	.word 0x8C424F70
	.word 0x00031880
	.word 0x00641821
	.word 0x9442004A
	.word 0x8C630060
	.word 0x30428000
	.word 0x10400005
	.word 0x00000000
	.word 0x8C62007C
	.word 0x00052827
	.word 0x0806A608
	.word 0x00451024
	.L801A9814:
	.word 0x8C62007C
	.word 0x00000000
	.word 0x00451025
	.L801A9820:
	.word 0xAC62007C
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801A983C
	.ent	func_801A983C
func_801A983C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A983C
	.align	2
	.globl	func_801A9844
	.ent	func_801A9844
func_801A9844:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A9844
	.align	2
	.globl	func_801A984C
	.ent	func_801A984C
func_801A984C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A984C
 #APP
	.globl func_801A9854
func_801A9854:
	.word 0x3C0E801E
	.word 0x8DCE4F70
	.word 0x00000000
	.word 0x8DCF0000
	.word 0x3C0D801E
	.word 0x8DAD4F8C
	.word 0x95CC004A
	.word 0x8DCB0010
	.word 0x85AA0002
	.word 0x85690002
	.word 0x000C1283
	.word 0x3C03801B
	.word 0x2463989C
	.word 0x00431020
	.word 0x8C420000
	.word 0x00000000
	.word 0x00400008
	.word 0x00000000
	.word 0x801A98B4
	.word 0x801A98C4
	.word 0x801A98D8
	.word 0x801A98F4
	.word 0x801A9910
	.word 0x801A9940
	.word 0x012A1025
	.word 0xA5620002
	.word 0x0806A655
	.word 0x21AD0004
	.word 0x000A5027
	.word 0x012A1024
	.word 0xA5620002
	.word 0x0806A655
	.word 0x21AD0004
	.word 0x012A1024
	.word 0x1040001D
	.word 0x21AD0006
	.word 0x85A2FFFE
	.word 0x21ADFFFA
	.word 0x0806A655
	.word 0x004D6820
	.word 0x012A1024
	.word 0x14400016
	.word 0x21AD0006
	.word 0x85A2FFFE
	.word 0x21ADFFFA
	.word 0x0806A655
	.word 0x004D6820
	.word 0x012A1024
	.word 0x1040000F
	.word 0x21AD0004
	.L801A991C:
	.word 0x3C04801E
	.word 0x8C844F88
	.word 0x00000000
	.word 0x21ADFFFC
	.word 0x848200C8
	.word 0x00000000
	.word 0xA5C2003E
	.word 0x0806A655
	.word 0x00000000
	.word 0x012A1024
	.word 0x14400003
	.word 0x21AD0004
	.word 0x0806A647
	.word 0x00000000
	.L801A9954:
	.word 0x3C01801E
	.word 0xAC2D4F8C
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A9964
func_801A9964:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C464F88
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x8C634F8C
	.word 0x94C5004A
	.word 0x9442004A
	.word 0x84640002
	.word 0x00021302
	.word 0x2443FFFF
	.word 0x2C620005
	.word 0x10400022
	.word 0x3C02801B
	.word 0x2442F2B8
	.word 0x00031880
	.word 0x00621821
	.word 0x8C620000
	.word 0x00000000
	.word 0x00400008
	.word 0x00000000
	.word 0x00A41024
	.word 0x1440002A
	.word 0x3C03801E
	.word 0x0806A693
	.word 0x3C03801E
	.word 0x00A41024
	.word 0x1440001E
	.word 0x3C03801E
	.word 0x0806A69A
	.word 0x3C03801E
	.word 0x00A41024
	.word 0x14400016
	.word 0x3C03801E
	.word 0x0806A68B
	.word 0x00000000
	.word 0x00A41024
	.word 0x1440000C
	.word 0x3C03801E
	.word 0x0806A690
	.word 0x00000000
	.word 0x00042027
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00A42824
	.word 0x0806A699
	.word 0xA445004A
	.L801A9A20:
	.word 0x00A42825
	.word 0x0806A699
	.word 0xA4C5004A
	.L801A9A2C:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84450004
	.word 0x0806A69D
	.word 0x00451021
	.L801A9A40:
	.word 0x8C624F8C
	.word 0x0806A69D
	.word 0x24420006
	.L801A9A4C:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x0806A69E
	.word 0xA462003E
	.L801A9A64:
	.word 0x3C03801E
	.L801A9A68:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.L801A9A74:
	.word 0xAC624F8C
	.L801A9A78:
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801A9A80
	.ent	func_801A9A80
func_801A9A80:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$16,16($sp)
	lui	$16,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($16)
	sw	$31,20($sp)
	lh	$4,2($2)
	jal	func_801A11DC
	lw	$3,%lo(D_801E4F8C)($16)
	#nop
	lhu	$3,4($3)
	#nop
	andi	$5,$3,0x3fff
	lui	$3,%hi(D_801E4F70) # high
	lw	$3,%lo(D_801E4F70)($3)
	lhu	$4,74($2)
	lhu	$2,74($3)
	#nop
	andi	$2,$2,0x1000
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L283
	and	$5,$5,$4
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	bne	$5,$0,$L289
	lui	$3,%hi(D_801E4F70) # high
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L288
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

$L283:
	.set	noreorder
	.set	nomacro
	bne	$5,$0,$L286
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F70) # high
$L289:
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	lw	$3,%lo(D_801E4F70)($3)
	lhu	$2,200($2)
	.set	noreorder
	.set	nomacro
	j	$L281
	sh	$2,62($3)
	.set	macro
	.set	reorder

$L286:
$L288:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,6
	sw	$2,%lo(D_801E4F8C)($3)
$L281:
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801A9A80
	.align	2
	.globl	func_801A9B2C
	.ent	func_801A9B2C
func_801A9B2C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A9B2C
 #APP
	.globl func_801A9B44
func_801A9B44:
	.word 0x3C06801E
	.word 0x3C02801E
	.word 0x8CC44F8C
	.word 0x8C454F88
	.word 0x84820002
	.word 0x24A3008C
	.word 0x00431021
	.word 0x84420000
	.word 0x84830004
	.word 0x00000000
	.word 0x0062102A
	.word 0x14400006
	.word 0x24820006
	.word 0x3C02801E
	.word 0x8C434F70
	.word 0x94A200C8
	.word 0x0806A6E4
	.word 0xA462003E
	.L801A9B8C:
	.word 0xACC24F8C
	.L801A9B90:
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A9B98
func_801A9B98:
	.word 0x3C06801E
	.word 0x3C02801E
	.word 0x8CC44F8C
	.word 0x8C454F88
	.word 0x84820002
	.word 0x24A3008C
	.word 0x00431021
	.word 0x84420000
	.word 0x84830004
	.word 0x00000000
	.word 0x0043102A
	.word 0x14400006
	.word 0x24820006
	.word 0x3C02801E
	.word 0x8C434F70
	.word 0x94A200C8
	.word 0x0806A6F9
	.word 0xA462003E
	.L801A9BE0:
	.word 0xACC24F8C
	.L801A9BE4:
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A9BEC
func_801A9BEC:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8E224F8C
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x84440004
	.word 0x84500002
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x00501021
	.word 0x8C644F88
	.word 0x8442008C
	.word 0x00901821
	.word 0x8463008C
	.word 0x00000000
	.word 0x0062182A
	.word 0x14600005
	.word 0x3C02801E
	.word 0x8C434F70
	.word 0x948200C8
	.word 0x0806A717
	.word 0xA462003E
	.L801A9C4C:
	.word 0x8E224F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAE224F8C
	.L801A9C5C:
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A9C74
func_801A9C74:
	.word 0x3C02801E
	.word 0x3C06801E
	.word 0x8CC44F8C
	.word 0x8C424F88
	.word 0x84830002
	.word 0x00000000
	.word 0x00431021
	.word 0x8443008C
	.word 0x84820004
	.word 0x84850006
	.word 0x0062102A
	.word 0x14400008
	.word 0x00A3102A
	.word 0x14400007
	.word 0x3C03801E
	.word 0x84830008
	.word 0x00000000
	.word 0x00831021
	.word 0x0806A736
	.word 0xACC24F8C
	.L801A9CC4:
	.word 0x3C03801E
	.L801A9CC8:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x2442000A
	.word 0xAC624F8C
	.L801A9CD8:
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A9CE0
func_801A9CE0:
	.word 0x3C06801E
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x8CC34F8C
	.word 0x9442004A
	.word 0x84650002
	.word 0x30428000
	.word 0x10400007
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x00000000
	.word 0x9462004C
	.word 0x00052827
	.word 0x00451024
	.word 0xA462004C
	.L801A9D1C:
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x8CC24F8C
	.word 0x9483004C
	.word 0x24420004
	.word 0xACC24F8C
	.word 0x00651825
	.word 0x03E00008
	.word 0xA483004C
 #NO_APP
	.align	2
	.globl	func_801A9D40
	.ent	func_801A9D40
func_801A9D40:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801A9D40
	.align	2
	.globl	func_801A9D48
	.ent	func_801A9D48
func_801A9D48:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801A9D48
 #APP
	.globl func_801A9D60
func_801A9D60:
	.word 0x27BDFFE8
	.word 0x3C04801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x8C834F88
	.word 0xAFBF0014
	.word 0x90420002
	.word 0x00000000
	.word 0xA0620018
	.word 0x8C824F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801A9DD4
func_801A9DD4:
	.word 0x27BDFFE8
	.word 0x00002021
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x24030005
	.word 0xAFBF0010
	.word 0x24420050
	.L801A9DF0:
	.word 0xAC440000
	.word 0x2463FFFF
	.word 0x0461FFFD
	.word 0x24420004
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90440018
	.word 0x2463F418
	.word 0x00041080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0C068D04
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801A9E54
func_801A9E54:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFC8
	.word 0xAFBF0034
	.word 0xAFBE0030
	.word 0xAFB7002C
	.word 0xAFB60028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9454004A
	.word 0x3C02801B
	.word 0x2442F778
	.word 0x328301FF
	.word 0x00621821
	.word 0x3C02801E
	.word 0x9070FFF6
	.word 0x8C444F6C
	.word 0x3202000F
	.word 0xAC9000E4
	.word 0x00028080
	.word 0x3C02801B
	.word 0x2442F788
	.word 0x0202A821
	.word 0x3C02801E
	.word 0x8C464F8C
	.word 0x3C02801E
	.word 0x92B00000
	.word 0x82B60001
	.word 0x92B30002
	.word 0x92A50003
	.word 0x8C424F88
	.word 0x8C8300E4
	.word 0x24D50002
	.word 0x00509021
	.word 0x00038103
	.word 0x00131040
	.word 0x00531021
	.word 0x0002B840
	.word 0x1200000C
	.word 0xAC8500E0
	.word 0x24020001
	.word 0x12020023
	.word 0x24110002
	.word 0x1211003D
	.word 0x24020003
	.word 0x1202005A
	.word 0x24020004
	.word 0x12020077
	.word 0x24020005
	.word 0x12020096
	.word 0x00000000
	.L801A9F30:
	.word 0x12E000B6
	.word 0x00008821
	.word 0x24057654
	.word 0x24040002
	.word 0x02401821
	.L801A9F44:
	.word 0x00141400
	.word 0x0441000C
	.word 0x00000000
	.word 0x86B00000
	.word 0x00000000
	.word 0x12050007
	.word 0x00000000
	.word 0x12640003
	.word 0x02D01004
	.word 0x0806A7DE
	.word 0xAC620000
	.L801A9F70:
	.word 0x02D01007
	.word 0xA4620000
	.L801A9F78:
	.word 0x26B50002
	.L801A9F7C:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0237102A
	.word 0x1440FFEE
	.word 0x00731821
	.word 0x0806A884
	.word 0x3C02801E
	.L801A9F98:
	.word 0x24020002
	.word 0x16620004
	.word 0x00000000
	.word 0x84C20002
	.word 0x0806A7EF
	.word 0x02C28007
	.L801A9FB0:
	.word 0x84C20002
	.word 0x00000000
	.word 0x02C28004
	.L801A9FBC:
	.word 0x12E0006F
	.word 0x00008821
	.word 0x24040002
	.word 0x02401821
	.L801A9FCC:
	.word 0x00141400
	.word 0x04410006
	.word 0x00000000
	.word 0x12640003
	.word 0x00000000
	.word 0x0806A7FB
	.word 0xAC700000
	.L801A9FE8:
	.word 0xA4700000
	.L801A9FEC:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0237102A
	.word 0x1440FFF4
	.word 0x00731821
	.word 0x0806A883
	.word 0x26B50002
	.L801AA008:
	.word 0x12E00080
	.word 0x00008821
	.word 0x24067654
	.word 0x24050002
	.word 0x02402021
	.L801AA01C:
	.word 0x00141400
	.word 0x04410011
	.word 0x00000000
	.word 0x86B00000
	.word 0x00000000
	.word 0x1206000C
	.word 0x00000000
	.word 0x12650006
	.word 0x02D01804
	.word 0x8C820000
	.word 0x00000000
	.word 0x00431021
	.word 0x0806A819
	.word 0xAC820000
	.L801AA054:
	.word 0x94820000
	.word 0x00000000
	.word 0x00431021
	.word 0xA4820000
	.L801AA064:
	.word 0x26B50002
	.L801AA068:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0237102A
	.word 0x1440FFE9
	.word 0x00932021
	.word 0x0806A884
	.word 0x3C02801E
	.L801AA084:
	.word 0x12E00061
	.word 0x00008821
	.word 0x241E0002
	.L801AA090:
	.word 0x00141400
	.word 0x04410013
	.word 0x00000000
	.word 0x86B00000
	.word 0x00000000
	.word 0x1200000E
	.word 0x00000000
	.word 0x0C06859D
	.word 0x02002021
	.word 0x127E0006
	.word 0x00408021
	.word 0x8E420000
	.word 0x02D01804
	.word 0x00431021
	.word 0x0806A838
	.word 0xAE420000
	.L801AA0D0:
	.word 0x96420000
	.word 0x02D01804
	.word 0x00431021
	.word 0xA6420000
	.L801AA0E0:
	.word 0x26B50002
	.L801AA0E4:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0237102A
	.word 0x1440FFE7
	.word 0x02539021
	.word 0x0806A884
	.word 0x3C02801E
	.L801AA100:
	.word 0x84C40002
	.word 0x0C06859D
	.word 0x00000000
	.word 0x16710003
	.word 0x00408021
	.word 0x0806A848
	.word 0x02D08007
	.L801AA11C:
	.word 0x02D08004
	.L801AA120:
	.word 0x12E00016
	.word 0x00008821
	.word 0x24040002
	.word 0x02401821
	.L801AA130:
	.word 0x00141400
	.word 0x0441000C
	.word 0x00000000
	.word 0x12640006
	.word 0x00000000
	.word 0x8C620000
	.word 0x00000000
	.word 0x00501021
	.word 0x0806A85A
	.word 0xAC620000
	.L801AA158:
	.word 0x94620000
	.word 0x00000000
	.word 0x00501021
	.word 0xA4620000
	.L801AA168:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0237102A
	.word 0x1440FFEE
	.word 0x00731821
	.L801AA17C:
	.word 0x0806A883
	.word 0x26B50002
	.L801AA184:
	.word 0x12E00021
	.word 0x00008821
	.L801AA18C:
	.word 0x00141400
	.word 0x04410019
	.word 0x00000000
	.word 0x86B00000
	.word 0x0C06859D
	.word 0x02002021
	.word 0x86A40002
	.word 0x00000000
	.word 0x04810002
	.word 0x00101027
	.word 0x24500001
	.L801AA1B8:
	.word 0x0C06859D
	.word 0x00000000
	.word 0x02028021
	.word 0x24020002
	.word 0x12620006
	.word 0x02D01804
	.word 0x8E420000
	.word 0x00000000
	.word 0x00431021
	.word 0x0806A87D
	.word 0xAE420000
	.L801AA1E4:
	.word 0x96420000
	.word 0x00000000
	.word 0x00431021
	.word 0xA6420000
	.L801AA1F4:
	.word 0x26B50004
	.L801AA1F8:
	.word 0x0014A040
	.word 0x02338821
	.word 0x0237102A
	.word 0x1440FFE1
	.word 0x02539021
	.L801AA20C:
	.word 0x3C02801E
	.L801AA210:
	.word 0x8C434F6C
	.word 0x3C02801E
	.word 0xAC554F8C
	.word 0x8C7000E0
	.word 0x24020001
	.word 0x1602000F
	.word 0x24020002
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0C068D04
	.word 0x00000000
	.word 0x24020002
	.L801AA264:
	.word 0x16020003
	.word 0x00000000
	.word 0x0C06ADE4
	.word 0x00000000
	.L801AA274:
	.word 0x8FBF0034
	.word 0x8FBE0030
	.word 0x8FB7002C
	.word 0x8FB60028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0038
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AA2A8
func_801AA2A8:
	.word 0x27BDFFE8
	.word 0x3C08801E
	.word 0x3C03801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8D064F88
	.word 0x24057654
	.word 0xAFBF0014
	.word 0x90C2001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8E034F8C
	.word 0x8C420060
	.word 0x84640002
	.word 0x00000000
	.word 0x10850006
	.word 0x2447001C
	.word 0x8442001C
	.word 0x00000000
	.word 0x00822021
	.word 0x00041400
	.word 0xACC2005C
	.L801AA304:
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x84440004
	.word 0x00000000
	.word 0x10850007
	.word 0x00000000
	.word 0x84E20002
	.word 0x8D034F88
	.word 0x00822021
	.word 0x00041400
	.word 0xAC620060
	.word 0x8E024F8C
	.L801AA334:
	.word 0x00000000
	.word 0x84440006
	.word 0x00000000
	.word 0x10850006
	.word 0x00000000
	.word 0x84E20004
	.word 0x8D034F88
	.word 0x00822021
	.word 0x00041400
	.word 0xAC620064
	.L801AA35C:
	.word 0x8D034F88
	.word 0x24020001
	.word 0xA0620018
	.word 0x3C02801B
	.word 0x8C42F41C
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420008
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AA3A0
func_801AA3A0:
	.word 0x27BDFFE8
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x3C03801E
	.word 0xAFBF0010
	.word 0x9082001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8C430060
	.word 0x00000000
	.word 0x8462000C
	.word 0x2463000C
	.word 0x00021400
	.word 0xAC820050
	.word 0x84620002
	.word 0x00000000
	.word 0x00021400
	.word 0xAC820054
	.word 0x84620004
	.word 0x00000000
	.word 0x00021400
	.word 0x0C068D04
	.word 0xAC820058
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801AA420
func_801AA420:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x8C634F7C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x9082001B
	.word 0x24630084
	.word 0x000210C0
	.word 0x00621821
	.word 0x84620000
	.word 0x00000000
	.word 0x00021400
	.word 0xAC82005C
	.word 0x84620002
	.word 0x00000000
	.word 0x00021400
	.word 0xAC820060
	.word 0x84620004
	.word 0x3C03801B
	.word 0x00021400
	.word 0xAC820064
	.word 0x90820018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0C068D04
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
 #NO_APP
	.align	2
	.globl	func_801AA4C0
	.ent	func_801AA4C0
func_801AA4C0:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	li	$3,8			# 0x00000008
	sw	$31,16($sp)
	addu	$2,$2,104
$L297:
	sw	$0,0($2)
	addu	$3,$3,-1
	.set	noreorder
	.set	nomacro
	bgez	$3,$L297
	addu	$2,$2,4
	.set	macro
	.set	reorder

	jal	func_801AB790
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AA4C0
 #APP
	.globl func_801AA510
func_801AA510:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0014
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8E074F8C
	.word 0x8C664F88
	.word 0x8C45005C
	.word 0x8CC3005C
	.word 0x84E40004
	.word 0x00A31823
	.word 0x0064001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AA55C:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801AA574:
	.word 0x00001812
	.word 0x00000000
	.word 0xACC30074
	.word 0x8C450060
	.word 0x8CC30060
	.word 0x00000000
	.word 0x00A31823
	.word 0x0064001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AA5A0:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801AA5B8:
	.word 0x00001812
	.word 0x00000000
	.word 0xACC30078
	.word 0x8C430064
	.word 0x8CC20064
	.word 0x00000000
	.word 0x00621823
	.word 0x0064001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AA5E4:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801AA5FC:
	.word 0x00002012
	.word 0x24E70006
	.word 0xAE074F8C
	.word 0xACC4007C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AA620
func_801AA620:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x94440014
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C08801E
	.word 0x8D074F8C
	.word 0x8E064F88
	.word 0x8C45005C
	.word 0x8CC3005C
	.word 0x84E40002
	.word 0x00A31823
	.word 0x0064001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AA66C:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801AA684:
	.word 0x00001812
	.word 0x00000000
	.word 0xACC30074
	.word 0x8C450060
	.word 0x8CC30060
	.word 0x00000000
	.word 0x00A31823
	.word 0x0064001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AA6B0:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801AA6C8:
	.word 0x00001812
	.word 0x00000000
	.word 0xACC30078
	.word 0x8C430064
	.word 0x8CC20064
	.word 0x00000000
	.word 0x00621823
	.word 0x0064001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AA6F4:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x14610002
	.word 0x00000000
	.word 0x0006000D
	.L801AA70C:
	.word 0x00002012
	.word 0x24E70004
	.word 0xAD074F8C
	.word 0xACC4007C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AA730
func_801AA730:
	.word 0x3C02801E
	.word 0x8C454F88
	.word 0x3C03801E
	.word 0x90A2001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8C440060
	.word 0x3C03801E
	.word 0x94820000
	.word 0x8C664F70
	.word 0x34421000
	.word 0xA4820000
	.word 0x94C2004A
	.word 0x00000000
	.word 0x00021242
	.word 0x3043000F
	.word 0x10600009
	.word 0x24020001
	.word 0x14620016
	.word 0x3C03801E
	.word 0x8CA2008C
	.word 0x00000000
	.word 0xAC82000C
	.word 0x94A20090
	.word 0x0806A9F6
	.word 0xA4820010
	.L801AA79C:
	.word 0x8CA20094
	.word 0x24A30094
	.word 0xAC82001C
	.word 0x94620004
	.word 0x00000000
	.word 0xA4820020
	.word 0x94C2004A
	.word 0x00000000
	.word 0x30428000
	.word 0x10400004
	.word 0x00000000
	.word 0x94620002
	.word 0x00000000
	.word 0xA4820024
	.L801AA7D4:
	.word 0x3C03801E
	.L801AA7D8:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801AA7EC
	.ent	func_801AA7EC
func_801AA7EC:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$5,%hi(D_801E4F88) # high
	lui	$2,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($2)
	lw	$3,%lo(D_801E4F88)($5)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lh	$4,2($2)
	addu	$3,$3,80
	sll	$2,$4,2
	addu	$3,$3,$2
	lw	$2,0($3)
	.set	noreorder
	.set	nomacro
	blez	$4,$L302
	nor	$2,$0,$2
	.set	macro
	.set	reorder

	addu	$2,$2,1
	sw	$2,0($3)
	slt	$2,$4,6
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L302
	slt	$2,$4,3
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L304
	lui	$3,%hi(D_801AF418) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F88)($5)
	#nop
	lbu	$2,24($2)
	addiu	$3,$3,%lo(D_801AF418) # low
	sll	$2,$2,2
	addu	$2,$2,$3
	lw	$2,0($2)
	#nop
	jal	$31,$2
	.set	noreorder
	.set	nomacro
	j	$L305
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

$L304:
	jal	func_801A3410
$L302:
	lui	$3,%hi(D_801E4F8C) # high
$L305:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AA7EC
	.align	2
	.globl	func_801AA894
	.ent	func_801AA894
func_801AA894:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$5,%hi(D_801E4F88) # high
	lui	$2,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($2)
	lw	$3,%lo(D_801E4F88)($5)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lh	$4,2($2)
	addu	$3,$3,80
	sll	$2,$4,2
	addu	$3,$3,$2
	lw	$2,0($3)
	.set	noreorder
	.set	nomacro
	bgez	$4,$L309
	nor	$2,$0,$2
	.set	macro
	.set	reorder

	addu	$2,$2,1
	sw	$2,0($3)
	slt	$2,$4,6
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L309
	slt	$2,$4,3
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L311
	lui	$3,%hi(D_801AF418) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F88)($5)
	#nop
	lbu	$2,24($2)
	addiu	$3,$3,%lo(D_801AF418) # low
	sll	$2,$2,2
	addu	$2,$2,$3
	lw	$2,0($2)
	#nop
	jal	$31,$2
	.set	noreorder
	.set	nomacro
	j	$L312
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

$L311:
	jal	func_801A3410
$L309:
	lui	$3,%hi(D_801E4F8C) # high
$L312:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AA894
 #APP
	.globl func_801AA93C
func_801AA93C:
	.word 0x27BDFFE8
	.word 0x3C04801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x8C834F88
	.word 0xAFBF0014
	.word 0x84420002
	.word 0x24630050
	.word 0x00021080
	.word 0x00621821
	.word 0x8C620000
	.word 0x00000000
	.word 0x00021027
	.word 0x24420001
	.word 0xAC620000
	.word 0x8C824F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0C068D04
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AA9D0
	.ent	func_801AA9D0
func_801AA9D0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AA9D0
 #APP
	.globl func_801AA9D8
func_801AA9D8:
	.word 0x27BDFFE8
	.word 0x3C05801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x8CA34F88
	.word 0xAFBF0014
	.word 0x94440002
	.word 0x24020007
	.word 0xA0620018
	.word 0x8CA24F88
	.word 0xA46400B0
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AAA50
	.ent	func_801AAA50
func_801AAA50:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AAA50
	.align	2
	.globl	func_801AAA58
	.ent	func_801AAA58
func_801AAA58:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AAA58
	.align	2
	.globl	func_801AAA60
	.ent	func_801AAA60
func_801AAA60:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	#nop
	lh	$2,148($3)
	lh	$4,150($3)
	lui	$5,%hi(D_801E4F8C) # high
	sb	$0,24($3)
	sll	$2,$2,16
	sw	$2,92($3)
	lh	$2,152($3)
	sll	$4,$4,16
	sw	$4,96($3)
	lw	$4,%lo(D_801E4F8C)($5)
	sll	$2,$2,16
	addu	$4,$4,2
	sw	$2,100($3)
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$4,%lo(D_801E4F8C)($5)
	.set	macro
	.set	reorder

	.end	func_801AAA60
 #APP
	.globl func_801AAAA8
func_801AAAA8:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8E224F8C
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x8E234F8C
	.word 0x00000000
	.word 0x84640004
	.word 0x0C068477
	.word 0x00408021
	.word 0x3C05801E
	.word 0x8CA44F88
	.word 0x92030018
	.word 0x00000000
	.word 0xA0830018
	.word 0x8E08005C
	.word 0x8C43005C
	.word 0x8E060060
	.word 0x8E070064
	.word 0x8CA54F88
	.word 0x00681823
	.word 0x000327C2
	.word 0x00641821
	.word 0x00031843
	.word 0x8E244F8C
	.word 0x00681821
	.word 0xACA3005C
	.word 0x8C430060
	.word 0x24840006
	.word 0x00661823
	.word 0xAE244F8C
	.word 0x000327C2
	.word 0x00641821
	.word 0x00031843
	.word 0x00661821
	.word 0xACA30060
	.word 0x8C420064
	.word 0x90A80018
	.word 0x00471023
	.word 0x00021FC2
	.word 0x00431021
	.word 0x00021043
	.word 0x00471021
	.word 0x3C03801B
	.word 0x2463F418
	.word 0xACA20064
	.word 0x00081080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AABA0
func_801AABA0:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x84440004
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C634F70
	.word 0x00000000
	.word 0x9463004A
	.word 0x00000000
	.word 0x2464FF9F
	.word 0x14800006
	.word 0x00401821
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x24650050
	.word 0x0806AB00
	.word 0x24430050
	.L801AABF0:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x24650068
	.word 0x24430068
	.L801AAC00:
	.word 0x24070001
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x00003021
	.word 0x84440002
	.L801AAC14:
	.word 0x00000000
	.word 0x00871024
	.word 0x10400004
	.word 0x00000000
	.word 0x8CA20000
	.word 0x00000000
	.word 0xAC620000
	.L801AAC30:
	.word 0x00073840
	.word 0x24630004
	.word 0x24C60001
	.word 0x28C20006
	.word 0x1440FFF4
	.word 0x24A50004
	.word 0x0C068D04
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90440018
	.word 0x2463F418
	.word 0x00041080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801AAC9C
func_801AAC9C:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0014
	.word 0x84440004
	.word 0x0C068477
	.word 0x00000000
	.word 0x2444008C
	.word 0x24060001
	.word 0x00004021
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8E034F8C
	.word 0x24450050
	.word 0x84670002
	.L801AACDC:
	.word 0x00001821
	.L801AACE0:
	.word 0x00E61024
	.word 0x10400005
	.word 0x00000000
	.word 0x84820000
	.word 0x00000000
	.word 0x00021400
	.word 0xACA20000
	.L801AACFC:
	.word 0x00063040
	.word 0x24A50004
	.word 0x24630001
	.word 0x28620003
	.word 0x1440FFF4
	.word 0x24840002
	.word 0x25080001
	.word 0x29020002
	.word 0x1440FFEF
	.word 0x24840002
	.word 0x0C068D04
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90470018
	.word 0x2463F418
	.word 0x00071080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AAD80
	.ent	func_801AAD80
func_801AAD80:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AAD80
	.align	2
	.globl	func_801AAD88
	.ent	func_801AAD88
func_801AAD88:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AAD88
 #APP
	.globl func_801AAD90
func_801AAD90:
	.word 0x27BDFFD0
	.word 0xAFB50024
	.word 0x3C15801E
	.word 0xAFB3001C
	.word 0x3C13801E
	.word 0x8EA24F88
	.word 0x24061000
	.word 0xAFBF0028
	.word 0xAFB40020
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9051001B
	.word 0x3C02801E
	.word 0x8C434F7C
	.word 0x00111080
	.word 0x00431021
	.word 0x8C500060
	.word 0x8E624F8C
	.word 0x26040060
	.word 0x84450002
	.word 0x0C06887E
	.word 0x26070040
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x30428000
	.word 0x10400032
	.word 0x3C02801E
	.word 0x8E624F8C
	.word 0x86100026
	.word 0x84430006
	.word 0x84510004
	.word 0x00039100
	.word 0x0C00FB8D
	.word 0x02402021
	.word 0x00500018
	.word 0x00001812
	.word 0x00033903
	.word 0x00000000
	.word 0x00F10018
	.word 0x00001812
	.word 0x04610003
	.word 0x3C14801E
	.word 0x3402FFFF
	.word 0x00621821
	.L801AAE50:
	.word 0x00033C03
	.word 0x8E824F6C
	.word 0x02402021
	.word 0x8C4200F8
	.word 0x8EA34F88
	.word 0x00E23821
	.word 0x00071400
	.word 0x0C00FB59
	.word 0xAC620064
	.word 0x00500018
	.word 0x00001812
	.word 0x00033903
	.word 0x00000000
	.word 0x00F10018
	.word 0x00002012
	.word 0x04810002
	.word 0x3402FFFF
	.word 0x00822021
	.L801AAE98:
	.word 0x8E834F6C
	.word 0x00043C03
	.word 0x8C6200F0
	.word 0x8EA44F88
	.word 0x00E23821
	.word 0x00071400
	.word 0xAC82005C
	.word 0x8E624F8C
	.word 0x8C6700F4
	.word 0x24420008
	.word 0xAE624F8C
	.word 0x00071400
	.word 0x0806ABC4
	.word 0xAC820060
	.L801AAED0:
	.word 0x8C434F6C
	.word 0x00000000
	.word 0x8C6200F0
	.word 0x8EA44F88
	.word 0x00021400
	.word 0xAC82005C
	.word 0x8C6200F4
	.word 0x00000000
	.word 0x00021400
	.word 0xAC820060
	.word 0x8E624F8C
	.word 0x8C6300F8
	.word 0x24420004
	.word 0x00031C00
	.word 0xAE624F8C
	.word 0xAC830064
	.L801AAF10:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AAF64
func_801AAF64:
	.word 0x3C03801E
	.word 0x3C04801E
	.word 0x8C824F7C
	.word 0x8C634F8C
	.word 0x27BDFFD0
	.word 0xAFB3001C
	.word 0x00009821
	.word 0xAFB10014
	.word 0x02608821
	.word 0xAFB00010
	.word 0x02208021
	.word 0xAFB20018
	.word 0xAFBF0028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0x80420041
	.word 0x84750002
	.word 0x1840001C
	.word 0x02009021
	.word 0x0080A021
	.L801AAFB4:
	.word 0x8E834F7C
	.word 0x00000000
	.word 0x00701021
	.word 0x80450048
	.word 0x24061000
	.word 0x00051080
	.word 0x00431021
	.word 0x8C470060
	.word 0x02A02821
	.word 0x24E40060
	.word 0x0C06887E
	.word 0x24E70040
	.word 0x3C02801E
	.word 0x8C444F6C
	.word 0x26100001
	.word 0x8C8200F0
	.word 0x8C8300F4
	.word 0x02228821
	.word 0x02639821
	.word 0x8E824F7C
	.word 0x8C8300F8
	.word 0x80420041
	.word 0x00000000
	.word 0x0202102A
	.word 0x1440FFE7
	.word 0x02439021
	.L801AB01C:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x00022A42
	.word 0x3C02801E
	.word 0x8C424F7C
	.word 0x30A30008
	.word 0x80440041
	.word 0x10600011
	.word 0x30A20010
	.word 0x0224001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AB05C:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x16210002
	.word 0x00000000
	.word 0x0006000D
	.L801AB074:
	.word 0x00008812
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x00111400
	.word 0xAC62005C
	.word 0x30A20010
	.L801AB08C:
	.word 0x10400011
	.word 0x30A20020
	.word 0x0264001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AB0A4:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x16610002
	.word 0x00000000
	.word 0x0006000D
	.L801AB0BC:
	.word 0x00009812
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x00131400
	.word 0xAC620060
	.word 0x30A20020
	.L801AB0D4:
	.word 0x10400011
	.word 0x3C02801E
	.word 0x0244001A
	.word 0x14800002
	.word 0x00000000
	.word 0x0007000D
	.L801AB0EC:
	.word 0x2401FFFF
	.word 0x14810004
	.word 0x3C018000
	.word 0x16410002
	.word 0x00000000
	.word 0x0006000D
	.L801AB104:
	.word 0x00009012
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x00121400
	.word 0xAC620064
	.word 0x3C02801E
	.L801AB11C:
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AB180
	.ent	func_801AB180
func_801AB180:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$6,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($6)
	lui	$5,%hi(D_801E4F88) # high
	lhu	$2,2($2)
	lw	$4,%lo(D_801E4F88)($5)
	sll	$2,$2,16
	sra	$3,$2,24
	srl	$2,$2,15
	andi	$2,$2,0x001e
	addu	$2,$2,4
	sb	$3,24($4)
	lw	$4,%lo(D_801E4F8C)($6)
	lw	$5,%lo(D_801E4F88)($5)
	addu	$3,$4,4
	addu	$4,$4,$2
	sw	$3,160($5)
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$4,%lo(D_801E4F8C)($6)
	.set	macro
	.set	reorder

	.end	func_801AB180
 #APP
	.globl func_801AB1C8
func_801AB1C8:
	.word 0x27BDFFE0
	.word 0x3C04801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801E
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9042001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8C834F70
	.word 0x8C500060
	.word 0x8471004A
	.word 0x86120026
	.word 0x32220200
	.word 0x10400014
	.word 0x26040060
	.word 0x00002821
	.word 0x24061000
	.word 0x0C06887E
	.word 0x26070040
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x86040036
	.word 0x8C4200F4
	.word 0x8603003C
	.word 0x00442023
	.word 0x00621823
	.word 0x0083102A
	.word 0x10400003
	.word 0x0244102A
	.word 0x00602021
	.word 0x0244102A
	.L801AB258:
	.word 0x10400003
	.word 0x3C02801E
	.word 0x00809021
	.L801AB264:
	.word 0x3C02801E
	.L801AB268:
	.word 0x8C424F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x00000000
	.word 0x00920018
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00001821
	.word 0x24450050
	.word 0x00004012
	.word 0x00082200
	.L801AB294:
	.word 0x32228000
	.word 0x10400002
	.word 0x00A31021
	.word 0xAC440000
	.L801AB2A4:
	.word 0x24630004
	.word 0x28620018
	.word 0x1440FFF9
	.word 0x00118840
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0C068D04
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AB318
func_801AB318:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x8C634F70
	.word 0x27BDFFD0
	.word 0xAFB00010
	.word 0xAFBF0028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x84440002
	.word 0x8471004A
	.word 0x0C068477
	.word 0x00008021
	.word 0x2453008C
	.word 0x3C02801B
	.word 0x2455F7A0
	.word 0x3C02801E
	.word 0x3C03801B
	.word 0x8C424F88
	.word 0x2474F798
	.word 0x24520050
	.L801AB378:
	.word 0x32228000
	.word 0x1040000F
	.word 0x02151021
	.word 0x90430000
	.word 0x00000000
	.word 0x02631021
	.word 0x84440000
	.word 0x0C06859D
	.word 0x00000000
	.word 0x02141821
	.word 0x90630000
	.word 0x00000000
	.word 0x02432021
	.word 0x8C830000
	.word 0x00021400
	.word 0x00621821
	.word 0xAC830000
	.L801AB3BC:
	.word 0x26100001
	.word 0x2A020006
	.word 0x1440FFEC
	.word 0x00118840
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0C068D04
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AB43C
func_801AB43C:
	.word 0x27BDFFD8
	.word 0x24041000
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x0C06859D
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E034F8C
	.word 0x00000000
	.word 0x84640004
	.word 0x0C06859D
	.word 0x00409021
	.word 0x8E034F8C
	.word 0x00000000
	.word 0x84630002
	.word 0x02402021
	.word 0x0C00FB8D
	.word 0x00439821
	.word 0x00530018
	.word 0x3C11801E
	.word 0x8E254F88
	.word 0x8E044F8C
	.word 0x8CA20064
	.word 0x00003012
	.word 0x00061900
	.word 0x00431021
	.word 0xACA20064
	.word 0x84840008
	.word 0x0C06859D
	.word 0x00000000
	.word 0x8E034F8C
	.word 0x00000000
	.word 0x84630006
	.word 0x02402021
	.word 0x0C00FB59
	.word 0x00439821
	.word 0x00530018
	.word 0x8E024F8C
	.word 0x8E244F88
	.word 0x2442000A
	.word 0xAE024F8C
	.word 0x8C82005C
	.word 0x00003012
	.word 0x00061900
	.word 0x00431021
	.word 0xAC82005C
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AB51C
func_801AB51C:
	.word 0x3C02801E
	.word 0x00002821
	.word 0x8C424F88
	.word 0x3C04801E
	.word 0x24490050
	.word 0x24480068
	.word 0x3C02801E
	.word 0x8C434F8C
	.word 0x8C824F70
	.word 0x84670002
	.word 0x9442004A
	.word 0x84660004
	.word 0x00022400
	.L801AB550:
	.word 0x04810015
	.word 0x01251021
	.word 0x84420002
	.word 0x00000000
	.word 0x00470018
	.word 0x00021200
	.word 0x00005012
	.word 0x01421023
	.word 0x00021200
	.word 0x0046001A
	.word 0x14C00002
	.word 0x00000000
	.word 0x0007000D
	.L801AB584:
	.word 0x2401FFFF
	.word 0x14C10004
	.word 0x3C018000
	.word 0x14410002
	.word 0x00000000
	.word 0x0006000D
	.L801AB59C:
	.word 0x00001012
	.word 0x01051821
	.word 0xAC620000
	.L801AB5A8:
	.word 0x24A50004
	.word 0x28A20018
	.word 0x1440FFE7
	.word 0x00042040
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801AB5D0
	.ent	func_801AB5D0
func_801AB5D0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AB5D0
 #APP
	.globl func_801AB5D8
func_801AB5D8:
	.word 0x27BDFFD8
	.word 0x3C02801E
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8C424F70
	.word 0x8E234F8C
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x84720002
	.word 0x30420200
	.word 0x3053FFFF
	.word 0x26420001
	.word 0x02420018
	.word 0x00008012
	.word 0x12600003
	.word 0x24620004
	.word 0x0806AD92
	.word 0xAE224F8C
	.L801AB62C:
	.word 0x84640004
	.word 0x0C068477
	.word 0x00000000
	.word 0x8E234F8C
	.word 0x00404821
	.word 0x24630006
	.word 0xAE234F8C
	.L801AB648:
	.word 0x00004021
	.word 0x3C02801E
	.word 0x3C0A801E
	.word 0x8C434F88
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x24670080
	.word 0x24650050
	.word 0x9446004A
	.L801AB66C:
	.word 0x00000000
	.word 0x30C28000
	.word 0x10400035
	.word 0x00000000
	.word 0x12600019
	.word 0x00000000
	.word 0x8CA20018
	.word 0x00000000
	.word 0x00520018
	.word 0x8D434F8C
	.word 0x00000000
	.word 0x84620000
	.word 0x00002012
	.word 0x00021400
	.word 0x00442023
	.word 0x0090001A
	.word 0x16000002
	.word 0x00000000
	.word 0x0007000D
	.L801AB6B8:
	.word 0x2401FFFF
	.word 0x16010004
	.word 0x3C018000
	.word 0x14810002
	.word 0x00000000
	.word 0x0006000D
	.L801AB6D0:
	.word 0x00002012
	.word 0x24630002
	.word 0xAD434F8C
	.word 0x0806ADD1
	.word 0x000421C3
	.L801AB6E4:
	.word 0x8CA20018
	.word 0x00000000
	.word 0x00021103
	.word 0x00520018
	.word 0x8D230050
	.word 0x8CA20000
	.word 0x00031903
	.word 0x00021103
	.word 0x00002012
	.word 0x00822021
	.word 0x00642023
	.word 0x0090001A
	.word 0x16000002
	.word 0x00000000
	.word 0x0007000D
	.L801AB720:
	.word 0x2401FFFF
	.word 0x16010004
	.word 0x3C018000
	.word 0x14810002
	.word 0x00000000
	.word 0x0006000D
	.L801AB738:
	.word 0x00002012
	.word 0x00000000
	.word 0x000420C3
	.L801AB744:
	.word 0x00041103
	.word 0xA4E20000
	.L801AB74C:
	.word 0x25290004
	.word 0x24A50004
	.word 0x24E70002
	.word 0x25080001
	.word 0x29020006
	.word 0x1440FFC2
	.word 0x00063040
	.word 0x0C06ADE4
	.word 0x00000000
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AB790
func_801AB790:
	.word 0x3C02801E
	.word 0x8C454F88
	.word 0x00000000
	.word 0x84A20080
	.word 0x84A30082
	.word 0x00000000
	.word 0x10600002
	.word 0x0002202B
	.word 0x34840001
	.L801AB7B4:
	.word 0x84A20084
	.word 0x00000000
	.word 0x10400002
	.word 0x00000000
	.word 0x34840001
	.L801AB7C8:
	.word 0x84A20086
	.word 0x00000000
	.word 0x10400002
	.word 0x00000000
	.word 0x34840008
	.L801AB7DC:
	.word 0x84A20088
	.word 0x00000000
	.word 0x10400002
	.word 0x00000000
	.word 0x34840008
	.L801AB7F0:
	.word 0x84A2008A
	.word 0x00000000
	.word 0x10400002
	.word 0x00000000
	.word 0x34840008
	.L801AB804:
	.word 0x03E00008
	.word 0xA0A4001A
 #NO_APP
	.align	2
	.globl	func_801AB80C
	.ent	func_801AB80C
func_801AB80C:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lh	$6,2($2)
	#nop
	.set	noreorder
	.set	nomacro
	bne	$6,$0,$L330
	lui	$2,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	li	$6,1			# 0x00000001
	addu	$3,$2,4
$L323:
	lw	$2,0($3)
	#nop
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L327
	lui	$2,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	addu	$6,$6,1
	slt	$2,$6,4
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L323
	addu	$3,$3,4
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	j	$L329
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

$L327:
$L330:
	lui	$5,%hi(D_801E4F88) # high
	lui	$4,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F8C)($2)
	lw	$5,%lo(D_801E4F88)($5)
	lh	$3,4($2)
	lw	$4,%lo(D_801E4F6C)($4)
	addu	$3,$3,$2
	sll	$2,$6,2
	addu	$2,$2,$5
	sw	$3,0($2)
	.set	noreorder
	.set	nomacro
	jal	func_801ABD38
	sw	$6,240($4)
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
$L329:
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,6
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AB80C
 #APP
	.globl func_801AB8B4
func_801AB8B4:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x84460002
	.word 0x00000000
	.word 0x14C0000F
	.word 0x3C02801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x24060001
	.word 0x24430004
	.L801AB8E4:
	.word 0x8C620000
	.word 0x00000000
	.word 0x10400007
	.word 0x3C02801E
	.word 0x24C60001
	.word 0x28C20004
	.word 0x1440FFF9
	.word 0x24630004
	.word 0x0806AE53
	.word 0x3C03801E
	.L801AB90C:
	.word 0x3C047FFF
	.word 0x3484FFFF
	.word 0x8C424F8C
	.word 0x3C05801E
	.word 0x84430004
	.word 0x8CA54F88
	.word 0x00621821
	.word 0x00641824
	.word 0x00061080
	.word 0x3C04801E
	.word 0x8C844F6C
	.word 0x00451021
	.word 0xAC430000
	.word 0x0C06AF4E
	.word 0xAC8600F0
	.word 0x3C03801E
	.L801AB94C:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0x8FBF0010
	.word 0xAC624F8C
	.word 0x03E00008
	.word 0x27BD0018
 #NO_APP
	.align	2
	.globl	func_801AB968
	.ent	func_801AB968
func_801AB968:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	#nop
	lhu	$2,74($2)
	#nop
	srl	$4,$2,14
	.set	noreorder
	.set	nomacro
	bne	$4,$0,$L332
	lui	$2,%hi(D_801E4F88) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F88)($2)
	#nop
	sw	$0,8($2)
	.set	noreorder
	.set	nomacro
	j	$L333
	sw	$0,4($2)
	.set	macro
	.set	reorder

$L332:
	lw	$3,%lo(D_801E4F88)($2)
	sll	$2,$4,2
	addu	$2,$2,$3
	sw	$0,0($2)
$L333:
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801AB968
 #APP
	.globl func_801AB9C4
func_801AB9C4:
	.word 0x3C04801E
	.word 0x3C03801E
	.word 0x8C824F8C
	.word 0x8C634F88
	.word 0x84450002
	.word 0x24420002
	.word 0xAC824F8C
	.word 0x03E00008
	.word 0xA4650012
	.globl func_801AB9E8
func_801AB9E8:
	.word 0x27BDFFE0
	.word 0x3C02801E
	.word 0x8C424F7C
	.word 0x3C03801E
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x94420038
	.word 0x24634F98
	.word 0x00431021
	.word 0x9046FFFF
	.word 0x240200FF
	.word 0x14C20068
	.word 0x3C02801E
	.word 0x00002821
	.L801ABA28:
	.word 0x00651021
	.word 0x90460000
	.word 0x240200FF
	.word 0x10C20003
	.word 0x3C02801E
	.word 0x0806AE8A
	.word 0x24A50001
	.L801ABA44:
	.word 0x8C424F74
	.word 0x00003821
	.word 0x8C520090
	.L801ABA50:
	.word 0x00000000
	.word 0x8E420000
	.word 0x00000000
	.word 0x10400004
	.word 0x00651021
	.word 0x26520100
	.word 0x0806AE94
	.word 0x24E70001
	.L801ABA70:
	.word 0xA0470000
	.word 0x3C02801E
	.word 0x8C434F8C
	.word 0x3C02801E
	.word 0x84660002
	.word 0x8C444F7C
	.word 0x00C33021
	.word 0xAE460000
	.word 0x94820018
	.word 0x00000000
	.word 0x24420001
	.word 0xA4820018
	.word 0x0C0683ED
	.word 0x00E02021
	.word 0x3C04801E
	.word 0x8C834F88
	.word 0x00000000
	.word 0x8C62005C
	.word 0x00000000
	.word 0xAE42005C
	.word 0x8C620060
	.word 0x00000000
	.word 0xAE420060
	.word 0x8C620064
	.word 0x00000000
	.word 0xAE420064
	.word 0x8C620050
	.word 0x00000000
	.word 0xAE420050
	.word 0x8C620054
	.word 0x00000000
	.word 0xAE420054
	.word 0x8C620058
	.word 0x00000000
	.word 0xAE420058
	.word 0x90620018
	.word 0x00000000
	.word 0xA2420018
	.word 0x8C834F88
	.word 0x00000000
	.word 0x94620048
	.word 0x00000000
	.word 0xA6420048
	.word 0x9062001B
	.word 0x00002821
	.word 0xA242001B
	.word 0x8C824F88
	.word 0x264300B0
	.word 0x244400B0
	.L801ABB34:
	.word 0x8C820000
	.word 0x24840004
	.word 0x24A50001
	.word 0xAC620000
	.word 0x28A20002
	.word 0x1440FFFA
	.word 0x24630004
	.word 0x3C10801E
	.word 0x8E054F88
	.word 0x00000000
	.word 0x94A20012
	.word 0x00000000
	.word 0xA6420014
	.word 0x3C02801E
	.word 0x94A30014
	.word 0x8C444F7C
	.word 0xA6430016
	.word 0x94830000
	.word 0xAE124F88
	.word 0x24620001
	.word 0xA4820000
	.word 0xA6430012
	.word 0x3C03801B
	.word 0x92460018
	.word 0x2463F418
	.word 0x00061080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00A08821
	.word 0x0C068D04
	.word 0x00000000
	.word 0xAE114F88
	.word 0x3C02801E
	.L801ABBC0:
	.word 0x3C04801E
	.word 0x8C434F6C
	.word 0x8C824F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC7200FC
	.word 0xAC824F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ABBF8
	.ent	func_801ABBF8
func_801ABBF8:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801AB9E8
	lui	$2,%hi(D_801E4F6C) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$3,%lo(D_801E4F6C)($2)
	lw	$2,%lo(D_801E4F8C)($4)
	lw	$5,252($3)
	lhu	$3,0($2)
	addu	$2,$2,2
	sw	$2,%lo(D_801E4F8C)($4)
	.set	noreorder
	lw	$31,16($sp)
	sh	$3,18($5)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ABBF8
 #APP
	.globl func_801ABC38
func_801ABC38:
	.word 0x3C03801E
	.word 0x8C624F7C
	.word 0x27BDFFD8
	.word 0xAFBF0024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x80500041
	.word 0x00000000
	.word 0x1A000012
	.word 0x00008821
	.word 0x3C14801E
	.word 0x00609821
	.word 0x3C12801E
	.L801ABC78:
	.word 0x0C06AE7A
	.word 0x2610FFFF
	.word 0x8E624F7C
	.word 0x8E834F6C
	.word 0x00511021
	.word 0x8C6300FC
	.word 0x90420048
	.word 0x00000000
	.word 0xA062001B
	.word 0x8E424F8C
	.word 0x26310001
	.word 0x2442FFFC
	.word 0x1E00FFF3
	.word 0xAE424F8C
	.L801ABCB0:
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ABCE8
	.ent	func_801ABCE8
func_801ABCE8:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801AB9E8
	lui	$2,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F6C)($2)
	#nop
	lw	$3,252($2)
	#nop
	addu	$4,$3,-256
	lhu	$2,18($4)
	#nop
	sh	$2,20($3)
	lhu	$2,20($4)
	.set	noreorder
	lw	$31,16($sp)
	sh	$2,22($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ABCE8
	.align	2
	.globl	func_801ABD30
	.ent	func_801ABD30
func_801ABD30:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ABD30
	.align	2
	.globl	func_801ABD38
	.ent	func_801ABD38
func_801ABD38:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F6C) # high
	lw	$2,%lo(D_801E4F6C)($2)
	lui	$3,%hi(D_801E4F88) # high
	lw	$4,240($2)
	lw	$3,%lo(D_801E4F88)($3)
	sll	$2,$4,1
	addu	$2,$2,$3
	addu	$3,$3,$4
	sh	$0,12($2)
	.set	noreorder
	.set	nomacro
	j	$31
	sb	$0,68($3)
	.set	macro
	.set	reorder

	.end	func_801ABD38
 #APP
	.globl func_801ABD64
func_801ABD64:
	.word 0x27BDFFE8
	.word 0x3C04801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x8C834F88
	.word 0xAFBF0014
	.word 0x90420002
	.word 0x00000000
	.word 0xA0620018
	.word 0x8E024F8C
	.word 0x8C844F88
	.word 0x94420004
	.word 0x3C03801B
	.word 0xA48200B0
	.word 0x90820018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801ABDE4
func_801ABDE4:
	.word 0x27BDFFD8
	.word 0xAFB3001C
	.word 0x3C13801E
	.word 0x8E624F8C
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0xAFBF0020
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x84500002
	.word 0x8E424F88
	.word 0x00000000
	.word 0xA0500018
	.word 0x8E624F8C
	.word 0x00000000
	.word 0x84440004
	.word 0x8E424F88
	.word 0x0C068477
	.word 0xA44400B0
	.word 0x00408821
	.word 0x24020003
	.word 0x16020016
	.word 0x00000000
	.word 0x86240094
	.word 0x8E424F88
	.word 0x86250098
	.word 0x84460094
	.word 0x84470098
	.word 0x0C068865
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8E444F88
	.word 0x8C634F6C
	.word 0x00021400
	.word 0xAC820064
	.word 0x8C6200FC
	.word 0x84830096
	.word 0x00021400
	.word 0xAC82005C
	.word 0x86220096
	.word 0x00000000
	.word 0x00628023
	.word 0x00101400
	.word 0xAC820060
	.L801ABE94:
	.word 0x8E424F88
	.word 0x3C03801B
	.word 0x90420018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAE624F8C
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ABEEC
	.ent	func_801ABEEC
func_801ABEEC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ABEEC
	.align	2
	.globl	func_801ABEF4
	.ent	func_801ABEF4
func_801ABEF4:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$16,16($sp)
	lui	$16,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($16)
	sw	$31,20($sp)
	lh	$4,2($2)
	jal	func_801A17B8
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,1			# 0x00000001
	sb	$2,30($3)
	lw	$2,%lo(D_801E4F8C)($16)
	#nop
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($16)
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801ABEF4
	.align	2
	.globl	func_801ABF48
	.ent	func_801ABF48
func_801ABF48:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ABEF4
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,22			# 0x00000016
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,28($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ABF48
	.align	2
	.globl	func_801ABF74
	.ent	func_801ABF74
func_801ABF74:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ABEF4
	lui	$5,%hi(D_801E4F88) # high
	li	$2,2			# 0x00000002
	lw	$3,%lo(D_801E4F88)($5)
	lui	$4,%hi(D_801E4F8C) # high
	sb	$2,30($3)
	lw	$2,%lo(D_801E4F8C)($4)
	lw	$5,%lo(D_801E4F88)($5)
	lh	$3,0($2)
	addu	$2,$2,2
	sw	$2,%lo(D_801E4F8C)($4)
	.set	noreorder
	lw	$31,16($sp)
	sw	$3,184($5)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ABF74
	.align	2
	.globl	func_801ABFBC
	.ent	func_801ABFBC
func_801ABFBC:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ABEF4
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	lui	$3,%hi(D_801E4F88) # high
	lhu	$2,74($2)
	lw	$3,%lo(D_801E4F88)($3)
	srl	$2,$2,12
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,30($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ABFBC
	.align	2
	.globl	func_801ABFF4
	.ent	func_801ABFF4
func_801ABFF4:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ABEF4
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,9			# 0x00000009
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,30($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ABFF4
	.align	2
	.globl	func_801AC020
	.ent	func_801AC020
func_801AC020:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ABEF4
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,5			# 0x00000005
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,28($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AC020
	.align	2
	.globl	func_801AC04C
	.ent	func_801AC04C
func_801AC04C:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ABEF4
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,6			# 0x00000006
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,28($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AC04C
	.align	2
	.globl	func_801AC078
	.ent	func_801AC078
func_801AC078:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lui	$3,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F70)($2)
	lw	$4,%lo(D_801E4F88)($3)
	lhu	$2,74($2)
	lbu	$3,222($4)
	srl	$2,$2,9
	nor	$2,$0,$2
	and	$3,$3,$2
	sb	$3,222($4)
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801AC078
	.align	2
	.globl	func_801AC0B8
	.ent	func_801AC0B8
func_801AC0B8:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	#nop
	lhu	$2,74($2)
	#nop
	srl	$4,$2,9
	andi	$2,$4,0x0003
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L348
	lui	$2,%hi(D_801E4F88) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F88)($2)
	.set	noreorder
	.set	nomacro
	j	$L349
	sb	$4,222($2)
	.set	macro
	.set	reorder

$L348:
	lw	$3,%lo(D_801E4F88)($2)
	#nop
	lbu	$2,222($3)
	#nop
	or	$2,$2,$4
	sb	$2,222($3)
$L349:
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801AC0B8
	.align	2
	.globl	func_801AC118
	.ent	func_801AC118
func_801AC118:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lui	$6,%hi(D_801E4F88) # high
	lui	$5,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F70)($2)
	lw	$4,%lo(D_801E4F88)($6)
	lhu	$2,74($2)
	lbu	$3,222($4)
	srl	$2,$2,9
	or	$3,$3,$2
	sb	$3,222($4)
	lw	$2,%lo(D_801E4F8C)($5)
	lw	$4,%lo(D_801E4F88)($6)
	lhu	$3,2($2)
	addu	$2,$2,4
	sh	$3,192($4)
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($5)
	.set	macro
	.set	reorder

	.end	func_801AC118
 #APP
	.globl func_801AC15C
func_801AC15C:
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0x8C454F88
	.word 0x8C824F8C
	.word 0x94A300CA
	.word 0x24420002
	.word 0xAC824F8C
	.word 0x34638000
	.word 0x03E00008
	.word 0xA4A300CA
	.globl func_801AC184
func_801AC184:
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0x8C454F88
	.word 0x8C824F8C
	.word 0x94A300CA
	.word 0x24420002
	.word 0xAC824F8C
	.word 0x30637FFF
	.word 0x03E00008
	.word 0xA4A300CA
 #NO_APP
	.align	2
	.globl	func_801AC1AC
	.ent	func_801AC1AC
func_801AC1AC:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lbu	$4,66($2)
	jal	func_801A10EC
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AC1AC
	.align	2
	.globl	func_801AC1E8
	.ent	func_801AC1E8
func_801AC1E8:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lbu	$4,66($2)
	jal	func_801A10EC
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AC1E8
	.align	2
	.globl	func_801AC224
	.ent	func_801AC224
func_801AC224:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lw	$2,%lo(D_801E4F70)($2)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lbu	$4,66($2)
	jal	func_801A114C
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AC224
 #APP
	.globl func_801AC260
func_801AC260:
	.word 0x3C03801E
	.word 0x3C04801E
	.word 0x8C824F8C
	.word 0x8C654F88
	.word 0x94430002
	.word 0x24420004
	.word 0xAC824F8C
	.word 0x03E00008
	.word 0xA4A300CA
 #NO_APP
	.align	2
	.globl	func_801AC284
	.ent	func_801AC284
func_801AC284:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AC284
	.align	2
	.globl	func_801AC28C
	.ent	func_801AC28C
func_801AC28C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AC28C
	.align	2
	.globl	func_801AC294
	.ent	func_801AC294
func_801AC294:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AC294
	.align	2
	.globl	func_801AC29C
	.ent	func_801AC29C
func_801AC29C:
	.frame	$sp,24,$31		# vars= 0, regs= 2/0, args= 16, extra= 0
	.mask	0x80010000,-4
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F88) # high
	lui	$4,%hi(D_801E4F7C) # high
	lw	$2,%lo(D_801E4F88)($2)
	lw	$4,%lo(D_801E4F7C)($4)
	subu	$sp,$sp,24
	sw	$31,20($sp)
	sw	$16,16($sp)
	lbu	$3,27($2)
	lui	$2,%hi(D_801E4F70) # high
	lw	$5,%lo(D_801E4F70)($2)
	sll	$3,$3,2
	addu	$3,$3,$4
	lhu	$2,74($5)
	lw	$4,96($3)
	andi	$2,$2,0x8000
	.set	noreorder
	.set	nomacro
	bne	$2,$0,$L358
	lui	$16,%hi(D_801E4F74) # high
	.set	macro
	.set	reorder

	lhu	$2,0($4)
	#nop
	ori	$2,$2,0x0020
	sh	$2,0($4)
	lw	$2,%lo(D_801E4F74)($16)
	lw	$5,76($5)
	lw	$7,124($2)
	.set	noreorder
	.set	nomacro
	jal	func_800BC060
	li	$6,4			# 0x00000004
	.set	macro
	.set	reorder

	lw	$3,%lo(D_801E4F74)($16)
	.set	noreorder
	.set	nomacro
	j	$L359
	sw	$2,124($3)
	.set	macro
	.set	reorder

$L358:
	lhu	$2,0($4)
	#nop
	andi	$2,$2,0xffdf
	sh	$2,0($4)
$L359:
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	sw	$2,%lo(D_801E4F8C)($3)
	lw	$31,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801AC29C
 #APP
	.globl func_801AC348
func_801AC348:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x00401821
	.word 0x84650094
	.word 0x00000000
	.word 0x28A20100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B0E4
	.word 0x240500FF
	.L801AC384:
	.word 0x04A10002
	.word 0x00000000
	.word 0x00002821
	.L801AC390:
	.word 0x84640096
	.word 0x00000000
	.word 0x28820100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B0EE
	.word 0x240400FF
	.L801AC3AC:
	.word 0x04810002
	.word 0x00000000
	.word 0x00002021
	.L801AC3B8:
	.word 0x84630098
	.word 0x00000000
	.word 0x28620100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B0F8
	.word 0x240300FF
	.L801AC3D4:
	.word 0x04610002
	.word 0x00000000
	.word 0x00001821
	.L801AC3E0:
	.word 0x00042200
	.word 0x00031C00
	.word 0x00A41025
	.word 0x00432825
	.word 0x3C04801E
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x8C844F88
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8C8300CC
	.word 0x3C02FF00
	.word 0x00621824
	.word 0x00A31025
	.word 0x8FBF0010
	.word 0xAC8200CC
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801AC428
func_801AC428:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x30428000
	.word 0x10400009
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84460002
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x00062200
	.word 0x0806B123
	.word 0x00062C00
	.L801AC468:
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84460002
	.word 0x84440004
	.word 0x84450006
	.word 0x24420008
	.word 0xAC624F8C
	.word 0x00042200
	.word 0x00052C00
	.L801AC48C:
	.word 0x00C41825
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x00653025
	.word 0x8C8300CC
	.word 0x3C02FF00
	.word 0x00622824
	.word 0x00C51025
	.word 0x03E00008
	.word 0xAC8200CC
	.globl func_801AC4B4
func_801AC4B4:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x00402821
	.word 0x84A6008C
	.word 0x84A20094
	.word 0x00000000
	.word 0x00460018
	.word 0x00001812
	.word 0x04610002
	.word 0x00000000
	.word 0x246300FF
	.L801AC4F4:
	.word 0x84A20096
	.word 0x00000000
	.word 0x00460018
	.word 0x00002012
	.word 0x04810002
	.word 0x00033A03
	.word 0x248400FF
	.L801AC510:
	.word 0x84A20098
	.word 0x00000000
	.word 0x00460018
	.word 0x00001012
	.word 0x04410002
	.word 0x00042203
	.word 0x244200FF
	.L801AC52C:
	.word 0x00021A03
	.word 0x28E20100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B154
	.word 0x240700FF
	.L801AC544:
	.word 0x04E10003
	.word 0x28820100
	.word 0x00003821
	.L801AC550:
	.word 0x28820100
	.L801AC554:
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B15C
	.word 0x240400FF
	.L801AC564:
	.word 0x04810003
	.word 0x28620100
	.word 0x00002021
	.L801AC570:
	.word 0x28620100
	.L801AC574:
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B164
	.word 0x240300FF
	.L801AC584:
	.word 0x04610002
	.word 0x00000000
	.word 0x00001821
	.L801AC590:
	.word 0x00042200
	.word 0x00031C00
	.word 0x00E41025
	.word 0x00433825
	.word 0x3C04801E
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x8C844F88
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8C8300CC
	.word 0x3C02FF00
	.word 0x00621824
	.word 0x00E31025
	.word 0x8FBF0010
	.word 0xAC8200CC
	.word 0x03E00008
	.word 0x27BD0018
	.globl func_801AC5D8
func_801AC5D8:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x00000000
	.word 0x8445008C
	.word 0x00000000
	.word 0x28A20100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B183
	.word 0x240500FF
	.L801AC600:
	.word 0x04A10003
	.word 0x3C02801E
	.word 0x00002821
	.L801AC60C:
	.word 0x3C02801E
	.L801AC610:
	.word 0x8C424F88
	.word 0x00000000
	.word 0x8444008E
	.word 0x00000000
	.word 0x28820100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B190
	.word 0x240400FF
	.L801AC634:
	.word 0x04810003
	.word 0x3C02801E
	.word 0x00002021
	.L801AC640:
	.word 0x3C02801E
	.L801AC644:
	.word 0x8C424F88
	.word 0x00000000
	.word 0x84430090
	.word 0x00000000
	.word 0x28620100
	.word 0x14400003
	.word 0x00000000
	.word 0x0806B19D
	.word 0x240300FF
	.L801AC668:
	.word 0x04610002
	.word 0x00000000
	.word 0x00001821
	.L801AC674:
	.word 0x00042200
	.word 0x00031C00
	.word 0x00A41025
	.word 0x00432825
	.word 0x3C04801E
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x8C844F88
	.word 0x24420002
	.word 0xAC624F8C
	.word 0x8C8300CC
	.word 0x3C02FF00
	.word 0x00621824
	.word 0x00A31025
	.word 0x03E00008
	.word 0xAC8200CC
	.globl func_801AC6B4
func_801AC6B4:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x00022A42
	.word 0x28A20004
	.word 0x1040000D
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x00000000
	.word 0x94820092
	.word 0x00052940
	.word 0x3042019F
	.word 0x00A22825
	.word 0x8C8200CC
	.word 0x3C030200
	.word 0xA4850092
	.word 0x00431025
	.word 0x0806B1CC
	.word 0xAC8200CC
	.L801AC708:
	.word 0x3C04FDFF
	.word 0x8C434F88
	.word 0x3484FFFF
	.word 0x84650092
	.word 0x8C6200CC
	.word 0x30A5FF9F
	.word 0x34A50020
	.word 0x00441024
	.word 0xAC6200CC
	.word 0xA4650092
	.L801AC730:
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0x03E00008
	.word 0xAC624F8C
 #NO_APP
	.align	2
	.globl	func_801AC748
	.ent	func_801AC748
func_801AC748:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	lh	$3,2($2)
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($4)
	lui	$2,%hi(D_801E4F7C) # high
	lui	$4,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F7C)($2)
	andi	$5,$3,0x01f0
	andi	$3,$3,0x000f
	lhu	$2,28($2)
	sll	$5,$5,2
	addu	$2,$2,$3
	lw	$3,%lo(D_801E4F88)($4)
	addu	$2,$2,$5
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$2,154($3)
	.set	macro
	.set	reorder

	.end	func_801AC748
 #APP
	.globl func_801AC790
func_801AC790:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x8E224F8C
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x94500002
	.word 0x00000000
	.word 0x320400FF
	.word 0x0C0686AA
	.word 0x00108400
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x24425ED8
	.word 0x00108603
	.word 0x00108240
	.word 0x8C654F6C
	.word 0x8E264F8C
	.word 0x8CA300FC
	.word 0x02028021
	.word 0xACB000F8
	.word 0xACA300F0
	.word 0x84C30004
	.word 0x8CA200F0
	.word 0x306400FF
	.word 0x00042040
	.word 0x00441021
	.word 0xACA300FC
	.word 0x3C03801E
	.word 0xACA200F0
	.word 0x02001021
	.word 0x8C634F70
	.word 0x00441021
	.word 0xACA200F8
	.word 0x9462004A
	.word 0x00000000
	.word 0x00022302
	.word 0x24020001
	.word 0x10820005
	.word 0x24020002
	.word 0x10820013
	.word 0x3C02801E
	.word 0x0806B22E
	.word 0x3C03801E
	.L801AC840:
	.word 0x84C20006
	.word 0x00000000
	.word 0xACA200F4
	.word 0x84C40008
	.word 0x0C068477
	.word 0x00000000
	.word 0x8444008C
	.word 0x8445008E
	.word 0x84460090
	.word 0x0C068719
	.word 0x00000000
	.word 0x8E224F8C
	.word 0x00000000
	.word 0x2442000A
	.word 0x0806B23C
	.word 0xAE224F8C
	.L801AC880:
	.word 0x3C02801E
	.word 0x84C30006
	.word 0x8C424F88
	.word 0xACA300F4
	.word 0x8444008C
	.word 0x8445008E
	.word 0x84460090
	.word 0x0C068719
	.word 0x00000000
	.word 0x8E224F8C
	.word 0x00000000
	.word 0x24420008
	.word 0x0806B23C
	.word 0xAE224F8C
	.L801AC8B8:
	.word 0x8C444F6C
	.word 0x8C634F88
	.word 0x24020100
	.word 0xAC8200F4
	.word 0x8464008C
	.word 0x8465008E
	.word 0x84660090
	.word 0x0C068719
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAC624F8C
	.L801AC8F0:
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AC908
	.ent	func_801AC908
func_801AC908:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AC908
	.align	2
	.globl	func_801AC910
	.ent	func_801AC910
func_801AC910:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AC910
 #APP
	.globl func_801AC918
func_801AC918:
	.word 0x27BDFFE8
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x3C03800E
	.word 0xAFBF0014
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x8C683D10
	.word 0x00021242
	.word 0x10400004
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x0806B257
	.word 0x2447008C
	.L801AC950:
	.word 0x8C424F88
	.word 0x00000000
	.word 0x24470094
	.L801AC95C:
	.word 0x310600FF
	.word 0x24C3FF80
	.word 0x3102FF00
	.word 0x00023203
	.word 0x3C10801E
	.word 0x24C5FF80
	.word 0x84E20000
	.word 0x8E044F6C
	.word 0x00431021
	.word 0x00081C02
	.word 0xAC8200F0
	.word 0x84E20002
	.word 0x306600FF
	.word 0x00451021
	.word 0xAC8200F4
	.word 0x84E20004
	.word 0x24C3FF80
	.word 0x00431021
	.word 0x0C068831
	.word 0xAC8200F8
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801E
	.word 0x9042001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8E034F6C
	.word 0x8C440060
	.word 0x8C6200FC
	.word 0x3C03801E
	.word 0xAC820028
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801ACA00
func_801ACA00:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E034F88
	.word 0x8E244F6C
	.word 0xAFBF0018
	.word 0x84620094
	.word 0x00000000
	.word 0xAC8200F0
	.word 0x84620096
	.word 0x00000000
	.word 0xAC8200F4
	.word 0x84620098
	.word 0x0C068831
	.word 0xAC8200F8
	.word 0x8E024F88
	.word 0x8E234F6C
	.word 0x8442008C
	.word 0x8C6500FC
	.word 0x00022100
	.word 0x04810003
	.word 0x00000000
	.word 0x0806B29E
	.word 0x00002021
	.L801ACA68:
	.word 0x28821001
	.word 0x14400003
	.word 0x24030004
	.word 0x24041000
	.L801ACA78:
	.word 0x24030004
	.L801ACA7C:
	.word 0x3C02800F
	.word 0x2442F738
	.word 0x24420028
	.L801ACA88:
	.word 0xA444FFDA
	.word 0xAC450000
	.word 0x2463FFFF
	.word 0x1C60FFFC
	.word 0x2442002C
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0xAC624F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801ACAC8
func_801ACAC8:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E054F8C
	.word 0x3C03801E
	.word 0xAFBF0014
	.word 0x84A20002
	.word 0x8C644F88
	.word 0x00021040
	.word 0x00461021
	.word 0xAC8200B8
	.word 0x84A20004
	.word 0x3C03801E
	.word 0x00021040
	.word 0x00461021
	.word 0xAC8200BC
	.word 0x84A20006
	.word 0x24665ED8
	.word 0x00021040
	.word 0x00461021
	.word 0xAC8200C0
	.word 0x84A20008
	.word 0x00000000
	.word 0xAC8200C4
	.word 0x0C068462
	.word 0x2404001D
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x2442000A
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ACB54
	.ent	func_801ACB54
func_801ACB54:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACB54
 #APP
	.globl func_801ACB5C
func_801ACB5C:
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x24645ED8
	.word 0x8C424F8C
	.word 0x00003821
	.word 0x84430002
	.word 0x84420004
	.word 0x00031A40
	.word 0x00A32821
	.word 0x00021240
	.word 0x00C23021
	.word 0x00642021
	.L801ACB8C:
	.word 0x8CC20000
	.word 0x24C60004
	.word 0x24E70001
	.word 0xAC820000
	.word 0xACA20000
	.word 0x24A50004
	.word 0x28E20080
	.word 0x1440FFF8
	.word 0x24840004
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0x03E00008
	.word 0xAC624F8C
	.globl func_801ACBC8
func_801ACBC8:
	.word 0x3C02801E
	.word 0x90425E54
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x14400042
	.word 0xAFB00010
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9443004A
	.word 0x00000000
	.word 0x30628000
	.word 0x1040000F
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x8E034F8C
	.word 0x8C424F74
	.word 0x84630002
	.word 0x8C4500B4
	.word 0x8C420098
	.word 0x000320C0
	.word 0x0C02EC09
	.word 0x00822021
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x0806B340
	.word 0xAE024F8C
	.L801ACC38:
	.word 0x30624000
	.word 0x10400017
	.word 0x3C02801E
	.word 0x8E054F8C
	.word 0x8C424F74
	.word 0x84A30002
	.word 0x8C440098
	.word 0x94A20004
	.word 0x84A50006
	.word 0x000318C0
	.word 0x00642021
	.word 0x3042007F
	.word 0x3C03801E
	.word 0x24634A08
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00052B00
	.word 0x0C02EC09
	.word 0x00452821
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420008
	.word 0x0806B340
	.word 0xAE024F8C
	.L801ACC9C:
	.word 0x30622000
	.word 0x1040000C
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x8E044F8C
	.word 0x8C4500B4
	.word 0x0C02EC09
	.word 0x24840002
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x2442000A
	.word 0x0806B340
	.word 0xAE024F8C
	.L801ACCD4:
	.word 0x0C06B3BD
	.word 0x00000000
	.word 0x0806B340
	.word 0x00000000
	.L801ACCE4:
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x00000000
	.word 0xA462003E
	.L801ACD00:
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ACD14
	.ent	func_801ACD14
func_801ACD14:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ACF80
	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801ACD14
 #APP
	.globl func_801ACD34
func_801ACD34:
	.word 0x3C02801E
	.word 0x90425E54
	.word 0x27BDFFE8
	.word 0x1440000D
	.word 0xAFBF0010
	.word 0x0C06B3BD
	.word 0x00000000
	.word 0x1440000A
	.word 0x3C03801E
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x2442FFFC
	.word 0x0C06B3E0
	.word 0xAC624F8C
	.word 0x10400008
	.word 0x00000000
	.L801ACD78:
	.word 0x3C03801E
	.L801ACD7C:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x00000000
	.word 0xA462003E
	.L801ACD94:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ACDA4
	.ent	func_801ACDA4
func_801ACDA4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,8
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801ACDA4
	.align	2
	.globl	func_801ACDBC
	.ent	func_801ACDBC
func_801ACDBC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,6
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801ACDBC
	.align	2
	.globl	func_801ACDD4
	.ent	func_801ACDD4
func_801ACDD4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,10
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801ACDD4
	.align	2
	.globl	func_801ACDEC
	.ent	func_801ACDEC
func_801ACDEC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACDEC
	.align	2
	.globl	func_801ACDF4
	.ent	func_801ACDF4
func_801ACDF4:
	.frame	$sp,32,$31		# vars= 0, regs= 3/0, args= 16, extra= 0
	.mask	0x80030000,-8
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($2)
	subu	$sp,$sp,32
	sw	$31,24($sp)
	sw	$17,20($sp)
	sw	$16,16($sp)
	lh	$17,2($2)
	li	$2,-1			# 0xffffffff
	.set	noreorder
	.set	nomacro
	beq	$17,$2,$L370
	lui	$2,%hi(D_801E4F88) # high
	.set	macro
	.set	reorder

	.set	noreorder
	.set	nomacro
	jal	func_801A1B14
	move	$4,$17
	.set	macro
	.set	reorder

	lui	$16,%hi(D_801E4F88) # high
	lui	$2,%hi(D_801E4F6C) # high
	lw	$3,%lo(D_801E4F6C)($2)
	lw	$5,%lo(D_801E4F88)($16)
	lhu	$2,252($3)
	#nop
	sh	$2,146($5)
	lhu	$2,248($3)
	move	$4,$17
	.set	noreorder
	.set	nomacro
	jal	func_801A1B8C
	sh	$2,158($5)
	.set	macro
	.set	reorder

	lw	$3,%lo(D_801E4F88)($16)
	.set	noreorder
	.set	nomacro
	j	$L371
	sh	$2,154($3)
	.set	macro
	.set	reorder

$L370:
	lw	$2,%lo(D_801E4F88)($2)
	#nop
	sh	$0,146($2)
	sh	$0,154($2)
	sh	$0,158($2)
$L371:
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($3)
	lw	$31,24($sp)
	lw	$17,20($sp)
	lw	$16,16($sp)
	addu	$sp,$sp,32
	j	$31
	.end	func_801ACDF4
	.align	2
	.globl	func_801ACE9C
	.ent	func_801ACE9C
func_801ACE9C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F88) # high
	lui	$5,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($5)
	lw	$4,%lo(D_801E4F88)($3)
	lhu	$3,2($2)
	#nop
	sh	$3,146($4)
	lhu	$3,4($2)
	addu	$2,$2,6
	sw	$2,%lo(D_801E4F8C)($5)
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$3,154($4)
	.set	macro
	.set	reorder

	.end	func_801ACE9C
	.align	2
	.globl	func_801ACECC
	.ent	func_801ACECC
func_801ACECC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACECC
	.align	2
	.globl	func_801ACED4
	.ent	func_801ACED4
func_801ACED4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACED4
	.align	2
	.globl	func_801ACEDC
	.ent	func_801ACEDC
func_801ACEDC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACEDC
	.align	2
	.globl	func_801ACEE4
	.ent	func_801ACEE4
func_801ACEE4:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACEE4
	.align	2
	.globl	func_801ACEEC
	.ent	func_801ACEEC
func_801ACEEC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ACEEC
 #APP
	.globl func_801ACEF4
func_801ACEF4:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0014
	.word 0x84440002
	.word 0x0C068679
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4400F0
	.word 0x8C4500FC
	.word 0x0C06863C
	.word 0x00000000
	.word 0x00402021
	.word 0x14800006
	.word 0x3C03801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x0806B3DA
	.word 0xAE024F8C
	.L801ACF50:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x00000000
	.word 0xA462003E
	.L801ACF68:
	.word 0x00801021
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801ACF80
func_801ACF80:
	.word 0x3C02801E
	.word 0x90425E54
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x14400016
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x0C0686AA
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x00000000
	.word 0x8C4400F0
	.word 0x8C4500FC
	.word 0x0C06863C
	.word 0x00000000
	.word 0x00402021
	.word 0x14800007
	.word 0x3C03801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x0806B402
	.word 0xAE024F8C
	.L801ACFEC:
	.word 0x3C03801E
	.L801ACFF0:
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x8C634F70
	.word 0x944200C8
	.word 0x00000000
	.word 0xA462003E
	.L801AD008:
	.word 0x00801021
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD020
func_801AD020:
	.word 0x27BDFFE8
	.word 0xAFBF0014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x00408021
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x02002821
	.word 0x0C0103F9
	.word 0x24840094
	.word 0x3C02801E
	.word 0x2443512C
	.word 0x8C42512C
	.word 0x2464FFEC
	.word 0xAE020014
	.word 0x8C620004
	.word 0x26060014
	.word 0xACC20004
	.word 0x8C620008
	.word 0x02002821
	.word 0x0C0100DD
	.word 0xACC20008
	.word 0x3C03801E
	.word 0xA6000048
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD0A4
func_801AD0A4:
	.word 0x27BDFFE0
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x3C12801E
	.word 0x26515118
	.word 0x02202021
	.word 0x0C0101A9
	.word 0x00408021
	.word 0x0C0101CD
	.word 0x02202021
	.word 0x3C02801E
	.word 0x8C444F88
	.word 0x3C02801E
	.word 0x26050014
	.word 0x8C464F6C
	.word 0x24840094
	.word 0x0C01039D
	.word 0x24C600F0
	.word 0x8E425118
	.word 0x00000000
	.word 0xAE020000
	.word 0x8E220004
	.word 0x00000000
	.word 0xAE020004
	.word 0x8E220008
	.word 0x00000000
	.word 0xAE020008
	.word 0x8E22000C
	.word 0x00000000
	.word 0xAE02000C
	.word 0x8E220010
	.word 0x00000000
	.word 0xAE020010
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x94420002
	.word 0x3C03801E
	.word 0xA6020012
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD178
func_801AD178:
	.word 0x27BDFFE0
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x3C03801E
	.word 0x3C11801E
	.word 0x00408021
	.word 0x8C634F70
	.word 0x8E244F88
	.word 0x9465004A
	.word 0x2484008C
	.word 0x0C068510
	.word 0x00052B02
	.word 0x3C04801E
	.word 0x24845118
	.word 0x00402821
	.word 0x0C00FEC5
	.word 0x02003021
	.word 0x8E234F88
	.word 0x00000000
	.word 0x84620094
	.word 0x00000000
	.word 0xAE020014
	.word 0x84620096
	.word 0x00000000
	.word 0xAE020018
	.word 0x84620098
	.word 0x00000000
	.word 0xAE02001C
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x94420002
	.word 0x3C03801E
	.word 0xA6020012
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD230
func_801AD230:
	.word 0x27BDFFE0
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x26105118
	.word 0x02002021
	.word 0x0C0101A9
	.word 0x00408821
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x26250014
	.word 0x3C12801E
	.word 0x3C02801E
	.word 0x8E444F88
	.word 0x8C464F6C
	.word 0x24840094
	.word 0x0C01039D
	.word 0x24C600F0
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x8E444F88
	.word 0x9445004A
	.word 0x2484008C
	.word 0x0C068510
	.word 0x00052B02
	.word 0x02002021
	.word 0x00402821
	.word 0x0C00FEC5
	.word 0x02203021
	.word 0x3C03801E
	.word 0xA6200012
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD2E4
func_801AD2E4:
	.word 0x27BDFFD8
	.word 0xAFBF0024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x3C12801E
	.word 0x8E434F8C
	.word 0x00000000
	.word 0x84640004
	.word 0x0C0684ED
	.word 0x00408821
	.word 0x3C14801E
	.word 0x02202821
	.word 0x00409821
	.word 0x3C10801E
	.word 0x8E844F88
	.word 0x26105118
	.word 0x0C0103F9
	.word 0x2484008C
	.word 0x02202021
	.word 0x0C010099
	.word 0x02002821
	.word 0x02202021
	.word 0x0C010099
	.word 0x02602821
	.word 0x8E834F88
	.word 0x00000000
	.word 0x84620094
	.word 0x00000000
	.word 0xAE220014
	.word 0x84620096
	.word 0x26240014
	.word 0xAC820004
	.word 0x84620098
	.word 0x00000000
	.word 0xAC820008
	.word 0xA6200012
	.word 0x8E424F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAE424F8C
	.word 0x8FBF0024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD3B8
func_801AD3B8:
	.word 0x27BDFFE0
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x00408021
	.word 0x3C02801E
	.word 0x3C11801E
	.word 0x8C424F70
	.word 0x8E244F88
	.word 0x9445004A
	.word 0x2484008C
	.word 0x0C068510
	.word 0x00052B02
	.word 0x8C430000
	.word 0x00000000
	.word 0xAE030000
	.word 0x8C430004
	.word 0x00000000
	.word 0xAE030004
	.word 0x8C430008
	.word 0x00000000
	.word 0xAE030008
	.word 0x8C43000C
	.word 0x00000000
	.word 0xAE03000C
	.word 0x8C420010
	.word 0x00000000
	.word 0xAE020010
	.word 0x8E234F88
	.word 0x00000000
	.word 0x84620094
	.word 0x00000000
	.word 0xAE020014
	.word 0x84620096
	.word 0x00000000
	.word 0xAE020018
	.word 0x84620098
	.word 0x00000000
	.word 0xAE02001C
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x94420002
	.word 0x3C03801E
	.word 0xA6020012
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD498
func_801AD498:
	.word 0x27BDFFE0
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x26105118
	.word 0x02002021
	.word 0x0C0101A9
	.word 0x00408821
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x26250014
	.word 0x3C10801E
	.word 0x3C02801E
	.word 0x8E044F88
	.word 0x8C464F6C
	.word 0x24840094
	.word 0x0C01039D
	.word 0x24C600F0
	.word 0x8E044F88
	.word 0x02202821
	.word 0x0C0103F9
	.word 0x2484008C
	.word 0x3C03801E
	.word 0xA6200012
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AD528
	.ent	func_801AD528
func_801AD528:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801AD528
 #APP
	.globl func_801AD540
func_801AD540:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE0
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x84510002
	.word 0x0C068477
	.word 0x02202021
	.word 0x0C0684C9
	.word 0x00408021
	.word 0x3C03801E
	.word 0x8C724F88
	.word 0xAC704F88
	.word 0x16200004
	.word 0x00408021
	.word 0x3C02801E
	.word 0x0806B567
	.word 0x24445118
	.L801AD590:
	.word 0x0C0684C9
	.word 0x00000000
	.word 0x00402021
	.L801AD59C:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x3C03801E
	.word 0xAC724F88
	.word 0x84520004
	.word 0x00000000
	.word 0x12400004
	.word 0x02002821
	.word 0x8C624F88
	.word 0x00000000
	.word 0x00522821
	.L801AD5C8:
	.word 0x0C00FF09
	.word 0x02003021
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x30428000
	.word 0x10400006
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x00000000
	.word 0x94420002
	.word 0x0806B582
	.word 0xA6020012
	.L801AD604:
	.word 0xA6000012
	.L801AD608:
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAC624F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD638
func_801AD638:
	.word 0x27BDFFE0
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C714F88
	.word 0x8E044F8C
	.word 0x00402821
	.word 0xAC654F88
	.word 0x84820004
	.word 0x00000000
	.word 0x14400004
	.word 0x00A28021
	.word 0x0C0684C9
	.word 0x00000000
	.word 0x00408021
	.L801AD68C:
	.word 0x3C02801E
	.word 0x8C434F8C
	.word 0x3C02801E
	.word 0xAC514F88
	.word 0x84620006
	.word 0x00000000
	.word 0x14400005
	.word 0x02221021
	.word 0x0C0684C9
	.word 0x00000000
	.word 0x0806B5B0
	.word 0x00402021
	.L801AD6BC:
	.word 0x00402021
	.L801AD6C0:
	.word 0x0C068570
	.word 0x02002821
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420008
	.word 0xAC624F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD6F4
func_801AD6F4:
	.word 0x3C04801E
	.word 0x3C03801E
	.word 0x8C824F8C
	.word 0x8C634F88
	.word 0x84450002
	.word 0x24420004
	.word 0xAC824F8C
	.word 0x03E00008
	.word 0xA465009C
	.globl func_801AD718
func_801AD718:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE0
	.word 0xAFBF001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x84440002
	.word 0x00000000
	.word 0x14800004
	.word 0x3C02801E
	.word 0x8C524F88
	.word 0x0806B5D8
	.word 0x3C02801E
	.L801AD750:
	.word 0x0C068477
	.word 0x00000000
	.word 0x00409021
	.word 0x3C02801E
	.L801AD760:
	.word 0x8C424F8C
	.word 0x00000000
	.word 0x84440004
	.word 0x00000000
	.word 0x14800004
	.word 0x3C02801E
	.word 0x8C514F88
	.word 0x0806B5E4
	.word 0x00000000
	.L801AD784:
	.word 0x0C068477
	.word 0x00000000
	.word 0x00408821
	.L801AD790:
	.word 0x0C0684C9
	.word 0x00000000
	.word 0x26440094
	.word 0x26250094
	.word 0x00408021
	.word 0x0C0689BA
	.word 0x02003021
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x30421000
	.word 0x1040000A
	.word 0x00000000
	.word 0x86220094
	.word 0x00000000
	.word 0xAE020014
	.word 0x86220096
	.word 0x00000000
	.word 0xAE020018
	.word 0x86220098
	.word 0x0806B605
	.word 0xAE02001C
	.L801AD7F0:
	.word 0x86420094
	.word 0x00000000
	.word 0xAE020014
	.word 0x86420096
	.word 0x00000000
	.word 0xAE020018
	.word 0x86420098
	.word 0x00000000
	.word 0xAE02001C
	.L801AD814:
	.word 0x3C04801E
	.word 0x24845118
	.word 0x02002821
	.word 0x0C00FF09
	.word 0x02003021
	.word 0x3C03801E
	.word 0xA6000012
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAC624F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD85C
func_801AD85C:
	.word 0x27BDFFD0
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0xAFB50024
	.word 0x3C15801E
	.word 0x8EA44F88
	.word 0x26525B58
	.word 0xAFB40020
	.word 0x3C14801E
	.word 0xAFB3001C
	.word 0x3C13801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0xAFB10014
	.word 0x8E914F6C
	.word 0x8E624F8C
	.word 0x261050D8
	.word 0xAFBF0028
	.word 0x2484008C
	.word 0x26310020
	.word 0x84420002
	.word 0x02202821
	.word 0x00021140
	.word 0x0C0103F9
	.word 0x00529021
	.word 0x02002021
	.word 0x02202821
	.word 0x0C00FEC5
	.word 0x02403021
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x26520014
	.word 0x02402821
	.word 0x8EA44F88
	.word 0x8E864F6C
	.word 0x24840094
	.word 0x0C01039D
	.word 0x24C600F0
	.word 0xA640FFFE
	.word 0x8E624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE624F8C
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AD938
func_801AD938:
	.word 0x27BDFFD8
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0x0C0684C9
	.word 0xAFB00010
	.word 0x3C13801E
	.word 0x3C10801E
	.word 0x8E634F8C
	.word 0x26105B58
	.word 0x84630002
	.word 0x00408821
	.word 0x00031940
	.word 0x00708021
	.word 0x0C0101A9
	.word 0x02002021
	.word 0x0C0101CD
	.word 0x02002021
	.word 0x26250014
	.word 0x3C12801E
	.word 0x3C02801E
	.word 0x8E444F88
	.word 0x8C464F6C
	.word 0x24840094
	.word 0x0C01039D
	.word 0x24C600F0
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x8E444F88
	.word 0x9445004A
	.word 0x2484008C
	.word 0x0C068510
	.word 0x00052B02
	.word 0x02002021
	.word 0x00402821
	.word 0x0C00FEC5
	.word 0x02203021
	.word 0xA6200012
	.word 0x8E624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAE624F8C
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ADA04
	.ent	func_801ADA04
func_801ADA04:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ADA04
	.align	2
	.globl	func_801ADA0C
	.ent	func_801ADA0C
func_801ADA0C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ADA0C
	.align	2
	.globl	func_801ADA14
	.ent	func_801ADA14
func_801ADA14:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ADA14
 #APP
	.globl func_801ADA1C
func_801ADA1C:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x3C03801E
	.word 0x246750C8
	.word 0x8E044F8C
	.word 0x846350C8
	.word 0x3C05801E
	.word 0xAFBF0014
	.word 0x84E60002
	.word 0x84820002
	.word 0x8CA54F88
	.word 0x00431023
	.word 0x84830004
	.word 0x84840006
	.word 0x00021400
	.word 0xACA20050
	.word 0x84E20004
	.word 0x00661823
	.word 0x00031C00
	.word 0x00822023
	.word 0x00042400
	.word 0xACA30054
	.word 0x0C068D04
	.word 0xACA40058
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420008
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801ADAA4
func_801ADAA4:
	.word 0x27BDFFD8
	.word 0xAFB3001C
	.word 0x3C13801E
	.word 0x8E624F8C
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0xAFBF0020
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x84440002
	.word 0x8E514F88
	.word 0x0C068477
	.word 0x00000000
	.word 0x9444009C
	.word 0x0C068477
	.word 0xAE424F88
	.word 0x8E634F8C
	.word 0x00408021
	.word 0x84650004
	.word 0x0C068510
	.word 0x2604008C
	.word 0x0C0101A9
	.word 0x00402021
	.word 0x26100094
	.word 0x86010000
	.word 0x86020002
	.word 0x86030004
	.word 0x48C12800
	.word 0x48C23000
	.word 0x48C33800
	.word 0x3C10801E
	.word 0x8E444F88
	.word 0x8E064F6C
	.word 0x24840094
	.word 0x24C500F0
	.word 0x0C01039D
	.word 0x24C600FC
	.word 0x8E034F6C
	.word 0x00000000
	.word 0x8C6200F0
	.word 0x00000000
	.word 0x00021400
	.word 0xAE22005C
	.word 0x8C6200F4
	.word 0xAE514F88
	.word 0x00021400
	.word 0xAE220060
	.word 0x8C6200F8
	.word 0x3C03801B
	.word 0x00021400
	.word 0xAE220064
	.word 0x92220018
	.word 0x2463F418
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E624F8C
	.word 0x00000000
	.word 0x24420006
	.word 0xAE624F8C
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801ADBC0
func_801ADBC0:
	.word 0x27BDFFD0
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0x8E424F70
	.word 0xAFBF0028
	.word 0xAFB50024
	.word 0xAFB40020
	.word 0xAFB3001C
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x9442004A
	.word 0x00000000
	.word 0x30420400
	.word 0x1040000C
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x3C03801E
	.word 0x9042001B
	.word 0x8C634F7C
	.word 0x00021080
	.word 0x00431021
	.word 0x8C420060
	.word 0x00000000
	.word 0x24530060
	.word 0x0806B716
	.word 0x24510040
	.L801ADC28:
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x00403021
	.word 0x8CD100BC
	.word 0x00000000
	.word 0x122000A0
	.word 0x26330010
	.word 0x00008821
	.L801ADC58:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x30420800
	.word 0x1040000C
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x84520004
	.word 0x84440006
	.word 0x24420008
	.word 0xAC624F8C
	.word 0x325400FF
	.word 0x3242FFFF
	.word 0x00029202
	.word 0x0806B732
	.word 0x0004A900
	.L801ADCA4:
	.word 0x00009021
	.word 0x24151000
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0x8C434F88
	.word 0x8C824F8C
	.word 0x8474008C
	.word 0x24420004
	.word 0xAC824F8C
	.L801ADCC8:
	.word 0x1620002B
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x8C454F6C
	.word 0x8C625AD8
	.word 0x24705AD8
	.word 0xACA20060
	.word 0x8E020004
	.word 0x24B10060
	.word 0xAE220004
	.word 0x8E020008
	.word 0x00000000
	.word 0xAE220008
	.word 0x8E02000C
	.word 0x00000000
	.word 0xAE22000C
	.word 0x8E020010
	.word 0x00000000
	.word 0xAE220010
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x00000000
	.word 0x84620094
	.word 0x00000000
	.word 0xAE220014
	.word 0x84620096
	.word 0x00000000
	.word 0xAE220018
	.word 0x84620098
	.word 0x00000000
	.word 0xAE22001C
	.word 0x84C2008C
	.word 0x00000000
	.word 0x00021100
	.word 0xAE220020
	.word 0x84C2008E
	.word 0x02202021
	.word 0x00021100
	.word 0xAE220024
	.word 0x84C20090
	.word 0x24A50080
	.word 0x00021100
	.word 0x0C010159
	.word 0xAE220028
	.L801ADD78:
	.word 0x0C02F108
	.word 0x02602021
	.word 0x02602021
	.word 0x02802821
	.word 0x02A03021
	.word 0x0C06887E
	.word 0x02203821
	.word 0x3C03801E
	.word 0x8C634F70
	.word 0x00408821
	.word 0x9463004A
	.word 0x24020001
	.word 0x00032302
	.word 0x1082001B
	.word 0x24020002
	.word 0x1482002E
	.word 0x3C02801E
	.word 0x16400005
	.word 0x3C02801E
	.word 0x0C0684C9
	.word 0x00000000
	.word 0x0806B778
	.word 0x00408021
	.L801ADDD4:
	.word 0x8C424F88
	.word 0x00000000
	.word 0x00528021
	.L801ADDE0:
	.word 0x02002021
	.word 0x0C068570
	.word 0x02202821
	.word 0x3C02801E
	.word 0x8C434F6C
	.word 0x00000000
	.word 0x8C6200F0
	.word 0x00000000
	.word 0xAE020014
	.word 0x8C6200F4
	.word 0x00000000
	.word 0xAE020018
	.word 0x8C6200F8
	.word 0x0806B7C2
	.word 0xAE02001C
	.L801ADE1C:
	.word 0x0C0684C9
	.word 0x00000000
	.word 0x00408021
	.word 0x02002021
	.word 0x0C068570
	.word 0x02202821
	.word 0x3C02801E
	.word 0x8C424F6C
	.word 0x3C04801E
	.word 0x8C4300F0
	.word 0x24845118
	.word 0xAE030014
	.word 0x8C4300F4
	.word 0x02002821
	.word 0xAE030018
	.word 0x8C4200F8
	.word 0x02003021
	.word 0x0C00FF09
	.word 0xAE02001C
	.word 0x0806B7C2
	.word 0xA6000012
	.L801ADE70:
	.word 0x8C444F6C
	.word 0x3C03801E
	.word 0x8C8200F0
	.word 0x8C634F88
	.word 0x00021400
	.word 0xAC62005C
	.word 0x8C8200F4
	.word 0x00000000
	.word 0x00021400
	.word 0xAC620060
	.word 0x8C8200F8
	.word 0x90640018
	.word 0x00021400
	.word 0xAC620064
	.word 0x3C03801B
	.word 0x2463F418
	.word 0x00041080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x0806B7C2
	.word 0x00000000
	.L801ADED0:
	.word 0x8E424F70
	.word 0x00000000
	.word 0x9442004A
	.word 0x00000000
	.word 0x30420800
	.word 0x10400004
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x0806B7C1
	.word 0x24420008
	.L801ADEF8:
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.L801ADF04:
	.word 0xAE024F8C
	.L801ADF08:
	.word 0x8FBF0028
	.word 0x8FB50024
	.word 0x8FB40020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0030
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ADF30
	.ent	func_801ADF30
func_801ADF30:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ADF30
	.align	2
	.globl	func_801ADF38
	.ent	func_801ADF38
func_801ADF38:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801ADF38
 #APP
	.globl func_801ADF40
func_801ADF40:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E234F88
	.word 0x8E044F8C
	.word 0x3C0502FF
	.word 0xAFBF0018
	.word 0x8C6200CC
	.word 0x34A5FFFF
	.word 0xAC6000BC
	.word 0x00451024
	.word 0xAC6200CC
	.word 0x84840002
	.word 0x0C0685BF
	.word 0x00000000
	.word 0x8E234F88
	.word 0x24040001
	.word 0x0C068462
	.word 0xAC6200D8
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801ADFBC
	.ent	func_801ADFBC
func_801ADFBC:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ADF40
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,2			# 0x00000002
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,28($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ADFBC
	.align	2
	.globl	func_801ADFE8
	.ent	func_801ADFE8
func_801ADFE8:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801ADF40
	lui	$4,%hi(D_801E4F88) # high
	li	$2,9			# 0x00000009
	lw	$3,%lo(D_801E4F88)($4)
	lui	$5,%hi(D_801E4F8C) # high
	sb	$2,28($3)
	lw	$2,%lo(D_801E4F8C)($5)
	lw	$4,%lo(D_801E4F88)($4)
	lhu	$3,0($2)
	addu	$2,$2,2
	sh	$3,194($4)
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($5)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801ADFE8
 #APP
	.globl func_801AE030
func_801AE030:
	.word 0x27BDFFE0
	.word 0x3C050080
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0x34A58080
	.word 0x8E244F88
	.word 0x3C030200
	.word 0xAFBF0018
	.word 0xAFB00010
	.word 0x8C8200CC
	.word 0x3C10801E
	.word 0x00431024
	.word 0x8E034F8C
	.word 0x00451025
	.word 0xAC8200CC
	.word 0x84640004
	.word 0x0C0685BF
	.word 0x00000000
	.word 0x8E234F88
	.word 0x8E044F8C
	.word 0xAC6200D8
	.word 0x84820006
	.word 0xAC6000BC
	.word 0x00021100
	.word 0xAC6200B8
	.word 0x84840002
	.word 0x0C068462
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420008
	.word 0xAE024F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE0C8
func_801AE0C8:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E234F88
	.word 0x8E044F8C
	.word 0x3C0502FF
	.word 0xAFBF0018
	.word 0x8C6200CC
	.word 0x34A5FFFF
	.word 0xAC6000BC
	.word 0x00451024
	.word 0xAC6200CC
	.word 0x84840002
	.word 0x0C0685BF
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8E244F88
	.word 0x8C634F70
	.word 0xAC8200D8
	.word 0x9464004A
	.word 0x0C068462
	.word 0x00042242
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE150
func_801AE150:
	.word 0x3C03801E
	.word 0x3C05801E
	.word 0x8CA24F8C
	.word 0x8C644F88
	.word 0x24430002
	.word 0x24420008
	.word 0xAC8300BC
	.word 0x03E00008
	.word 0xACA24F8C
 #NO_APP
	.align	2
	.globl	func_801AE174
	.ent	func_801AE174
func_801AE174:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AE174
	.align	2
	.globl	func_801AE17C
	.ent	func_801AE17C
func_801AE17C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AE17C
	.align	2
	.globl	func_801AE184
	.ent	func_801AE184
func_801AE184:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AE184
 #APP
	.globl func_801AE18C
func_801AE18C:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0x8E234F88
	.word 0xAFBF0018
	.word 0x84420002
	.word 0x24040002
	.word 0x0C068462
	.word 0xAC6200B8
	.word 0x8E244F88
	.word 0x24020002
	.word 0xA082001C
	.word 0x8E024F8C
	.word 0x3C034000
	.word 0xAC8300CC
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AE1F4
	.ent	func_801AE1F4
func_801AE1F4:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	sw	$31,16($sp)
	jal	func_801AE18C
	lui	$2,%hi(D_801E4F88) # high
	lw	$3,%lo(D_801E4F88)($2)
	li	$2,3			# 0x00000003
	.set	noreorder
	lw	$31,16($sp)
	sb	$2,28($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AE1F4
 #APP
	.globl func_801AE220
func_801AE220:
	.word 0x27BDFFE0
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x3C03801E
	.word 0x8E024F8C
	.word 0x8E244F88
	.word 0x8C634F70
	.word 0xAFBF0018
	.word 0x84420002
	.word 0x00000000
	.word 0xAC8200B8
	.word 0x90640042
	.word 0x0C068453
	.word 0x00000000
	.word 0x8E244F88
	.word 0x2402000B
	.word 0xA082001C
	.word 0x8E024F8C
	.word 0x3C034000
	.word 0xAC8300CC
	.word 0x24420004
	.word 0xAE024F8C
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE298
func_801AE298:
	.word 0x27BDFFE0
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0x8E424F8C
	.word 0xAFB10014
	.word 0x3C11801E
	.word 0xAFBF001C
	.word 0xAFB00010
	.word 0x84440002
	.word 0x8E224F88
	.word 0x0C068477
	.word 0xAC4400B8
	.word 0x3C03801E
	.word 0x8C634F70
	.word 0x00000000
	.word 0x90640042
	.word 0x0C068453
	.word 0x00408021
	.word 0x8E244F88
	.word 0x24020004
	.word 0xA082001C
	.word 0x8C8200CC
	.word 0x3C030200
	.word 0x00431024
	.word 0x3C032000
	.word 0x00431025
	.word 0xAC8200CC
	.word 0x8610008E
	.word 0x0C06859D
	.word 0x02002021
	.word 0x8E234F88
	.word 0x02002021
	.word 0x0C06859D
	.word 0xAC6200BC
	.word 0x8E234F88
	.word 0x02002021
	.word 0x0C06859D
	.word 0xAC6200C0
	.word 0x8E434F8C
	.word 0x8E244F88
	.word 0x24630004
	.word 0xAC8200C4
	.word 0xAE434F8C
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE360
func_801AE360:
	.word 0x27BDFFE8
	.word 0x3C07801E
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E044F8C
	.word 0x8CE54F88
	.word 0xAFBF0014
	.word 0x84820002
	.word 0x00000000
	.word 0xACA200B8
	.word 0x84880004
	.word 0x84820006
	.word 0x84830008
	.word 0x00021200
	.word 0x00033400
	.word 0x01021025
	.word 0x00461025
	.word 0xACA200BC
	.word 0x3C020200
	.word 0x8488000A
	.word 0x8CA300CC
	.word 0x8486000C
	.word 0x8484000E
	.word 0x00621824
	.word 0x3C023800
	.word 0x00621825
	.word 0x2402001A
	.word 0xA0A2001C
	.word 0x00061200
	.word 0x00043400
	.word 0x01021025
	.word 0xACA300CC
	.word 0x8CE34F88
	.word 0x00461025
	.word 0xACA200C0
	.word 0x3C02801E
	.word 0xA0600018
	.word 0x8C424F70
	.word 0x00000000
	.word 0x90440042
	.word 0x0C068453
	.word 0x00000000
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420010
	.word 0xAE024F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AE42C
	.ent	func_801AE42C
func_801AE42C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AE42C
	.align	2
	.globl	func_801AE434
	.ent	func_801AE434
func_801AE434:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$4,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	lh	$3,2($2)
	li	$2,-1			# 0xffffffff
	.set	noreorder
	.set	nomacro
	bne	$3,$2,$L393
	lui	$2,%hi(D_801E4F88) # high
	.set	macro
	.set	reorder

	move	$3,$0
$L393:
	lw	$2,%lo(D_801E4F88)($2)
	#nop
	sb	$3,225($2)
	lw	$2,%lo(D_801E4F8C)($4)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($4)
	.set	macro
	.set	reorder

	.end	func_801AE434
 #APP
	.globl func_801AE474
func_801AE474:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x8444008C
	.word 0x8445008E
	.word 0x84460090
	.word 0x0C010229
	.word 0x00000000
	.word 0x8E024F88
	.word 0x00000000
	.word 0x84440094
	.word 0x84450096
	.word 0x0C00FCA5
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE4DC
func_801AE4DC:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0xAFBF0014
	.word 0x8444008C
	.word 0x8445008E
	.word 0x84460090
	.word 0x0C010229
	.word 0x00000000
	.word 0x8E024F88
	.word 0x00000000
	.word 0x84440094
	.word 0x84450096
	.word 0x0C00FC8D
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420002
	.word 0xAC624F8C
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE544
func_801AE544:
	.word 0x3C05801E
	.word 0x8CA44F8C
	.word 0x00000000
	.word 0x24820004
	.word 0x03E00008
	.word 0xACA24F8C
	.globl func_801AE55C
func_801AE55C:
	.word 0x27BDFFE8
	.word 0x3C02801E
	.word 0x8C434F84
	.word 0x3C028000
	.word 0xAFBF0010
	.word 0xAC620008
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x00000000
	.word 0x8C620070
	.word 0x00002821
	.word 0xAC620074
	.word 0x3C02801E
	.word 0x8C474A0C
	.word 0x3C02801E
	.word 0x24465018
	.word 0x8CE8001C
	.word 0x3C02801E
	.word 0x00E82021
	.word 0x24474F98
	.word 0x2408FFFF
	.word 0x3C02801E
	.word 0xAC640090
	.word 0xAC444F88
	.L801AE5BC:
	.word 0x00E51821
	.word 0x00C51021
	.word 0x24A50004
	.word 0xAC480000
	.word 0x28A20080
	.word 0x1440FFFA
	.word 0xAC680000
	.word 0x3C050400
	.word 0x34A50080
	.word 0x3C06801E
	.word 0x8CC34F7C
	.word 0x3C02801E
	.word 0xA0404F98
	.word 0x24020001
	.word 0xA4620018
	.word 0x3C02801E
	.word 0xAC600040
	.word 0x8C444F84
	.word 0x24028000
	.word 0xA4620000
	.word 0x24020008
	.word 0xA4600002
	.word 0xA460001A
	.word 0xAC85000C
	.word 0xA4620038
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0xAC600014
	.word 0xA060003A
	.word 0xA0405E54
	.word 0x3C02801E
	.word 0x8C434F70
	.word 0x240200FF
	.word 0xA0825E55
	.word 0x3C02801E
	.word 0x2405001F
	.word 0xA0600045
	.word 0x8C424F74
	.word 0x3C03801E
	.word 0xA04000A2
	.word 0x8CC24F7C
	.word 0x24675918
	.word 0xAC400170
	.word 0xAC40016C
	.word 0xAC400168
	.L801AE670:
	.word 0xACE00000
	.word 0x24A5FFFF
	.word 0x04A1FFFD
	.word 0x24E70004
	.word 0x3C02801E
	.word 0x3C04801E
	.word 0x8C834F7C
	.word 0x00000000
	.word 0x94630038
	.word 0x8C474F88
	.word 0x10600009
	.word 0x00002821
	.L801AE6A0:
	.word 0xACE00000
	.word 0x8C824F7C
	.word 0x00000000
	.word 0x94420038
	.word 0x24A50001
	.word 0x00A2102A
	.word 0x1440FFF9
	.word 0x24E70100
	.L801AE6C0:
	.word 0x0C0683ED
	.word 0x00002021
	.word 0x3C02801E
	.word 0x8C424F88
	.word 0x0C06BA6F
	.word 0xA4400012
	.word 0x00002821
	.word 0x3C02801E
	.word 0x00404021
	.word 0x3C03800F
	.word 0x8D024F7C
	.word 0x2464F2D0
	.word 0x24470084
	.word 0x244A00D8
	.word 0x24490120
	.L801AE6FC:
	.word 0x8D034F7C
	.word 0x00051080
	.word 0x00431021
	.word 0x000518C0
	.word 0xAC440060
	.word 0x8C82001C
	.word 0x00E33021
	.word 0xACC20000
	.word 0x8C820020
	.word 0x00000000
	.word 0xACC20004
	.word 0x8C820094
	.word 0x01233021
	.word 0xACC20000
	.word 0x8C820098
	.word 0x24A50001
	.word 0xACC20004
	.word 0x8C82000C
	.word 0x01433021
	.word 0xACC20000
	.word 0x8C820010
	.word 0x00000000
	.word 0xACC20004
	.word 0x28A20007
	.word 0x1440FFE7
	.word 0x2484009C
	.word 0x3C03801E
	.word 0x3C02801E
	.word 0x8C424F74
	.word 0x8C634F88
	.word 0x8C420094
	.word 0x8FBF0010
	.word 0xAC620000
	.word 0x03E00008
	.word 0x27BD0018
 #NO_APP
	.align	2
	.globl	func_801AE788
	.ent	func_801AE788
func_801AE788:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	subu	$sp,$sp,24
	lui	$2,%hi(D_801E4F84) # high
	lw	$3,%lo(D_801E4F84)($2)
	li	$2,1			# 0x00000001
	sw	$31,16($sp)
	.set	noreorder
	.set	nomacro
	jal	func_801AE55C
	sh	$2,0($3)
	.set	macro
	.set	reorder

	lw	$31,16($sp)
	addu	$sp,$sp,24
	j	$31
	.end	func_801AE788
 #APP
	.globl func_801AE7B4
func_801AE7B4:
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x27BDFFD8
	.word 0xAFBF0020
	.word 0xAFB3001C
	.word 0xAFB20018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x906400D0
	.word 0x906200D1
	.word 0x00000000
	.word 0x0082102B
	.word 0x10400013
	.word 0x3C10801E
	.word 0x3C11801E
	.word 0x8E134F8C
	.word 0x8E324F88
	.word 0x24820001
	.word 0x0C06B957
	.word 0xA06200D0
	.word 0x3C04801E
	.word 0x02601021
	.word 0xAE134F8C
	.word 0xAE324F88
	.word 0x86730002
	.word 0x8C834F70
	.word 0x00531021
	.word 0xAE024F8C
	.word 0xA0600044
	.word 0x8C824F70
	.word 0x0806BA29
	.word 0xA440003E
	.L801AE834:
	.word 0x3C02801E
	.word 0x24424F98
	.word 0x2413FFFF
	.word 0x2403001F
	.L801AE844:
	.word 0xAC530000
	.word 0x2463FFFF
	.word 0x0461FFFD
	.word 0x24420004
	.word 0x3C02801E
	.word 0x8C424F84
	.word 0x00000000
	.word 0xAC400008
	.word 0x3C02801E
	.word 0x8C434F88
	.word 0x3C02801E
	.word 0xAC404F8C
	.word 0x3C02801E
	.word 0x8C444F70
	.word 0xAC600008
	.word 0xAC600004
	.word 0xAC600000
	.word 0x3C03801E
	.word 0x8C634F7C
	.word 0x2402FFFF
	.word 0xA482003E
	.word 0x24020004
	.word 0xA4600018
	.word 0xA462001A
	.L801AE8A4:
	.word 0x8FBF0020
	.word 0x8FB3001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0028
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE8C4
func_801AE8C4:
	.word 0x3C02801E
	.word 0x8C434F7C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x8462001A
	.word 0x00000000
	.word 0x18400003
	.word 0x2442FFFF
	.word 0x0806BA46
	.word 0xA462001A
	.L801AE8EC:
	.word 0x0C06BA67
	.word 0x00000000
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x00000000
	.word 0x8C620070
	.word 0x00000000
	.word 0x10400003
	.word 0x00000000
	.word 0xAC600074
	.word 0xAC600070
	.L801AE918:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE928
func_801AE928:
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x906400D0
	.word 0x906200D1
	.word 0x00000000
	.word 0x0082102B
	.word 0x14400009
	.word 0x24820001
	.word 0x3C02801E
	.word 0x8C434F8C
	.word 0x00000000
	.word 0x84640002
	.word 0x00000000
	.word 0x00641821
	.word 0x0806BA63
	.word 0xAC434F8C
	.L801AE970:
	.word 0x0C06BA6F
	.word 0xA06200D0
	.word 0x3C03801E
	.word 0x8C624F8C
	.word 0x00000000
	.word 0x24420004
	.word 0xAC624F8C
	.L801AE98C:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AE99C
func_801AE99C:
	.word 0x3C02801E
	.word 0x8C434F84
	.word 0x3C02801E
	.word 0xAC600008
	.word 0x8C424F7C
	.word 0xA4600000
	.word 0x03E00008
	.word 0xA440001A
	.globl func_801AE9BC
func_801AE9BC:
	.word 0x3C02801E
	.word 0x8C434F74
	.word 0x00000000
	.word 0x906400D0
	.word 0x8C6500C0
	.word 0x00041080
	.word 0x00441021
	.word 0x8CA60004
	.word 0x00022080
	.word 0x00C43021
	.word 0xAC6600CC
	.word 0x3C03801E
	.word 0x8C644F7C
	.word 0x90A20000
	.word 0x00000000
	.word 0xA0820044
	.word 0x8CA20004
	.word 0x00003821
	.word 0x8C420008
	.word 0x8C644F7C
	.word 0x90420000
	.word 0x3C05800F
	.word 0xA0820048
	.word 0x8C624F7C
	.word 0x24A5F2D0
	.word 0x2443004E
	.L801AEA24:
	.word 0x94A20000
	.word 0x24A5009C
	.word 0x24E70001
	.word 0xA4620000
	.word 0x28E20007
	.word 0x1440FFFA
	.word 0x24630002
	.word 0x00004021
	.word 0x90C70010
	.word 0x8CC30008
	.word 0x18E00014
	.word 0x01002821
	.word 0x3C09801E
	.L801AEA58:
	.word 0x90660000
	.word 0x24040001
	.word 0x00C42004
	.word 0x01041024
	.word 0x1440000A
	.word 0x00000000
	.word 0x8D224F7C
	.word 0x00000000
	.word 0x00451021
	.word 0xA0460048
	.word 0x8D224F7C
	.word 0x01044025
	.word 0x00461021
	.word 0xA04500CC
	.word 0x24A50001
	.L801AEA94:
	.word 0x24E7FFFF
	.word 0x1CE0FFEF
	.word 0x24630018
	.L801AEAA0:
	.word 0x3C03801E
	.word 0x3C04801E
	.word 0x8C824F7C
	.word 0x8C634F88
	.word 0x90420048
	.word 0x00000000
	.word 0xA062001B
	.word 0x8C824F7C
	.word 0x03E00008
	.word 0xA0450041
	.globl func_801AEAC8
func_801AEAC8:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE0
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x8C430038
	.word 0xA440003E
	.word 0xA0400044
	.word 0xAC43004C
	.L801AEAF0:
	.word 0x3C06801E
	.word 0x8CC54F70
	.word 0x3C02801E
	.word 0x90A30044
	.word 0x24424F98
	.word 0x00621821
	.word 0x90640000
	.word 0x240200FF
	.word 0x10820065
	.word 0x00000000
	.word 0x80A20045
	.word 0x00000000
	.word 0x10400003
	.word 0x30820080
	.word 0x10400026
	.word 0x3C02801E
	.L801AEB30:
	.word 0x3082007F
	.word 0xA0A20042
	.word 0x3C05801E
	.word 0x3C02801E
	.word 0x8CC44F70
	.word 0x8C434F74
	.word 0x90820042
	.word 0x8C630090
	.word 0x00021200
	.word 0x00431021
	.word 0xACA24F88
	.word 0xA0800043
	.word 0x3C02801E
	.L801AEB64:
	.word 0x8C444F70
	.word 0x3C03801E
	.word 0x90820043
	.word 0x8C654F88
	.word 0x00021080
	.word 0x00451021
	.word 0x8C430000
	.word 0x3C02801E
	.word 0x04600016
	.word 0xAC434F8C
	.L801AEB8C:
	.word 0x3C04801E
	.word 0x8C834F70
	.word 0x00000000
	.word 0x90620043
	.word 0x00000000
	.word 0x24420001
	.word 0xA0620043
	.word 0x8C824F70
	.word 0x00000000
	.word 0x90420043
	.word 0x00000000
	.word 0x2C420003
	.word 0x1440FFE9
	.word 0x3C02801E
	.L801AEBC4:
	.word 0x8C434F70
	.word 0x00000000
	.word 0x90620044
	.word 0x00000000
	.word 0x24420001
	.word 0x0806BABC
	.word 0xA0620044
	.L801AEBE0:
	.word 0x90820043
	.word 0x00000000
	.word 0x00021040
	.word 0x00451821
	.word 0x8464000C
	.word 0x00000000
	.word 0x18800007
	.word 0x3C11801E
	.word 0x84A200C8
	.word 0x00000000
	.word 0x00822023
	.word 0x0806BAE3
	.word 0xA464000C
	.L801AEC14:
	.word 0x3C11801E
	.L801AEC18:
	.word 0x3C10801E
	.word 0x8E224F8C
	.word 0x3C03801B
	.word 0x84440000
	.word 0x8E024F70
	.word 0x2463F7A8
	.word 0xA444004A
	.word 0x308401FF
	.word 0x00041080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E064F70
	.word 0x00000000
	.word 0x84C7003E
	.word 0x00000000
	.word 0x10E0FFEC
	.word 0x3C02801E
	.word 0x90C30043
	.word 0x8C454F88
	.word 0x00031840
	.word 0x00651821
	.word 0x84A400C8
	.word 0x9462000C
	.word 0x00E42023
	.word 0x00441021
	.word 0xA462000C
	.word 0x90C20043
	.word 0x8E234F8C
	.word 0xA4C0003E
	.word 0x00021080
	.word 0x00451021
	.word 0x0806BAE3
	.word 0xAC430000
	.L801AECA8:
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AECC0
	.ent	func_801AECC0
func_801AECC0:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F70) # high
	lui	$4,%hi(D_801E4F8C) # high
	lw	$5,%lo(D_801E4F70)($2)
	lw	$2,%lo(D_801E4F8C)($4)
	lhu	$3,74($5)
	addu	$2,$2,2
	sw	$2,%lo(D_801E4F8C)($4)
	srl	$3,$3,9
	sll	$3,$3,7
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$3,62($5)
	.set	macro
	.set	reorder

	.end	func_801AECC0
 #APP
	.globl func_801AECEC
func_801AECEC:
	.word 0x27BDFFE0
	.word 0xAFB20018
	.word 0x3C12801E
	.word 0x8E444F70
	.word 0xAFBF001C
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0x90820043
	.word 0x00000000
	.word 0x1440002B
	.word 0x3C02801E
	.word 0x3C10801E
	.word 0x8E024F88
	.word 0x00000000
	.word 0xAC400000
	.word 0xAC400004
	.word 0xAC400008
	.word 0xAC40000C
	.word 0x90910042
	.word 0x0C06840C
	.word 0x02202021
	.word 0x0C06843B
	.word 0x02202021
	.word 0x3C02801E
	.word 0x3C03801E
	.word 0x24665918
	.word 0x8C444F7C
	.word 0x3C03801E
	.word 0xAC604F8C
	.word 0x94820018
	.word 0x8E434F70
	.word 0x2442FFFF
	.word 0xA4820018
	.word 0x8E044F88
	.word 0x90620044
	.word 0x948400C8
	.word 0x2442FFFF
	.word 0xA0620044
	.word 0x8E024F88
	.word 0x00002821
	.word 0xA464003E
	.word 0x94510012
	.L801AED94:
	.word 0x94C20000
	.word 0x00000000
	.word 0x12220006
	.word 0x24A50001
	.word 0x28A20040
	.word 0x1440FFFA
	.word 0x24C60002
	.word 0x0806BB73
	.word 0x00000000
	.L801AEDB8:
	.word 0x0806BB73
	.word 0xA4C00000
	.L801AEDC0:
	.word 0xAC404F8C
	.word 0x24028000
	.word 0xA482003E
	.L801AEDCC:
	.word 0x8FBF001C
	.word 0x8FB20018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AEDE8
func_801AEDE8:
	.word 0x3C02801E
	.word 0x8C424F8C
	.word 0x27BDFFE8
	.word 0xAFBF0010
	.word 0x84440002
	.word 0x0C068477
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C634F74
	.word 0x00000000
	.word 0x8C630090
	.word 0x00000000
	.word 0x14430005
	.word 0x3C02801E
	.word 0x0C06BB3B
	.word 0x00000000
	.word 0x0806BB8F
	.word 0x00000000
	.L801AEE30:
	.word 0x8C434F70
	.word 0x24020080
	.word 0xA462003E
	.L801AEE3C:
	.word 0x8FBF0010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AEE4C
	.ent	func_801AEE4C
func_801AEE4C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	j	$31
	.end	func_801AEE4C
	.align	2
	.globl	func_801AEE54
	.ent	func_801AEE54
func_801AEE54:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	#nop
	lh	$2,0($2)
	#nop
	andi	$2,$2,0x8000
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L398
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$L399
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

$L398:
	lui	$2,%hi(D_801E4F8C) # high
	lw	$3,%lo(D_801E4F8C)($2)
	#nop
	lh	$4,2($3)
	#nop
	addu	$3,$3,$4
	sw	$3,%lo(D_801E4F8C)($2)
$L399:
	j	$31
	.end	func_801AEE54
	.align	2
	.globl	func_801AEEAC
	.ent	func_801AEEAC
func_801AEEAC:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	#nop
	lh	$2,0($2)
	#nop
	andi	$2,$2,0x8000
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L401
	lui	$2,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lw	$3,%lo(D_801E4F8C)($2)
	#nop
	lh	$4,2($3)
	#nop
	addu	$3,$3,$4
	.set	noreorder
	.set	nomacro
	j	$L402
	sw	$3,%lo(D_801E4F8C)($2)
	.set	macro
	.set	reorder

$L401:
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	sw	$2,%lo(D_801E4F8C)($3)
$L402:
	j	$31
	.end	func_801AEEAC
	.align	2
	.globl	func_801AEF04
	.ent	func_801AEF04
func_801AEF04:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$31
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

	.end	func_801AEF04
	.align	2
	.globl	func_801AEF1C
	.ent	func_801AEF1C
func_801AEF1C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$2,%lo(D_801E4F74)($2)
	#nop
	lhu	$2,0($2)
	#nop
	andi	$2,$2,0x2000
	.set	noreorder
	.set	nomacro
	beq	$2,$0,$L405
	lui	$3,%hi(D_801E4F8C) # high
	.set	macro
	.set	reorder

	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,4
	.set	noreorder
	.set	nomacro
	j	$L406
	sw	$2,%lo(D_801E4F8C)($3)
	.set	macro
	.set	reorder

$L405:
	lui	$2,%hi(D_801E4F8C) # high
	lw	$3,%lo(D_801E4F8C)($2)
	#nop
	lh	$4,2($3)
	#nop
	addu	$3,$3,$4
	sw	$3,%lo(D_801E4F8C)($2)
$L406:
	j	$31
	.end	func_801AEF1C
 #APP
	.globl func_801AEF74
func_801AEF74:
	.word 0x27BDFFE8
	.word 0xAFB00010
	.word 0x3C10801E
	.word 0x8E024F8C
	.word 0xAFBF0014
	.word 0x84440002
	.word 0x0C0685B3
	.word 0x00000000
	.word 0x3C03801E
	.word 0x8C634F88
	.word 0x00000000
	.word 0x846300C8
	.word 0x00000000
	.word 0x00430018
	.word 0x8E024F8C
	.word 0x00000000
	.word 0x24420004
	.word 0x00001812
	.word 0x10600005
	.word 0xAE024F8C
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00000000
	.word 0xA443003E
	.L801AEFD4:
	.word 0x8FBF0014
	.word 0x8FB00010
	.word 0x27BD0018
	.word 0x03E00008
	.word 0x00000000
	.globl func_801AEFE8
func_801AEFE8:
	.word 0x3C06801E
	.word 0x3C05801E
	.word 0x3C02801E
	.word 0x8CC44F8C
	.word 0x8C434F88
	.word 0x8CA24F7C
	.word 0x9065001B
	.word 0x84830002
	.word 0x00451021
	.word 0x904200CC
	.word 0x00000000
	.word 0x00620018
	.word 0x24840004
	.word 0xACC44F8C
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x00001812
	.word 0x000319C0
	.word 0x03E00008
	.word 0xA443003E
 #NO_APP
	.align	2
	.globl	func_801AF038
	.ent	func_801AF038
func_801AF038:
	.frame	$sp,24,$31		# vars= 0, regs= 1/0, args= 16, extra= 0
	.mask	0x80000000,-8
	.fmask	0x00000000,0
	lui	$3,%hi(D_801E4F6C) # high
	lui	$2,%hi(D_801E4F88) # high
	lw	$2,%lo(D_801E4F88)($2)
	lw	$3,%lo(D_801E4F6C)($3)
	subu	$sp,$sp,24
	sw	$31,16($sp)
	lw	$2,196($2)
	.set	noreorder
	.set	nomacro
	jal	func_801A1638
	sw	$2,240($3)
	.set	macro
	.set	reorder

	lui	$3,%hi(D_801E4F8C) # high
	lw	$2,%lo(D_801E4F8C)($3)
	#nop
	addu	$2,$2,2
	.set	noreorder
	lw	$31,16($sp)
	sw	$2,%lo(D_801E4F8C)($3)
	j	$31
	addu	$sp,$sp,24
	.set	reorder
	.end	func_801AF038
 #APP
	.globl func_801AF07C
func_801AF07C:
	.word 0x3C02801E
	.word 0x8C424F70
	.word 0x27BDFFE0
	.word 0xAFBF0018
	.word 0xAFB10014
	.word 0xAFB00010
	.word 0xA440003E
	.word 0xA0400044
	.L801AF09C:
	.word 0x3C06801E
	.word 0x8CC54F70
	.word 0x3C02801E
	.word 0x90A30044
	.word 0x24424F98
	.word 0x00621821
	.word 0x90640000
	.word 0x240200FF
	.word 0x10820065
	.word 0x00000000
	.word 0x80A20045
	.word 0x00000000
	.word 0x10400003
	.word 0x30820080
	.word 0x10400026
	.word 0x3C02801E
	.L801AF0DC:
	.word 0x3082007F
	.word 0xA0A20042
	.word 0x3C05801E
	.word 0x3C02801E
	.word 0x8CC44F70
	.word 0x8C434F74
	.word 0x90820042
	.word 0x8C630090
	.word 0x00021200
	.word 0x00431021
	.word 0xACA24F88
	.word 0xA0800043
	.word 0x3C02801E
	.L801AF110:
	.word 0x8C444F70
	.word 0x3C03801E
	.word 0x90820043
	.word 0x8C654F88
	.word 0x00021080
	.word 0x00451021
	.word 0x8C430000
	.word 0x3C02801E
	.word 0x1C600016
	.word 0xAC434F8C
	.L801AF138:
	.word 0x3C04801E
	.word 0x8C834F70
	.word 0x00000000
	.word 0x90620043
	.word 0x00000000
	.word 0x24420001
	.word 0xA0620043
	.word 0x8C824F70
	.word 0x00000000
	.word 0x90420043
	.word 0x00000000
	.word 0x2C420003
	.word 0x1440FFE9
	.word 0x3C02801E
	.L801AF170:
	.word 0x8C434F70
	.word 0x00000000
	.word 0x90620044
	.word 0x00000000
	.word 0x24420001
	.word 0x0806BC27
	.word 0xA0620044
	.L801AF18C:
	.word 0x90820043
	.word 0x00000000
	.word 0x00021040
	.word 0x00451821
	.word 0x8464000C
	.word 0x00000000
	.word 0x18800007
	.word 0x3C11801E
	.word 0x84A200C8
	.word 0x00000000
	.word 0x00822023
	.word 0x0806BC4E
	.word 0xA464000C
	.L801AF1C0:
	.word 0x3C11801E
	.L801AF1C4:
	.word 0x3C10801E
	.word 0x8E224F8C
	.word 0x3C03801B
	.word 0x84440000
	.word 0x8E024F70
	.word 0x2463F7A8
	.word 0xA444004A
	.word 0x308401FF
	.word 0x00041080
	.word 0x00431021
	.word 0x8C420000
	.word 0x00000000
	.word 0x0040F809
	.word 0x00000000
	.word 0x8E064F70
	.word 0x00000000
	.word 0x84C7003E
	.word 0x00000000
	.word 0x10E0FFEC
	.word 0x3C02801E
	.word 0x90C30043
	.word 0x8C454F88
	.word 0x00031840
	.word 0x00651821
	.word 0x84A400C8
	.word 0x9462000C
	.word 0x00E42023
	.word 0x00441021
	.word 0xA462000C
	.word 0x90C20043
	.word 0x8E234F8C
	.word 0xA4C0003E
	.word 0x00021080
	.word 0x00451021
	.word 0x0806BC4E
	.word 0xAC430000
	.L801AF254:
	.word 0x8FBF0018
	.word 0x8FB10014
	.word 0x8FB00010
	.word 0x27BD0020
	.word 0x03E00008
	.word 0x00000000
 #NO_APP
	.align	2
	.globl	func_801AF26C
	.ent	func_801AF26C
func_801AF26C:
	.frame	$sp,0,$31		# vars= 0, regs= 0/0, args= 0, extra= 0
	.mask	0x00000000,0
	.fmask	0x00000000,0
	lui	$2,%hi(D_801E4F74) # high
	lw	$3,%lo(D_801E4F74)($2)
	li	$2,563			# 0x00000233
	.set	noreorder
	.set	nomacro
	j	$31
	sh	$2,160($3)
	.set	macro
	.set	reorder

	.end	func_801AF26C
