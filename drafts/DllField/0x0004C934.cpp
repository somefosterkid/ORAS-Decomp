//@flags: fpreg
//! DllField:0x0004C934 sub_DllField_0004C934
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllField_00000BD0(s32);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001D68(s32, int);
extern "C" s32 sub_DllField_000022B8(...);
extern "C" s32 sub_DllField_000023B0(s32, s32 *);
extern "C" s32 sub_DllField_0007F178(s32 *, s32 *, int);
extern "C" s32 sub_DllField_00086FA0(s32 *, s32, u8 *, s16 *);
extern "C" s32 sub_DllField_000871B4(void);
extern "C" s32 sub_DllField_0008C078(void);
extern "C" s32 sub_DllField_0008F6EC(s32 *, s32, u8 *);

static __forceinline void Piece1(s32 *twinVec, const s32 &temp_r6, u8 *temp_r4) { sub_DllField_00086FA0(&twinVec[2], temp_r6, temp_r4, (s16 *)(twinVec + 34)); }
static __forceinline void Call1(s32 * const &a0, u8 * a2, s32 a1) { sub_DllField_0008F6EC(a0, a1, a2); }
static __forceinline void Piece2(s32 *twinVec) { sub_DllField_0007F178((twinVec + 20), &twinVec[2], 1); }
static inline s32 Part_sub_DllField_0004C934(s32 temp_r5, f32 temp_s19, Vec3 pos) {
    s32 twinVec[45];
    s32 temp_r0_2;
    s32 temp_r0_2_c;
    s32 temp_r6;
    u8 *temp_r4;
    temp_r4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC), u8 **, 0x48), u8 **, 0x10C);
    temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x7C);
    temp_r0_2 = sub_DllField_000022B8(sub_DllField_0008C078(), temp_r5);
    temp_r0_2_c = temp_r0_2;
    s32 temp_r0_2_c_s = temp_r0_2_c;
    if (temp_r0_2_c != 0) {
        M2C_FIELD((twinVec + 34), s16 *, 0) = 1;
        (twinVec + 34)[1] = -1;
        (twinVec + 34)[2] = 9;
        M2C_FIELD((twinVec + 34), f32 *, 0xC) = 0.0f;
        M2C_FIELD((twinVec + 34), f32 *, 0x10) = 0.0f;
        M2C_FIELD((twinVec + 34), Vec3 *, 0x14) = Vec3Init(1.0f, 1.0f, 1.0f);
        M2C_FIELD((twinVec + 34), Vec3 *, 0x20) = Vec3Init(1.0f, 1.0f, 1.0f);
        M2C_FIELD((twinVec + 34), f32 *, 4) = temp_s19;
        M2C_FIELD((twinVec + 34), Vec3 *, 8) = pos;
        Piece1(twinVec, temp_r6, temp_r4);
        Call1((twinVec + 20), temp_r4, temp_r6);
        Piece2(twinVec);
        sub_DllField_000023B0(temp_r0_2_c, (twinVec + 20));
        if (sub_DllField_00000BD0(temp_r0_2_c_s) != 0) {
            sub_DllField_000871B4();
        }
        sub_DllField_00001D68(temp_r0_2_c_s, 0x40000000);
    }
    return 0;
}
extern "C" s32 sub_DllField_0004C934(s32 arg0, u8 *arg1) {
    u8 *arg1_s = arg1;
    s32 twinVec[45];
    s32 temp_r5;
    temp_r5 = M2C_FIELD(arg1_s, s32 *, 4);
    f32 temp_s19 = M2C_FIELD(arg1_s, f32 *, 8);
    Vec3 pos = M2C_FIELD(arg1, Vec3 *, 0xC);
    return Part_sub_DllField_0004C934(temp_r5, temp_s19, pos);
}
