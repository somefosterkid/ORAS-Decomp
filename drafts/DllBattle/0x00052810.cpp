//@flags: O2
//! DllBattle:0x00052810 sub_DllBattle_00052810
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

extern "C" u8 *data_DllBattle_Root[];

extern "C" s32 sub_DllBattle_000003A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_000014F8(u8 *, s32, s32, u8 **);
extern "C" s32 sub_DllBattle_00001568(u8 *, u16, s32, s32, s32);

static __forceinline bool Ask1(u32 arg1) {
    if (arg1 < 4U) {
        return true;
    }
    return false;
}

//! DllBattle:0x00052810 sub_DllBattle_00052810
extern "C" void sub_DllBattle_00052810(s32 arg2, s32 arg0, s32 arg3, u32 arg1) {
    u8 h4;
    u32 arg1_c = arg1;
    u8 * *table1 = data_DllBattle_Root;
    u8 *base = table1[0];
    if (arg1_c != 4) {
        if (Ask1(arg1_c)) {
            u32 h7 = arg1_c;
            u8 *ent = base + h7 * 0x38;
            u8 * h8 = ent;
            s32 a = M2C_FIELD(h8, s32 *, 0x83C);
            if (a == 0) {
                {
                    s32 arg2_2 = 0;
                    s32 arg2_1 = 0;
                    s32 arg2_0 = 0;
                    sub_DllBattle_000003A8(arg2_0, arg2_1, arg2_2);
                }
            } else {
                s32 h3 = 0;
                s32 arg0_in = arg0;
                u8 *work = table1[2];
                if (M2C_FIELD(ent, s32 *, 0x838) != h3) {
                    sub_DllBattle_000014F8(work, arg0_in, M2C_FIELD(ent, s32 *, 0x838), table1);
                    return;
                } else {
                    s32 h1 = 0x20;
                    base = ent;
                    u8 held1 = M2C_FIELD(base, u8 *, 0x869);
                    s32 h9 = M2C_FIELD(base, s32 *, 0x83C);
                    h4 = (u8)h1;
                    s32 h2 = (s16)h9;
                    s32 arg2_3 = (M2C_FIELD(base, u8 *, 0x851) & 3) | ((h4 & (held1 << 5)));
                    sub_DllBattle_00001568(work, arg0_in, h2, (u16)arg2_3, h3);
                }
            }
        } else {
            s32 h0 = 0;
            u16 h6 = 0;
            s32 h5 = 0;
            sub_DllBattle_000003A8(h5, (u16)h6, (s16)h0);
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
}
