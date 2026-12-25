//! DllBoxSearch:0x000012A4 sub_DllBoxSearch_000012A4
#include "types.h"
#include <new>
// the input handler of the box search menu: applies the picked row to the condition being edited
#include "DllBoxSearch/Unk_BoxSearchMenu.h"

__forceinline static void CloseList(Unk_BoxSearchMenu *menu) {
    Unk_BoxSearchList *list = menu->m_28->m_8;
    if (list != 0) {
        operator delete(sub_DllBoxSearch_00000320(list));
    }
}

extern "C" s32 sub_DllBoxSearch_000012A4(Unk_BoxSearchMenu *menu) {
    Unk_BoxSearchConditionHandle &cond_h = menu->m_4;
    Unk_BoxSearchWork *work = menu->m_28;
    s8 index = sub_DllBoxSearch_00000300(work->m_8);
    switch (work->m_d1) {
    case 0:
        cond_h.Get()->m_0 = sub_DllBoxSearch_000001B0(work->m_48, index);
        break;
    case 1:
        cond_h.Get()->m_4 = (index == 0) ? 0x12 : index - 1;
        break;
    case 2:
        cond_h.Get()->m_5 = (index == 0) ? 0x12 : index - 1;
        break;
    case 3:
        cond_h.Get()->m_2 = work->m_5c[index];
        menu->m_28->ReleaseIds();
        break;
    case 4:
        cond_h.Get()->m_7 = index;
        break;
    case 5:
        cond_h.Get()->m_b = work->m_50[index];
        menu->m_28->ReleaseFlags();
        break;
    case 6:
        cond_h.Get()->m_a = (index == 0) ? 0x19 : index - 1;
        break;
    case 7:
        cond_h.Get()->m_8 = (index == 0) ? 3 : index - 1;
        break;
    case 8:
        cond_h.Get()->m_6 = index;
        break;
    case 9: {
        cond_h.Get()->m_9 ^= 1 << index;
        sub_DllBoxSearch_00000310(work->m_8);
        Unk_BoxSearchView *view = work->m_0;
        Unk_BoxSearchCondition *cond = cond_h.Get();
        sub_DllBoxSearch_00000190(view->m_4, 1, 0xA4, 0x99);
        sub_DllBoxSearch_00000198(view->m_4, 1, 0xA2, 0);
        sub_DllBoxSearch_00000318(cond->m_9, sub_DllBoxSearch_00000208(view->m_4, 1), &data_DllBoxSearch_00006424);
        sub_DllBoxSearch_00000198(view->m_4, 1, 0xE6, 1);
        return 0xA;
    }
    case 10:
        return sub_DllBoxSearch_00002048(menu, index);
    case 11:
        if (index == 0) {
            switch (work->m_d0) {
            case 0:
                cond_h.Get()->m_0 = 0;
                break;
            case 3:
                cond_h.Get()->m_2 = 0;
                break;
            case 5:
                cond_h.Get()->m_b = 0;
                break;
            default:
                sub_DllBoxSearch_000001B8(0, 0, 0);
                break;
            }
            break;
        }
        if (sub_DllBoxSearch_00000270() != 1) {
            return sub_DllBoxSearch_00002048(menu, index - 1);
        }
        work->m_d2 = index - 1;
        sub_DllBoxSearch_000002E0(work->m_8, &work->m_d4, &work->m_dc);
        CloseList(menu);
        sub_DllBoxSearch_00002DC4(menu, 0xA);
        work->m_14 = 0;
        work->m_10 = 0.0f;
        return 9;
    }
    CloseList(menu);
    Unk_BoxSearchView *shown = work->m_0;
    int on = 1;
    sub_DllBoxSearch_00000328(shown->m_4, on, on, on, on);
    Unk_BoxSearchCondition *now = menu->m_4.Get();
    sub_DllBoxSearch_0000314C(work->m_0, reinterpret_cast<const Unk_DllBoxSearch_Condition *>(now));
    Unk_BoxSearchView *view = work->m_0;
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x107, 0);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x11A, 0);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x11D, 0);
    sub_DllBoxSearch_00000198(view->m_4, 0, 0x120, 0);
    return 3;
}
