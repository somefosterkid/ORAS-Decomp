//@flags: fpreg
//! DllLangSelect:0x000005D4 sub_DllLangSelect_000005D4
#include "types.h"
#include "DllLangSelect/sub_DllLangSelect_00000188.h"
#include "DllLangSelect/sub_DllLangSelect_00000884.h"
#include "DllLangSelect/sub_DllLangSelect_00000E68.h"
#include "DllLangSelect/sub_DllLangSelect_00000F54.h"

extern s32 data_DllLangSelect_000020D8[8];

extern "C" void sub_DllLangSelect_000005D4(Unk_DllLangSelect_Obj0EC0 *obj0EC0) {
    u8 kind;
    if (obj0EC0->m_18 == 0) {
        sub_DllLangSelect_00000884(obj0EC0);
    }
    obj0EC0->m_18->m_14 = 0;
    if ((kind = obj0EC0->m_0->m_1) == 5) {
        Unk_DllLangSelect_Slot *slot = obj0EC0->m_18->m_0;
        sub_DllLangSelect_00000188(slot->m_4, 0, 3, data_DllLangSelect_000020D8[0], 0);
        slot->m_18 = kind == 5;
        sub_DllLangSelect_00000E68(obj0EC0, 3);
        return;
    }
    if (kind == 2) {
        Unk_DllLangSelect_Slot *slot = obj0EC0->m_18->m_0;
        sub_DllLangSelect_00000188(slot->m_4, 0, 3, data_DllLangSelect_000020D8[3], 0);
        slot->m_18 = kind == 5;
        sub_DllLangSelect_00000E68(obj0EC0, 5);
        return;
    }
    if (kind == 4) {
        Unk_DllLangSelect_Slot *slot = obj0EC0->m_18->m_0;
        sub_DllLangSelect_00000188(slot->m_4, 0, 3, data_DllLangSelect_000020D8[7], 0);
        slot->m_18 = kind == 5;
        sub_DllLangSelect_00000E68(obj0EC0, 4);
        return;
    }
    if (kind == 3) {
        Unk_DllLangSelect_Slot *slot = obj0EC0->m_18->m_0;
        sub_DllLangSelect_00000188(slot->m_4, 0, 3, data_DllLangSelect_000020D8[6], 0);
        slot->m_18 = kind == 5;
        sub_DllLangSelect_00000E68(obj0EC0, 5);
        return;
    }
    sub_DllLangSelect_00000E68(obj0EC0, sub_DllLangSelect_00000F54(obj0EC0));
}
