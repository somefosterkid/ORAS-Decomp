//@flags: fpreg
//! 0x0039321C sub_main_0039321C
#include "types.h"
#include "main/Unk_CameraOwner_0039321C.h"
#include "proto/sub_00195D50.h"

extern "C" void sub_main_0039321C(Unk_CameraOwner_0039321C *self, const Mtx34 *view, s32 invert)
{
    Mtx34 *dst = &self->vf21()->m_148;
    dst->m[0][0] = view->m[0][0];
    dst->m[0][1] = view->m[0][1];
    dst->m[0][2] = view->m[0][2];
    dst->m[0][3] = view->m[0][3];
    dst->m[1][0] = view->m[1][0];
    dst->m[1][1] = view->m[1][1];
    dst->m[1][2] = view->m[1][2];
    dst->m[1][3] = view->m[1][3];
    dst->m[2][0] = view->m[2][0];
    dst->m[2][1] = view->m[2][1];
    dst->m[2][2] = view->m[2][2];
    dst->m[2][3] = view->m[2][3];
    if (invert) {
        sub_00195D50(&self->vf21()->m_178, dst);
    }
}
