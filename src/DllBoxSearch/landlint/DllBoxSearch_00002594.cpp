//! DllBoxSearch:0x00002594 sub_DllBoxSearch_00002594
#include "types.h"
#include "DllBoxSearch/Unk_BoxSearchMenu.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003A0.h"
#include "DllBoxSearch/sub_DllBoxSearch_000003A8.h"

extern "C" void sub_DllBoxSearch_00002594(Unk_BoxSearchView *view, s32 first, s32 second) {
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x120, 1);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x110, 1);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x127, 1);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x129, 0);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x123, 0);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x125, 0);
    void *layout = view->m_4;
    if (first == 0x12) {
        sub_DllBoxSearch_00000190(layout, 0, 0x110, 0x96);
    } else {
        sub_DllBoxSearch_000003A0(layout, 1, first);
        sub_DllBoxSearch_000003A8(view->m_4, 0, 0x110, 0xAA);
    }
    layout = view->m_4;
    if (second != 0x12) {
        sub_DllBoxSearch_000003A0(layout, 2, second);
        sub_DllBoxSearch_000003A8(view->m_4, 0, 0x127, 0xAB);
        return;
    }
    sub_DllBoxSearch_00000190(layout, 0, 0x127, 0x96);
}
