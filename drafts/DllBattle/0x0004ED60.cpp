//@flags: fpregO2
//! DllBattle:0x0004ED60 sub_DllBattle_0004ED60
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

extern "C" s32 sub_DllBattle_000004A8(...);
extern "C" s32 sub_DllBattle_00050028(...);
extern "C" s32 sub_DllBattle_00050034(...);
extern "C" s32 sub_DllBattle_0006D88C(...);
extern "C" u8 *sub_DllBattle_0006FCC0(...);
extern "C" s32 sub_DllBattle_00071668(...);

//! DllBattle:0x0004ED60 sub_DllBattle_0004ED60
extern "C" void sub_DllBattle_0004ED60(s32 arg0, s32 arg1, s16 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r0;

    if ((sub_DllBattle_00071668(4) == arg1) && (sub_DllBattle_00071668(0x47) == 0) && (sub_DllBattle_000004A8((u16) sub_DllBattle_00071668(0x12), 0) != 0) && ((sub_DllBattle_00050034(arg4) != 0) || (sub_DllBattle_00050028(arg0, 1) != 0))) {
        temp_r0 = sub_DllBattle_0006FCC0(arg0, 0xB, arg1);
        s32 flags = M2C_FIELD(temp_r0, s32 *, 0);
        M2C_FIELD(temp_r0, s16 *, 4) = arg2;
        s32 arg3_t8 = arg3;
        M2C_FIELD(temp_r0, s32 *, 8) = arg3_t8;
        M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
        M2C_FIELD(temp_r0, s32 *, 0) = (s32) (flags | 0x800000);
        M2C_FIELD(temp_r0, s8 *, 0xF) = (s8) sub_DllBattle_00071668(3, 0);
        sub_DllBattle_0006D88C(arg1, temp_r0);
    }
}
