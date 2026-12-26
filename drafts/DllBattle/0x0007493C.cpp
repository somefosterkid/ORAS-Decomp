//@flags: O2
//! DllBattle:0x0007493C sub_DllBattle_0007493C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_00000468(...);
extern "C" s32 sub_DllBattle_00070C78(u8 *, u8 *, int);
extern "C" s32 sub_DllBattle_0007132C(s32, s32, s32, u32, ...);
extern "C" s32 sub_DllBattle_0007A770(u8);

static inline void TwinHeld(u8 * arg0, s32 temp_r5_c, u8 temp_r1, u8 temp_r6, int kHeld)
{
    if (temp_r5_c == temp_r6) {
        temp_r1 = M2C_FIELD(arg0, u8 *, 0x108F) + 1;
        M2C_FIELD(arg0, u8 *, 0x108F) = temp_r1;
        if ((u32) temp_r1 > kHeld) {
            M2C_FIELD(arg0, u8 *, 0x108F) = kHeld;
        }
    }
}

static inline void Msg(u8 *arg0, u8 *arg1, s32 a, s32 b, u32 none)
{
    if (a == b) {
    int kHeld6B = 0x6B;
    u8 *temp_r0;
        temp_r0 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x10);
        if (M2C_FIELD(temp_r0, u8 *, 0x4B) != 1) {
            sub_DllBattle_00000468(*M2C_FIELD(temp_r0, s32 **, 0x7C) + 0x1C800 + 0xD4, kHeld6B);
        }
        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x69, 0x4C, none);
    } else {
        u8 r3v = M2C_FIELD(arg1, u8 *, 0x19);
        sub_DllBattle_0007132C(M2C_FIELD(arg0, s32 *, 0xC), 0x6A, 0x36E, r3v, none);
    }
}
extern "C" s32 sub_DllBattle_0007493C(u8 *arg0, u8 *arg1) {
    s32 temp_r5;
    s32 temp_r5_c;
    u8 temp_r1;
    u8 temp_r6;
    temp_r5 = sub_DllBattle_0007A770(M2C_FIELD(arg1, u8 *, 0x19));
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 *, 0x815);
    temp_r5_c = temp_r5;
    if (sub_DllBattle_00070C78(arg0, arg1, 0) != 0) {
        return 1;
    }
    u32 none = 0xFFFF0000;
    Msg(arg0, arg1, temp_r5_c, temp_r6, none);
    TwinHeld(arg0, temp_r5_c, temp_r1, temp_r6, 30);
    return 0;
}
