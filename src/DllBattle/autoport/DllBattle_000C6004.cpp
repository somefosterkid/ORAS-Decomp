#include "types.h"
#include "DllBattle/BtlSlotEntry.h"
#include "DllBattle/sub_DllBattle_000004A8.h"
#include "DllBattle/sub_DllBattle_000504E4.h"
#include "DllBattle/sub_DllBattle_000511D8.h"
#include "DllBattle/sub_DllBattle_00051210.h"
#include "DllBattle/sub_DllBattle_00058C4C.h"
#include "DllBattle/sub_DllBattle_0006D88C.h"
#include "DllBattle/sub_DllBattle_0006FCC0.h"
#include "DllBattle/sub_DllBattle_00071668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"

extern "C" s32 sub_DllBattle_0006B98C(void *a0);

//! DllBattle:0x000C6004 sub_DllBattle_000C6004
extern "C" void sub_DllBattle_000C6004(s32 unused, void *arg1, u32 arg2) {
    if (sub_DllBattle_00071668(4) == arg2 && sub_DllBattle_00071668(0x47) == 0
        && sub_DllBattle_0006B98C(arg1) == 0
        && sub_DllBattle_000004A8((u16)sub_DllBattle_00071668(0x12), 0) != 0) {
        u8 id = (u8)sub_DllBattle_00071668(3);
        if (sub_DllBattle_0007A934(sub_DllBattle_00058C4C(arg1, id), 0x10) != 0x98) {
            BtlSlotEntryB *e = reinterpret_cast<BtlSlotEntryB *>(sub_DllBattle_0006FCC0(arg1, 0x20, arg2));
            e->m_06 = id;
            e->m_04 = 0x98;
            sub_DllBattle_00051210(e->m_0C, 2, 0x1CF);
            sub_DllBattle_000511D8(e->m_0C, e->m_06);
            if (sub_DllBattle_000504E4(arg2, id) == 0) {
                e->m_00 |= 0x800000;
            }
            sub_DllBattle_0006D88C(arg1, e);
        }
    }
}
