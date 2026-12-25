//@flags: fpreg
//! DllSangoZukan:0x0000E69C sub_DllSangoZukan_0000E69C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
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

extern "C" s32 sub_DllSangoZukan_00000360(...);
extern "C" s32 sub_DllSangoZukan_00000368(s32, int);
extern "C" s32 sub_DllSangoZukan_00000370(s32, int);
extern "C" s32 sub_DllSangoZukan_00000378(s32, int);
extern "C" s32 sub_DllSangoZukan_00000388(void);
extern "C" s32 sub_DllSangoZukan_00000390(s32, u16 *, u16 *);
extern "C" s32 sub_DllSangoZukan_00000460(...);
extern "C" s32 sub_DllSangoZukan_000004B8(s32);
extern "C" s32 sub_DllSangoZukan_00000620(u8 **, s32, int, int);

extern "C" void sub_DllSangoZukan_0000E69C(Unk_DllSangoZukan_vtable_00030F04 *arg0) {
    s32 *temp_r0_2;
    s32 temp_r5;
    s32 var_r1;
    u8 **temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;

    sub_DllSangoZukan_00000360(*M2C_FIELD(((u8 *)arg0), s32 **, 0x18), 1);
    sub_DllSangoZukan_00000368(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0), 1);
    sub_DllSangoZukan_00000370(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0), 0);
    temp_r5 = sub_DllSangoZukan_00000378(M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0), 0);
    if (sub_DllSangoZukan_00000388() == 0) {
        arg0->m_139 = 0U;
    } else {
        u16 sp0 = 0;
        u16 sp4 = 0;
        sub_DllSangoZukan_00000390(temp_r5, &sp0, &sp4);
        if ((((u32) sp4 >= 0xD2U) || (((u32) sp4 <= 0x1EU) && ((u32) sp0 >= 0x122U))) && (sub_DllSangoZukan_000004B8(temp_r5) != 0)) {
            arg0->m_139 = 1U;
        }
    }
    bool *base = &arg0->m_138 - 0x38;
    temp_r0 = M2C_FIELD(((u8 *)arg0), u8 ***, 0x12C);
    if (temp_r0 != 0) {
        if (base[0x38] != 0) {
            if ((base[0x39] != 0) || (var_r1 = M2C_FIELD(M2C_FIELD(((u8 *)arg0), s32 **, 0x18), s32 *, 0xBFC), (var_r1 != 1))) {
                var_r1 = 0;
            }
            sub_DllSangoZukan_00000620(temp_r0, var_r1, 0, 0);
        }
        M2C_FIELD(*M2C_FIELD(((u8 *)arg0), u8 ***, 0x12C), s32 (**)(...), 0x20)(M2C_FIELD(((u8 *)arg0), u8 ***, 0x12C));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 **, 0x18);
    temp_r1 = M2C_FIELD(temp_r0_2, u8 **, 0x44);
    if ((temp_r1 != 0) && (M2C_FIELD(temp_r1, u8 *, 0x45) == 0)) {
        if ((M2C_FIELD(temp_r1, u8 *, 0x37) != 0) && (M2C_FIELD((M2C_FIELD(((u8 *)arg0), s32 **, 0x18)), s32 *, 0x4C) != 1)) {
            if (base[0x68] != 0) {
                s32 off = M2C_FIELD(temp_r0_2, s16 *, 0xBD0) * 4 + 0x68;
                temp_r0_3 = (u8 *)temp_r0_2 + off;
                sub_DllSangoZukan_00000460(0, M2C_FIELD(temp_r0_3, u16 *, 0), M2C_FIELD(temp_r0_3, u16 *, 2) & 0x3F, 0, 0);
            }
        }
    }
}
