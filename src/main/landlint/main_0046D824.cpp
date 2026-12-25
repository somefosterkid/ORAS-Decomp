//! 0x0046D824 sub_main_0046D824
#include "types.h"
#include "main/Unk_main_PlayData.h"
class Unk_main_vtable_005DE8D4;
extern "C" s32 sub_main_003B3DD4(Unk_main_vtable_005DE8D4 *);
extern "C" s32 sub_main_004D192C(Unk_main_vtable_005DE8D4 *);
extern "C" s32 sub_main_004D3400(Unk_main_vtable_005DE8D4 *);
extern "C" s32 sub_main_0046D824(Unk_main_vtable_005DE8D4 *self) {
    if (sub_main_004D3024(self, 2) != 0) {
        return 0;
    }
    s32 no = sub_main_00153310(self);
    switch (no) {
    case 0x10:
    case 0x15:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x5E:
    case 0xA3:
    case 0xB1:
    case 0xC6:
    case 0xE1:
    case 0x114:
    case 0x18C:
    case 0x1B9:
    case 0x1EC:
    case 0x207:
    case 0x236:
    case 0x273:
    case 0x275:
    case 0x295:
    case 0x2BD:
    case 0x244:
        return 0;
    }
    if (sub_main_004D192C(self) != 0x1A && sub_main_003B3DD4(self) != 2 && sub_main_004D3400(self) != 2) {
        return 0;
    }
    return 1;
}
