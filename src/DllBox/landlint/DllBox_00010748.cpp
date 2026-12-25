//@flags: fpreg
//! DllBox:0x00010748 sub_DllBox_00010748
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/sub_DllBox_00000520.h"
#include "DllBox/sub_DllBox_000002E8.h"

extern "C" s32 sub_DllBox_00010748(Unk_DllBoxMenu *object, s16 value) {
    Unk_DllBoxMenuCursor *object2;
    object2 = &object->m_04;
    sub_DllBox_00000520(object->m_04.m_00->m_00, object2->m_20);
    object2->m_00->m_30 = value;
    object2->m_3c = 0x70;
    if ((object2->m_00->m_24 != 4) && (object2->m_00->m_24 != 5) && (object2->m_00->m_24 != 6)) {
        sub_DllBox_000001D0(0xA001F, 0, -1, 0);
    }
    object->m_48 = 0;
    const s32 &k = 1;  // needed for the match
    sub_DllBox_000002E8(2, 0, 8, 0);
    object->m_44 = k;
    return 2;
}
