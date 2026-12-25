//@flags: fpreg
//! DllBox:0x0000871C sub_DllBox_0000871C
#include "types.h"
#include "DllBox/sub_DllBox_00012154.h"
#include "DllBox/sub_DllBox_000120E0.h"
#include "DllBox/sub_DllBox_0000F360.h"
#include "DllBox/sub_DllBox_00012230.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBoxMenu.h"

#include "proto/sub_DllBox_000001E0.h"

extern "C" s32 sub_DllBox_0000871C(Unk_DllBoxMenu *object) {
    Unk_DllBoxMenuView *view;
    Unk_DllBoxSlot *slot;

    view = object->m_50;
    sub_DllBox_00012230(object, view->m_526 ^ 1);
    sub_DllBox_00012154(object, view->m_526);
    sub_DllBox_000120E0(object, view->m_526);
    Unk_DllBoxMenu *menu = object; // needed for the match
    sub_DllBox_0000F360(menu, 0x81);
    slot = view->m_04;
    sub_DllBox_000122D0(object, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    return 0x3F;
}
