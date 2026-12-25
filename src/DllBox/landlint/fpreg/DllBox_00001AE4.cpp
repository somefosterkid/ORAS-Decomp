//@flags: fpreg
//! DllBox:0x00001AE4 sub_DllBox_00001AE4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000190.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"
#include "gdata/DllBox.h"

extern "C" s32 sub_DllBox_00001AE4(Unk_DllBoxMenu *object) {
    s32 count;
    Unk_DllBoxMenuView *object2;
    Unk_DllBoxMenuCursor *object3;
    Unk_DllBoxUiCtx *object4;
    object3 = &object->m_04;
    object2 = object->m_50;
    if (((u16) object3->m_20 == 0xFF) && ((u32) object3->m_1e < 0x1EU) && (sub_DllBox_00000190(object3->m_00->m_08, 3) != 0)) {
        sub_DllBox_000122D0(object, 0, 0, -1);
        object4 = object2->m_00;
        count = 0;
        do {
            sub_DllBox_000001B8(object4->m_04, 2, (&data_DllBox_000204F8)[count * 3], 0);
            count += 1;
        } while (count < 6);
        sub_DllBox_00011A14(object2->m_00, 0xD, &object->m_54, 0, 0);
        return 0;
    }
    return 1;
}
