//! DllStatus:0x00002078 sub_DllStatus_00002078
#include "types.h"
#include "DllStatus/Unk_DllStatus_ListPage.h"
#include "DllStatus/StatusStates.h"

extern "C" void sub_DllStatus_000002A8(void *input);
extern "C" s32 sub_DllStatus_00000270(void *input);
extern "C" s32 sub_DllStatus_000002B0(void *input);
extern "C" void *sub_DllStatus_00000200(void *work, s32 v);
extern "C" void sub_DllStatus_000002B8(void *pane);
extern "C" void sub_DllStatus_000002C0(Unk_DllStatus_ListText *text);
extern "C" void sub_DllStatus_000002C8(Unk_DllStatus_ListText *text, void *pane, u32 msg);
extern "C" void sub_DllStatus_000002D0(Unk_DllStatus_ListText *text, s32 changed);
extern const Unk_DllStatus_ListRow data_DllStatus_00010434[];

static __forceinline void Fade(Unk_DllStatus_ListWork *work) {
    if (sub_DllStatus_00000270(work->m_20) != 0 || sub_DllStatus_000002B0(work->m_20) != 0) {
        f32 v = work->m_F8 + 0.1f;
        work->m_F8 = v;
        if (v >= 1.0f) {
            v = 1.0f;
        }
        work->m_F8 = v;
    } else {
        work->m_F8 -= 0.1f;
        work->m_F8 = work->m_F8 > 0.0f ? work->m_F8 : 0.0f;
    }
}

extern "C" void sub_DllStatus_00002078(Unk_DllStatus_ListPage *page) {
    Unk_DllStatus_ListWork *work = page->m_18;
    sub_DllStatus_000002A8(work->m_20);
    Fade(work);
    sub_DllStatus_000002B8(sub_DllStatus_00000200(work, 0));
    sub_DllStatus_000002C0(work->m_1CC);
    sub_DllStatus_000002C8(work->m_1CC, sub_DllStatus_00000200(work, 0), data_DllStatus_00010434[work->m_1B8].m_0);
    sub_DllStatus_000002D0(work->m_1CC, work->m_1D0);
    if (page->m_state != 0 && (page->*page->m_state)() != 0) {
        page->m_state = data_DllStatus_00010000.m_list2;
    }
}
