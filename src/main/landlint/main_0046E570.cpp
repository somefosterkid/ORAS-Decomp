//! 0x0046E570 sub_main_0046E570
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_PlayData.h"
#include "proto/_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j.h"
#include "main/sub_main_004D192C.h"
#include "main/sub_main_003B3DD4.h"
#include "main/sub_main_004D3400.h"
static __forceinline s32 Check(Unk_main_vtable_005DE8D4 *arg0)
{
    if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(arg0, 2) != 0) {
        return 0;
    }
    switch (sub_main_00153310(arg0)) {
    case 0x10:
    case 0x15:
    case 0x53:
    case 0x54:
    case 0x55:
    case 0x5e:
    case 0xa3:
    case 0xb1:
    case 0xc6:
    case 0xe1:
    case 0x114:
    case 0x18c:
    case 0x1b9:
    case 0x1ec:
    case 0x207:
    case 0x236:
    case 0x244:
    case 0x273:
    case 0x275:
    case 0x295:
    case 0x2bd:
        return 0;
    }
    if (sub_main_004D192C(arg0) != 0x1A && sub_main_003B3DD4(arg0) != 2 && sub_main_004D3400(arg0) != 2) {
        return 0;
    }
    return 1;
}
extern "C" s32 sub_main_0046E570(Unk_main_vtable_005DE8D4 *arg0)
{
    if (sub_main_004D2F90(arg0) == 0) {
        return 0;
    }
    return Check(arg0);
}
