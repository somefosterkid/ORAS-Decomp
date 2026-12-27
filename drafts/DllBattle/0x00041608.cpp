//@flags: fpregO2
//! DllBattle:0x00041608 sub_DllBattle_00041608
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s16 sub_DllBattle_00000C28(s32);
extern "C" s32 sub_DllBattle_0005C6D0(s32, int);
extern "C" s32 sub_DllBattle_0005C750(...);
extern "C" s32 sub_DllBattle_0007611C(u8 *, int);

extern s32 data_DllBattle_00109364;

// two-word by-value stack argument (read with ldm at sp+0x38)
struct Arg4Pair {
    s32 a;
    s32 b;
};

// one-word by-value argument (spilled with the r0-r3 push, read back from sp+0xc)
struct Arg3Word {
    s32 v;
};

static inline void TwinHeld(u8 * p_ce, int kHeld)
{
    sub_DllBattle_0007611C(p_ce, kHeld);
}

//! DllBattle:0x00041608 sub_DllBattle_00041608
extern "C" void sub_DllBattle_00041608(u8 *arg0, s32 arg1, s32 arg2, Arg3Word arg3, Arg4Pair arg4) {
    u8 * h3 = arg0;
    u8 * h2 = arg0;
    s32 temp_r7;
    u16 temp_r5;
    if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) != 0x180F) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x180F;
    }
    s32 h0 = 255;
    u8 *p_ce = arg0 + 0x6CE;
    u8 * p_ce_t3 = p_ce;
    TwinHeld(p_ce_t3, h0);
    s32 zero = 0;
    M2C_FIELD(arg0, s8 *, 0x261) = zero;
    M2C_FIELD(arg0, s8 *, 0x6CC) = zero;
    M2C_FIELD(arg0, u8 *, 0x6CD) = (s16)arg1;
    *p_ce = (s16)arg1;
    M2C_FIELD(arg0, s32 *, 0x6D4) = zero;
    M2C_FIELD(arg0, s32 *, 0x6D8) = zero;
    u8 *p_cd ;
    sub_DllBattle_0005C6D0(M2C_FIELD(h2, s32 *, 0x118), 7);
    M2C_FIELD(arg0, s16 *, 0x6E8) = sub_DllBattle_00000C28(arg2);
    u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0);
    p_cd = 0x6CD + arg0;
    if (((s32) (arg4.a)) & ~M2C_FIELD(ptr3, s32 (**)(u8 *, u8), 0x11C)(arg0, *p_cd)) {
        s32 v_C = M2C_FIELD(arg0, s32 *, 0xC);
        s32 h4 = M2C_FIELD(arg0, u8 *, 0x6CD);
        s32 h6 = h4;
        u8 *ptr2 = M2C_FIELD((arg0 + (h6 * 4)), u8 **, 0x100);
        temp_r5 = M2C_FIELD(ptr2, u16 *, 0x170);
        if (v_C != 0) {
            u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0);
            temp_r7 = M2C_FIELD(ptr1, s32 (**)(u8 *, s32), 0x40)(arg0, 2);
            u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0);
            temp_r5 = temp_r5;
            sub_DllBattle_0005C750(M2C_FIELD(arg0, s32 *, 0xC), temp_r5, M2C_FIELD(ptr0, s32 (**)(u8 *, s32), 0x40)(arg0, 0), temp_r7);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x704) = arg2;
    M2C_FIELD(arg0, s8 *, 0x261) = zero;
    M2C_FIELD(arg0, s32 *, 0x6BC) = zero;
    M2C_FIELD(arg0, s32 *, 0x6C0) = zero;
    M2C_FIELD(arg0, s32 *, 0x708) = arg3.v;
    M2C_FIELD(h3, s8 *, 0x724) = (s8) ((s32) (arg4.a));
    M2C_FIELD(arg0, s8 *, 0x725) = (s8) ((s32) (arg4.b));
}
