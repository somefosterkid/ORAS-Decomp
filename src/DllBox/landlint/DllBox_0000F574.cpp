//! DllBox:0x0000F574 sub_DllBox_0000F574
#include "types.h"
#include "DllBox/sub_DllBox_00012DBC.h"
#include "DllBox/Unk_DllBoxMenu.h"

#include "DllBox/sub_DllBox_000003A8.h"

extern "C" s32 sub_DllBox_0000F574(Unk_DllBoxMenu *object) {
    Unk_DllBoxMenuView *view;

    view = object->m_50;
    if ((object->m_04.m_1d == 2) && (view->m_534 == 0)) {
        if (sub_DllBox_000003A8(view->m_00->m_04, 2, 0x249) != 0) {
            sub_DllBox_00012DBC(view->m_00, 1, view->m_08, &view->m_504, view->m_520);
        }
    }
    view->m_558 = 0;
    return 0x52;
}
