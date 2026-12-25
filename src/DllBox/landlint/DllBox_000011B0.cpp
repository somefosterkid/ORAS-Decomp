//! DllBox:0x000011B0 sub_DllBox_000011B0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_000011B0(Unk_DllBoxMenu *object) {
    Unk_DllBoxMenuView *object2;
    Unk_DllBoxMenuCursor *object3 = &object->m_04;  // needed for the match
    object2 = object->m_50;
    if (object2->m_554 == 0) {
        return object3->m_3c;
    }
    object2->m_554 = object2->m_554 - 1;
    return 5;
}
