//! DllBattle:0x0005C964 sub_DllBattle_0005C964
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

extern "C" s32 sub_DllBattle_000003B8(...);
extern "C" u8 *sub_DllBattle_00000CB0(...);
extern "C" s32 sub_DllBattle_00001078(...);
extern "C" s32 sub_DllBattle_00001848(...);
extern "C" s32 sub_DllBattle_0007C5F0(...);

extern s32 sub_DllBattle_0007ED24;

//! DllBattle:0x0005C964 sub_DllBattle_0005C964
static __forceinline void Step1(s32 var_r4, u8 **temp_r0_3, u8 *temp_r6, u8 *arg0_in) {
    do {
        temp_r6 = arg0_in + (var_r4 * 4);
        temp_r0_3 = M2C_FIELD(temp_r6, u8 ***, 0x1CC);
        u8 **temp_r0_3_c = temp_r0_3;
        u8 * h0 = temp_r6;
        u8 * h1 = h0;
        if (temp_r0_3_c != 0) {
            M2C_FIELD(*temp_r0_3_c, s32 (**)(...), 4)(temp_r0_3_c);
            {
                u8 ***at_2 = &M2C_FIELD(h1, u8 ***, 0x1CC);
                *at_2 = 0;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 3);
}
static inline void TwinHeld(int kHeld)
{
        {
            int k4 = kHeld;
            int k3 = kHeld;
            sub_DllBattle_000003B8(kHeld, k3, k4);
        }
}

extern "C" void sub_DllBattle_0005C964(u8 *arg0) {
    s32 var_r4;
    u8 **temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r0_c;
    u8 *temp_r0_2;
    u8 *temp_r4_c;
    u8 *temp_r6;
    u8 *temp_r0;
    if (M2C_FIELD(arg0, u8 *, 0x1AC) == 0) {
        return;
    }
    sub_DllBattle_00001078(M2C_FIELD(arg0, s32 *, 0x1EC), 0x10, 0);
    u8 *arg0_s = arg0;
    sub_DllBattle_00001848(M2C_FIELD(arg0, s32 *, 0x1EC), M2C_FIELD(arg0_s, s32 *, 0x1DC));
    temp_r4 = M2C_FIELD(arg0_s, u8 **, 0x194);
    temp_r4_c = temp_r4;
    s32 zero = 0;
    s32 zero2 = zero;
    
    u8 * arg0_in_self = arg0_s;
    u8 *link = arg0_s + 0x1C8;
    {
        int k0 = 0x14;
        temp_r0 = sub_DllBattle_00000CB0(temp_r4_c + 4, &sub_DllBattle_0007ED24, k0, 0xF);
        temp_r0_c = temp_r0;
    }
    if (temp_r0_c == 0) {
        TwinHeld(0);
    }
    u8 * link_in = link;
    M2C_FIELD(temp_r4_c, s32 *, 0x3C) = (s32) (M2C_FIELD(temp_r4_c, s32 *, 0x3C) + 1);
    temp_r0_2 = M2C_FIELD(temp_r0_c, u8 **, 0x10);
    M2C_FIELD(temp_r0_2, u8 **, 4) = temp_r4_c;
    M2C_FIELD(temp_r0_2, s32 *, 0) = (s32) M2C_FIELD(temp_r4_c, s32 *, 0);
    var_r4 = 0;
    u8 * temp_r0_2_in = temp_r0_2;
    M2C_FIELD(temp_r0_2_in, s32 *, 8) = zero2;
    M2C_FIELD(temp_r0_2_in, u8 **, 0x10) = link_in;
    {
        s8 *at_5 = &M2C_FIELD(temp_r0_2_in, s8 *, 0xC);
        *at_5 = (s8) zero;
    }
    Step1(var_r4, temp_r0_3, temp_r6, arg0_s);
    M2C_FIELD(arg0_in_self, u8 *, 0x1AC) = 0U;
    sub_DllBattle_0007C5F0(arg0_in_self, M2C_FIELD(arg0_in_self, s8 *, 0x263), 1);
}
