/**
 * @file effect_042_basis.c
 * @brief Shoot: build the effect's normalised basis matrix.
 */
#include "common.h"
#include "effect.h"

typedef struct { u16 x, y, z; } BasisDir;

extern void MatrixNormal(MATRIX *, MATRIX *);

void func_801A0B04(MATRIX *out, SVECTOR *up, BasisDir *dir) {
    MATRIX *basis;
    SVECTOR *row1;
    SVECTOR *row2;

    basis = func_800B3698(sizeof(MATRIX));
    row1 = (SVECTOR *)basis->m[1];
    row2 = (SVECTOR *)basis->m[2];
    *row1 = *up;
    row2->vx = dir->x;
    row2->vy = dir->y;
    row2->vz = dir->z;
    gte_ldopv1SV(row1);
    gte_ldopv2SV(row2);
    gte_op12();
    gte_stsv(basis->m[0]);
    MatrixNormal(basis, basis);
    TransposeMatrix(basis, out);
    func_800B36B8(sizeof(MATRIX));
}
