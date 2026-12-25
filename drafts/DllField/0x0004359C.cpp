//! DllField:0x0004359C sub_DllField_0004359C
#include "types.h"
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

extern "C" s32 sub_DllField_00002068(int, s32);
extern "C" s32 sub_DllField_00002070(...);

struct Rgba8 {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};

struct Pair16 {
    u32 x : 16;
    u32 y : 16;
};

struct FxRec {
    Rgba8 col;
    Pair16 pr;
    u32 z;
};

extern "C" void sub_DllField_0004359C(s32 arg0, s32 arg1) {
    u32 var_r4;
    u8 temp_r0;
    FxRec *rec;
    var_r4 = 0;
loop_1:
    Pair16 pr;
    if (sub_DllField_00002068(arg0 + (var_r4 * 0x10) + 0x2C00 + 0x154, arg1) != 0) {
        temp_r0 = M2C_FIELD(((u8 *) (arg0 + (var_r4 * 0x10))), u8 *, 0x2D51);
        if (temp_r0 != 0) {
            if (!(temp_r0 != 5)) {
                M2C_FIELD((((u8 *) (arg0 + (var_r4 * 0x10))) + 0x2000), s8 *, 0xD50) = 0;
            } else {
                M2C_FIELD((((u8 *) (arg0 + (var_r4 * 0x10))) + 0x2000), s8 *, 0xD50) = 4;
            }
            return;
        }
        const s8 c0 = 0;
        M2C_FIELD(((u8 *) (arg0 + (var_r4 * 0x10))), s8 *, 0x2D50) = c0;
        if (M2C_FIELD(((u8 *) (arg0 + (var_r4 * 0x10))), s32 *, 0x2D5C) != 0) {
            sub_DllField_00002070(((u8 *) (arg0 + (var_r4 * 0x10))) + 0x2C00 + 0x154);
        }
        Rgba8 col;
        col.r = 0xFF;
        col.g = 0xFF;
        col.b = 0xFF;
        pr.x = -1;
        col.a = 0;
        pr.y = -1;
        rec = (FxRec *) (((u8 *) (arg0 + (var_r4 * 0x10))) + 0x2C00 + 0x154);
        rec->col = col;
        rec->pr = pr;
        rec->z = 0;
        return;
    }
    var_r4 += 1;
    if (var_r4 >= 0x14U) {
        return;
    }
    goto loop_1;
}
