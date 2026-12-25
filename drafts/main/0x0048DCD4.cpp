//@flags: fpreg
//! 0x0048DCD4 sub_main_0048DCD4
#include "types.h"
#include "Vec3.h"
#include "DllSequence/Unk_SeqVec3.h"
#include "main/Unk_main_0048DCD4_View.h"

extern "C" void sub_main_00396774(Unk_main_0048DCD4_View *view, const Unk_SeqVec3 *pos);
extern "C" s32 sub_main_004CD168(Unk_main_0048DCD4_View *view);

extern "C" void sub_main_0048DCD4(Unk_main_0048DCD4_Arg0 *self, Unk_main_0048DCD4_Arg1 *arg, const f32 (*mtx)[4]) {
    self->m_04->vf40(1);
    self->m_04->vf48(1);
    self->m_04->Set14C(arg->m_00);
    for (s32 i = 0; i < sub_main_004CD168(self->m_04); i++) {
        Unk_main_0048DCD4_Rect rect;
        rect.m_00 = 0.0f;
        rect.m_04 = 0.0f;
        rect.m_08 = 0.0f;
        rect.m_0C = 1.0f;
        self->m_04->vf54(i, 0, &rect);
        rect.m_0C = arg->m_04;
        self->m_04->vf50(i, 0, &rect);
    }
    Unk_main_0048DCD4_View *view = self->m_04;
    view->m_100[0][0] = mtx[0][0];
    view->m_100[0][1] = mtx[0][1];
    view->m_100[0][2] = mtx[0][2];
    view->m_100[0][3] = 0.0f;
    view->m_100[1][0] = mtx[1][0];
    view->m_100[1][1] = mtx[1][1];
    view->m_100[1][2] = mtx[1][2];
    view->m_100[1][3] = 0.0f;
    view->m_100[2][0] = mtx[2][0];
    view->m_100[2][1] = mtx[2][1];
    view->m_100[2][2] = mtx[2][2];
    view->m_100[2][3] = 0.0f;
    view->m_E4 &= ~4;
    sub_main_00396774(self->m_04, &Unk_SeqVec3(mtx[0][3], mtx[1][3], mtx[2][3]));
}
