//! 0x0054D1FC sub_main_0054D1FC
#include "types.h"
#include "main/Unk_main_GridView_004C41B0.h"
static __forceinline s32 CountOf(Unk_main_GridView *view) {
    if (view->m_source3c != 0) {
        return view->m_source3c->vf9();
    }
    return 0;
}
static __forceinline f32 PageW(Unk_main_GridView *view) {
    return view->m_fixedPage48 ? view->m_pageW38 : sub_main_004C41B0(view);
}
extern "C" s32 sub_main_0054D1FC(s32 self, s32 msg, Unk_main_GridBoundsArg *arg) {
    switch (msg) {
    case 9:
        {
            Unk_main_GridView *view = arg->m_view0;
            s32 pages = view->m_pages58;
            if (pages > 0) {
                f32 w = PageW(view);
                f32 n = pages;
                view->m_x2c = arg->m_x8 + n * w * (f32)((s32)((view->m_x2c - arg->m_x8) / (n * w)) + 1);
            }
            return 1;
        }
    case 10:
        {
            Unk_main_GridView *view = arg->m_view0;
            f32 x = arg->m_x8;
            f32 cnt = (f32) CountOf(view);
            f32 y = view->m_offset54 + cnt * view->m_cellH28;
            Unk_main_GridView * view_in = view;
            f32 y30 = view_in->m_y30;
            view_in->m_x2c = x;
            f32 rhs = y30;
            view_in->m_y30 = y + rhs;
            return 3;
        }
    }
    return 0;
}
