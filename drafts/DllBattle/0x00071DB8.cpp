//@flags: fpreg
//! DllBattle:0x00071DB8 sub_DllBattle_00071DB8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_000003C0(s32, u16, int);
extern "C" s32 sub_DllBattle_00000810(u16);
extern "C" s32 sub_DllBattle_00069B24(s32, int, int, int);
extern "C" s32 sub_DllBattle_0006B6FC(...);
extern "C" s32 sub_DllBattle_00070DE4(u8 *, u8 *, u16, int);
extern "C" s32 sub_DllBattle_00070E8C(u8 *, u8 *, int, int);
extern "C" u32 sub_DllBattle_00070FD0(u32 *);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u16);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00072018(...);

extern s32 data_DllBattle_001092B0;

extern "C" s32 sub_DllBattle_00071DB8(u8 *arg0, u8 *arg1) {
    s32 temp_fp;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r7;
    s32 var_r7_2;
    s32 temp_r5;
    u32 temp_sb;
    u32 temp_sl;
    u32 *temp_r0;
    u8 * arg0_l = arg0;
    var_r7 = 0;
    temp_r5 = M2C_FIELD(arg1, u16 *, 0x12);
    if (sub_DllBattle_00072018(arg0_l + 0x1000 + 0x20C, M2C_FIELD(arg1, u8 *, 0x19)) != 0xA) {
        temp_r0 = &M2C_FIELD(arg0_l, u32 *, 0x437C);
        temp_sl = sub_DllBattle_00070FD0(temp_r0);
        u16 id = (u16) temp_r5;
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(2, M2C_FIELD(arg1, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2E, id);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_000716F0(arg0_l, 0x9A);
        if (sub_DllBattle_00071668(0x42) != 0) {
            var_r7_2 = 1;
        } else {
            var_r7_2 = 0;
        }
        sub_DllBattle_000715CC();
        var_r7 = var_r7_2 ^ 1;
        u8 * h3 = arg0_l;
        if (var_r7 != 0) {
            s32 h2 = 0x16;
            {
                int k0 = 0x49;
                temp_fp = sub_DllBattle_00069B24(M2C_FIELD(h3, s32 *, 0xC), k0, 0x6E, 0);
            }
            temp_sb = *temp_r0;
            temp_r0_2 = ((u32) (temp_r5 << h2) >> h2) | ((temp_sb >> 0xA) << 0xA);
            s32 h4 = temp_r0_2 & ~0x0C000000;
            u32 h0 = ~0x03F80000;
            *temp_r0 = (u32) (((h4 & h0) | (((u32) (temp_r0_2 << 0xD) >> 0x17) << 0x13)) & ~0x70000000);
            sub_DllBattle_000718D0();
            sub_DllBattle_0007180C(2, M2C_FIELD(arg1, u8 *, 0x19));
            sub_DllBattle_000716F0(arg0_l, 0x7B);
            sub_DllBattle_000715CC();
            temp_r0_3 = M2C_FIELD(arg0_l, s32 *, 0x437C);
            if (!(temp_r0_3 & 0x40000000) || ((((u32) temp_r0_3 >> 0x1D) & 1) == 0)) {
                var_r7 = 0;
            }
            *temp_r0 = temp_sb;
            if (var_r7 != 0) {
                sub_DllBattle_0006B6FC(M2C_FIELD(arg0_l, s32 *, 0xC), temp_fp, 0x49, M2C_FIELD(arg1, u8 *, 0x19), (s16)sub_DllBattle_00000810(temp_r5));
                if (sub_DllBattle_000003C0(M2C_FIELD(&data_DllBattle_001092B0, s32 *, 0x5C), temp_r5, 0x11) != 0) {
                    sub_DllBattle_00070E8C(arg0_l, arg1, 0, 1);
                    s32 h1 = temp_r5;
                    sub_DllBattle_00070DE4(arg0_l, arg1, h1, 1);
                }
            }
        }
        *temp_r0 = temp_sl;
    }
    return var_r7;
}
