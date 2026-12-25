//! DllBox:0x0000B720 sub_DllBox_0000B720
#include "types.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_00011584.h"
#include "proto/sub_DllBox_000122D0.h"

extern "C" s32 sub_DllBox_0000B720(Unk_DllBoxMenu *object) {
    Unk_DllBoxMenuView *object2;
    Unk_DllBoxSlot *slot;
    Unk_DllBoxMenuCursor *object3 = &object->m_04;  // needed for the match
    object2 = object->m_50;
    sub_DllBox_00011584(object, 0x81);
    slot = object2->m_04;
    sub_DllBox_000122D0(object, 1, object3->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    object2->m_538 = 0x7F;
    object2->m_539 = 0x7F;
    return 0x10;
}
