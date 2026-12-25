//@flags: fpreg
//! DllBox:0x00009EBC sub_DllBox_00009EBC
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/sub_DllBox_0000F360.h"
#include "DllBox/sub_DllBox_000120E0.h"
#include "DllBox/sub_DllBox_00012154.h"
#include "DllBox/sub_DllBox_00012230.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" s32 sub_DllBox_00009EBC(Unk_DllBoxMenu *menu) {
    Unk_DllBoxMenuView *object;
    Unk_DllBoxSlot *slot;
    Unk_DllBoxMenuCursor *object2 = &menu->m_04;  // needed for the match
    object = menu->m_50;
    sub_DllBox_00012230(menu, object->m_526 ^ 1);
    sub_DllBox_00012154(menu, object->m_526);
    sub_DllBox_000120E0(menu, object->m_526);
    Unk_DllBoxMenu* menu2 = menu;  // needed for the match
    sub_DllBox_0000F360(menu2, 0x81);
    slot = object->m_04;
    sub_DllBox_000122D0(menu, 1, object2->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    return 7;
}
