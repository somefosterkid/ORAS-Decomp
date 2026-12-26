//@flags: O2
#include "types.h"
#include "DllBattle/Btl_Rec38.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllBattle_00058C4C(s32, s32);
extern "C" s32 sub_DllBattle_0006B618(int, u8);
extern "C" u32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000D2238(...);

//! DllBattle:0x000C28EC sub_DllBattle_000C28EC
static __forceinline s32 Call1(s32 a0, s32 a1) { return sub_DllBattle_00058C4C(a0, a1); }
extern "C" void sub_DllBattle_000C28EC(Btl_Rec38 *arg0, s32 arg1, s32 arg2, u8 *arg3) {
    u16 sp0;
    u8 sp4;
    s32 arg1_l = arg1;
    u8 * arg3_l = arg3;
    if ((s32)sub_DllBattle_00071668(3) != arg2) {
        return;
    }
    if (sub_DllBattle_000D2238(Call1(arg1_l, arg2), &sp4, &sp0) == 0) {
        return;
    }
    u16 cur = arg0->GetM38();
    u16 s0 = sp0;
    s32 flag = 1;
    s32 r4;
    u8 r1;
    int kHeld206 = 0x206;
    if (cur == kHeld206 && s0 == ((s32) (kHeld206 | (kHeld206 >> 9)))) {
        r4 = flag;
    } else if (s0 == kHeld206 && cur == ((s32) (kHeld206 | (kHeld206 >> 9)))) {
        r4 = flag;
    } else if (cur == 0x208 && s0 == ((s32) (kHeld206 | (kHeld206 >> 9)))) {
        r4 = 2;
    } else if (s0 == 0x208 && cur == ((s32) (kHeld206 | (kHeld206 >> 9)))) {
        r4 = 2;
    } else if (cur == kHeld206 && s0 == 0x208) {
        r4 = 3;
    } else if (s0 == kHeld206 && cur == 0x208) {
        r4 = 3;
    } else {
        r4 = 0;
    }
    r1 = (u8)sub_DllBattle_00071668(0x16);
    if (r4 != 0) {
        M2C_FIELD(arg3_l, s32 *, 4) = r4;
        M2C_FIELD(arg3_l, s32 *, 0) = flag;
        M2C_FIELD(arg3_l, s32 *, 8) = sp4;
        switch (r4) {
        case 1:
            r1 = 0xA;
            break;
        case 2:
            r1 = 9;
            break;
        case 3:
            r1 = 0xB;
            break;
        }
        sub_DllBattle_0006B618(0x16, r1);
    }
}
