//! 0x003D0A0C sub_main_003D0A0C
#include "types.h"
#include "main/Unk_main_Obj7C4.h"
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

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))


extern "C" s32 sub_main_001E87F8(s32, int);
extern "C" s32 sub_main_001E8F24(s32 *, s32);
extern "C" s32 sub_main_001E92E4(s32 *, s32);
extern "C" s32 sub_main_001E9BC4(s32 *, s32);
extern "C" s32 sub_main_001EA0C4(s32 *, s32);
extern "C" s32 sub_main_001EA158(s32 *);

static inline s32 get7c4(Unk_main_Obj7C4 *p) {
    return p->Get7C4();
}

static inline void Part_sub_main_003D0A0C(u8 *arg1, s32 *arg2, u8 *arg0_s, s32 zero, u16 temp_r8, u8 temp_r6, u8 temp_r7) {
    if (sub_main_001E87F8(M2C_FIELD(arg0_s, s32 *, 0xB0), 0x15) != 1) {
        M2C_FIELD(arg1, s32 *, 0xC) = zero;
        M2C_FIELD(arg1, s32 *, 0x1C) = zero;
block_3:;
        M2C_FIELD(arg1, s8 *, 0) = 1;
        M2C_FIELD(arg1, u8 *, 0x24) = temp_r6;
        M2C_FIELD(arg1, u8 *, 0x25) = temp_r7;
        M2C_FIELD(arg1, u16 *, 0x28) = temp_r8;
        M2C_FIELD(arg1, s8 *, 0x27) = (s8) zero;
        M2C_FIELD(arg1, s8 *, 0x26) = (s8) zero;
        s32 b0 = M2C_FIELD(arg0_s, s32 *, 0xB0);
        M2C_FIELD(arg1, s32 *, 0x50) = 1;
        M2C_FIELD(arg1, s32 *, 0x34) = b0;
        M2C_FIELD(arg1, s32 *, 4) = (s32) M2C_FIELD(arg0_s, s32 *, 0xA8);
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) (*arg2 + 0x12000 + 0x9A0);
        M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) (M2C_FIELD(arg0_s, u8 **, 0xB8) + 0x700 + 0xD7);
        M2C_FIELD(arg1, u8 **, 0x30) = (u8 *) (M2C_FIELD(arg0_s, u8 **, 0xB8) + 0x400 + 0x3D8);
        return;
    }
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xB8), s32 *, 0x7C4);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0xB8), s32 *, 0x7C0);
    goto block_3;
}
extern "C" void sub_main_003D0A0C(u8 *arg0, u8 *arg1, s32 *arg2) {
  u8 * arg0_l = arg0;
    u8 *arg0_s = arg0_l;
    s32 sp0[40];
    u16 temp_r8;
    u8 temp_r6;
    u8 temp_r7;
    sub_main_001EA0C4(sp0, M2C_FIELD(arg0_l, s32 *, 0x18));
    sub_main_001E8F24(sp0, M2C_FIELD(arg0_l, s32 *, 0xB0));
    sub_main_001E9BC4(sp0, M2C_FIELD(arg0_l, s32 *, 0xA8));
    sub_main_001E92E4(sp0, M2C_FIELD(arg0_l, s32 *, 0xA8));
    sub_main_001E9BC4(sp0, get7c4(M2C_FIELD(arg0_l, Unk_main_Obj7C4 **, 0xB8)));
    sub_main_001E92E4(sp0, get7c4(M2C_FIELD(arg0_l, Unk_main_Obj7C4 **, 0xB8)));
    sub_main_001EA158(sp0);
    { u8 rc = (u8) sub_main_001E87F8(M2C_FIELD(arg0_l, s32 *, 0xB0), 3); temp_r6 = rc; }
    {
        u8 rc = (u8) sub_main_001E87F8(M2C_FIELD(arg0_l, s32 *, 0xB0), 4);
        temp_r7 = rc;
    }
    temp_r8 = (u16) sub_main_001E87F8(M2C_FIELD(arg0_l, s32 *, 0xB0), 0x16);
    Part_sub_main_003D0A0C(arg1, arg2, arg0_s, 0, temp_r8, temp_r6, temp_r7);
}
