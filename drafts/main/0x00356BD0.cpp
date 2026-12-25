//@flags: fpreg
//! 0x00356BD0 sub_main_00356BD0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
extern "C" void sub_main_0012DB70(s32 text, s32 slot, s32 value, s32 digits, s32 fill, s32 flag);
extern "C" void sub_main_0012FE04(u8 *mon, u32 lock);
extern "C" u32 sub_main_0012FE30(u8 *mon);
extern "C" void sub_main_00139A34(s32 msg, s32 id, s32 str);
extern "C" s32 sub_main_0014FD54(u8 *mon);
extern "C" s32 sub_main_00153344(u8 *mon, u8 slot);
extern "C" s32 sub_main_001533A4(u8 *mon);
extern "C" void sub_main_00356610(u8 *self, u8 *mon);
extern "C" void sub_main_003573F8(u8 *self, s32 pane, s32 msg);
extern "C" void sub_main_003576F4(u8 *self, u8 *mon);
extern "C" void sub_main_004195F4(s32 pane, s32 str, s32 flag);
extern "C" void sub_main_00450910(s32 text, s32 slot, s32 value, s32 flag);
extern "C" void sub_main_004509F4(s32 text, s32 slot, s32 value);
extern "C" void sub_main_00450F94(s32 text, s32 slot, u8 *mon);
extern "C" void sub_main_00451008(s32 text, s32 slot, s32 value);
extern "C" void sub_main_0045108C(s32 text, s32 slot, s32 value);
extern "C" void sub_main_00451268(s32 text, s32 slot, u8 *mon);
extern "C" void sub_main_004512CC(s32 text, s32 slot, u8 *mon);
extern "C" s32 sub_main_0046D9B8(u8 *mon, s32 a, s32 b);
extern "C" s32 sub_main_004C8CE0(s32 layout, s32 pane);
extern "C" u32 sub_main_004D1478(u8 *mon);
extern "C" s32 sub_main_004D192C(u8 *mon);
extern "C" s32 sub_main_004D270C(u8 *mon);
extern "C" s32 sub_main_004D2F90(u8 *mon);
extern "C" s32 sub_main_004D3024(u8 *mon, s32 kind);
extern "C" s32 sub_main_004D3078(u8 *mon);
extern "C" s32 sub_main_004D3094(u8 *mon);
extern s32 data_0057C024[];

static inline void SetPaneMessage(u8 *self, const s32 &pane, s32 msg) {
    sub_main_00139A34(*(s32 *)(self + 0x2c), msg, *(s32 *)(self + 0x34));
    s32 str = *(s32 *)(self + 0x34);
    s32 found = sub_main_004C8CE0(*(s32 *)(self + 0x1c), pane);
    if (found != 0) {
        sub_main_004195F4(found, str, -1);
    }
}

extern "C" void sub_main_00356BD0(u8 *self, u8 *mon) {
  u8 * mon_l = mon;
    u32 lock = sub_main_0012FE30(mon_l);
    if (sub_main_004D3078(mon_l) == 0) {
        sub_main_004512CC(*(s32 *)(self + 0x30), 0, mon_l);
        sub_main_003573F8(self, 0x298, 0);
        u8 ball = sub_main_004D1478(mon_l);
        if (ball == 0) {
            ball = 4;
        }
        if (self[0x41] == 0 || self[0x41] != ball) {
            self[0x40] = ball;
            self[0x41] = ball;
        }
        if (sub_main_004D3024(mon_l, 2) == 0) {
            sub_main_00451268(*(s32 *)(self + 0x30), 0, mon_l);
            sub_main_003573F8(self, 0x2c4, 1);
            sub_main_003576F4(self, mon_l);
            sub_main_0012DB70(*(s32 *)(self + 0x30), 0, sub_main_0014FD54(mon_l), 3, 0, 1);
            sub_main_003573F8(self, 0x29e, 6);
            s32 number = sub_main_0046D9B8(mon_l, *(s32 *)(self + 4), *(s32 *)(self + 8));
            if (number == -1) {
                SetPaneMessage(self, 0x2c8, 9);
            } else {
                sub_main_0012DB70(*(s32 *)(self + 0x30), 0, number, 3, 2, 1);
                sub_main_003573F8(self, 0x2c8, 8);
            }
            sub_main_0012DB70(*(s32 *)(self + 0x30), 0, sub_main_004D2F90(mon_l), 3, 0, 1);
            sub_main_003573F8(self, 0x2ac, 0xd);
            sub_main_0012DB70(*(s32 *)(self + 0x30), 0, sub_main_001533A4(mon_l), 3, 0, 1);
            sub_main_003573F8(self, 0x2ae, 0xb);
            sub_main_00356610(self, mon_l);
            sub_main_00451008(*(s32 *)(self + 0x30), 0, sub_main_004D270C(mon_l));
            sub_main_003573F8(self, 0x2ce, 0x19);
            sub_main_0045108C(*(s32 *)(self + 0x30), 0, sub_main_004D192C(mon_l));
            sub_main_003573F8(self, 0x2ca, 0x1b);
            sub_main_00450910(*(s32 *)(self + 0x30), 0, sub_main_004D3094(mon_l), 1);
            sub_main_003573F8(self, 0x2a4, 0x1d);
            for (s32 i = 0; i < 4; i++) {
                sub_main_004509F4(*(s32 *)(self + 0x30), 0, sub_main_00153344(mon_l, i));
                sub_main_003573F8(self, data_0057C024[i], i + 0x1f);
            }
            sub_main_00450F94(*(s32 *)(self + 0x30), 0, mon_l);
            sub_main_003573F8(self, 0x34c, 0xce);
        }
    }
    sub_main_0012FE04(mon_l, lock);
}
