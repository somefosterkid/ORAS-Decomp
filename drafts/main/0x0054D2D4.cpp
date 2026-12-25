//@flags: fpreg
//! 0x0054D2D4 sub_main_0054D2D4
// twin of 0x0054D024 sub_main_0054D024 (tools/g6/twinxfer.py, distance 0)
#include "main/Unk_main_GridView_004C41B0.h"

extern "C" s32 sub_main_0054D2D4(void* self, nw::ut::Rect* out, s32 kind, Unk_main_GridBoundsArg* arg)
{
    s32 n;
    switch (kind) {
    case 10:
        {
            Unk_main_GridView* view = arg->m_view0;
            out->right = view->m_x2c;
            out->top = view->m_y30;
            Unk_main_GridView* v = arg->m_view0;
            f32 x = arg->m_x8;
            Unk_main_GridSource** p_source3c31 = &v->m_source3c;
            n = (*(&v->m_source3c)) ? v->m_source3c->vf9() : 0;
            f32* p_cellH2864 = &v->m_cellH28;
            {
                f32 dy = v->m_offset54 + (f32)n * (*p_cellH2864);
                f32 y30 = v->m_y30;
                v->m_x2c = x;
                v->m_y30 = dy + y30;
            }
            out->left = view->m_x2c;
            out->bottom = sub_main_004C4208(arg->m_view0) + view->m_y30;
            out->Normalize();
            return 3;
        }
        break;
    case 9:
        {
            Unk_main_GridView* view = arg->m_view0;
            out->left = view->m_x2c;
            Unk_main_GridView* v = arg->m_view0;
            s32 pages = v->m_pages58;
            if (pages > 0) {
                f32 step = (f32)pages * (v->m_fixedPage48 ? v->m_pageW38 : sub_main_004C41B0(v));
                v->m_x2c = arg->m_x8 + step * (f32)((s32)((v->m_x2c - arg->m_x8) / step) + 1);
            }
            out->right = view->m_x2c;
            out->top = view->m_y30;
            out->bottom = sub_main_004C4208(view) + out->top;
            out->Normalize();
            return 1;
        }
        break;
    }
    return 0;
}