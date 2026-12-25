//! DllBox:0x000149E8 sub_DllBox_000149E8
#include "types.h"
#include "DllBox/sub_DllBox_00012154.h"
#include "DllBox/sub_DllBox_000120E0.h"
#include "DllBox/sub_DllBox_0000F360.h"
#include "DllBox/sub_DllBox_00012230.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBoxMenu.h"

#include "proto/sub_DllBox_000001E0.h"

//! DllBox:0x000149E8 sub_DllBox_000149E8
extern "C" s32 sub_DllBox_000149E8(Unk_DllBoxMenu *object) {
    Unk_DllBoxMenuView *object2;
    Unk_DllBoxSlot *slot;

    Unk_DllBoxMenuCursor *cursor = &object->m_04; // needed for the match
    object2 = object->m_50;
    sub_DllBox_00012230(object, object2->m_526 ^ 1);
    sub_DllBox_00012154(object, object2->m_526);
    sub_DllBox_000120E0(object, object2->m_526);
    Unk_DllBoxMenu *menu = object; // needed for the match
    sub_DllBox_0000F360(menu, 0x81);
    slot = object2->m_04;
    sub_DllBox_000122D0(object, 1, cursor->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    return 0x29;
}
