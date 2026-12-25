//@flags: O2
//! DllBattle:0x00052810 sub_DllBattle_00052810
#include "types.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((u8 *)(expr) + (offset)))

extern "C" u8 *data_DllBattle_Root[];

extern "C" s32 sub_DllBattle_000003A8(s32, s32, s32);
extern "C" s32 sub_DllBattle_000014F8(u8 *, s32, s32, u8 **);
extern "C" s32 sub_DllBattle_00001568(u8 *, s32, s32, s32, s32);

static __forceinline bool Ask1(u32 arg1) {
    if (arg1 < 4U) {
        return true;
    }
    return false;
}

//! DllBattle:0x00052810 sub_DllBattle_00052810
extern "C" void sub_DllBattle_00052810(s32 arg0, u32 arg1) {
    u8 *base = data_DllBattle_Root[0];
    if (arg1 != 4) {
        if (Ask1(arg1)) {
            u8 *ent = base + arg1 * 0x38;
            s32 a = M2C_FIELD(ent, s32 *, 0x83C);
            if (a == 0) {
                sub_DllBattle_000003A8(0, 0, 0);
            } else {
                u8 *work = data_DllBattle_Root[2];
                s32 arg0_in = arg0;
                if (M2C_FIELD(ent, s32 *, 0x838) != 0) {
                    sub_DllBattle_000014F8(work, arg0_in, M2C_FIELD(ent, s32 *, 0x838), data_DllBattle_Root);
                    return;
                }
                s32 arg2_3 = (M2C_FIELD(ent, u8 *, 0x851) & 3) | ((0x20 & (M2C_FIELD(ent, u8 *, 0x869) << 5)));
                sub_DllBattle_00001568(work, arg0_in, M2C_FIELD(ent, s32 *, 0x83C), arg2_3, 0);
            }
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
}
