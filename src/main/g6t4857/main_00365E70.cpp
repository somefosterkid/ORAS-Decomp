//@flags: fpreg
//! 0x00365E70 sub_main_00365E70
#include "types.h"
#include "main/Unk_main_FadeStep_00365F90.h"
#include "main/Unk_main_InputMgr_00365E70.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/sub_main_004C86EC.h"
extern "C" void sub_main_00365E70(Unk_main_FadeStep_00365F90 *self, Unk_main_InputMgr_00365E70 *mgr) {
    Unk_InputPad *keys = sub_main_004C80B4(mgr);
    Unk_InputPad *pad = sub_main_00117524(mgr);
    if (self->m_8 == 0) {
        sub_main_00365D38(self, 0);
        return;
    }
    switch (sub_004C6554(mgr)) {
    default:
        sub_00126174(0, 0, 0);
    case 0:
        if (sub_main_004C7EF8(keys, 0xC) == 0) {
            if (sub_main_004C8604(pad, 0x300, 0) == 0) sub_main_00365D38(self, 3);
        }
        if (sub_main_004C86EC(pad, 0x10, 0) != 0) {
    case 7:
    case 8:
            sub_main_00365D38(self, 1);
            return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
            sub_main_00365D38(self, 2);
            return;
    case 9:
    case 10:
            sub_main_00365D38(self, 3);
            return;
        }
    }
}
