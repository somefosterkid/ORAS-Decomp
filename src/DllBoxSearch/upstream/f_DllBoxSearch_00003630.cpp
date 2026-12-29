// from lovinitvernon/oras-decomp (CC0), src/DllBoxSearch/unsorted/f_DllBoxSearch_00003630.cpp
#include "DllBoxSearch/upstream/f_DllBoxSearch_00003630.h"
extern "C" {
u32 f_DllBoxSearch_00000398(t_DllBoxSearch_00000320* list);
void f_DllBoxSearch_000002E0(t_DllBoxSearch_00000320* list, u32* out, Unk_DllBoxSearch_SearchStep* next);
void f_DllBoxSearch_00000328(void* text, u32 a, u32 b, u32 c, u32 d);
void f_DllBoxSearch_0000314C(Unk_DllBoxSearch_SearchView* view, void* game);
void f_DllBoxSearch_00000198(void* text, u32 a, u32 pane, u32 on);
void f_DllBoxSearch_00002DC4(Unk_DllBoxSearch_SearchProc* me, u32 a);
void f_DllBoxSearch_00000308(void* memory);
u32 f_DllBoxSearch_00000270();
u32 f_DllBoxSearch_000012A4(Unk_DllBoxSearch_SearchProc* me);
}
//! DllBoxSearch:0x00003630 f_DllBoxSearch_00003630
static void FreeFirst(Unk_DllBoxSearch_SearchWork* work) {
    if (work->m_first.m_rows != 0) {
        f_DllBoxSearch_00000308(work->m_first.m_rows);
        work->m_first.m_rows = 0;
        work->m_first.m_count = 0;
    }
}

static void FreeSecond(Unk_DllBoxSearch_SearchWork* work) {
    if (work->m_second.m_rows != 0) {
        f_DllBoxSearch_00000308(work->m_second.m_rows);
        work->m_second.m_rows = 0;
        work->m_second.m_count = 0;
    }
}
static void Poll(Unk_DllBoxSearch_SearchWork* work) {
    u32 out;
    f_DllBoxSearch_000002E0(work->m_list, &out, &work->m_next);
}
static void SetNext(Unk_DllBoxSearch_SearchWork* work, u32 a, u32 b) {
    work->m_next.unk_0 = a;
    work->m_next.unk_4 = b;
}
static u32 Ask(Unk_DllBoxSearch_SearchPages* pages) {
    pages->m_page->Update();
    return pages->m_page->m_answer;
}
static void HideTexts(Unk_DllBoxSearch_SearchView* view) {
    f_DllBoxSearch_00000198(view->m_text, 0, 0x107, 0);
    f_DllBoxSearch_00000198(view->m_text, 0, 0x11A, 0);
    f_DllBoxSearch_00000198(view->m_text, 0, 0x11D, 0);
    f_DllBoxSearch_00000198(view->m_text, 0, 0x120, 0);
}
static void Show(Unk_DllBoxSearch_SearchView* view) {
    f_DllBoxSearch_00000328(view->m_text, 1, 1, 1, 1);
}
static u32 Leave(Unk_DllBoxSearch_SearchProc* me, Unk_DllBoxSearch_SearchWork* work) {
    if (work->m_kind == 10) {
        delete me->m_work->m_list;
        f_DllBoxSearch_00002DC4(me, 11);
        SetNext(work, work->unk_DC, work->unk_D4);
        return 9;
    }
    if (work->m_kind == 0 || work->m_kind == 3 || work->m_kind == 5) {
        FreeFirst(me->m_work);
        FreeSecond(me->m_work);
        delete me->m_work->m_list;
        if (work->m_kind == 5) {
            f_DllBoxSearch_00000198(work->m_view->m_text, 0, 0x120, 0);
        }
        if (f_DllBoxSearch_00000270() == 1) {
            f_DllBoxSearch_00002DC4(me, 10);
        } else {
            f_DllBoxSearch_00002DC4(me, 11);
        }
        SetNext(work, work->unk_E0, work->unk_D8);
        return 9;
    }
    delete me->m_work->m_list;
    Show(work->m_view);
    f_DllBoxSearch_0000314C(work->m_view, me->m_system->m_game);
    HideTexts(work->m_view);
    return 3;
}
extern "C" u32 f_DllBoxSearch_00003630(Unk_DllBoxSearch_SearchProc* me) {
    Unk_DllBoxSearch_SearchWork* work = me->m_work;
    if (work->m_state == 0) {
        u32 answer = Ask(work->m_pages);
        if (answer == 1) {
            return 10;
        }
        if (answer == 2) {
            return Leave(me, work);
        }
    }
    work->m_state = f_DllBoxSearch_00000398(work->m_list);
    Poll(me->m_work);
    switch (work->m_state) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        break;
    case 7:
        return f_DllBoxSearch_000012A4(me);
    }
    return 10;
}
