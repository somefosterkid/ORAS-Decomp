//! DllBag:0x00008284 sub_DllBag_00008284
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "Vec3.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/sub_DllBag_00000248.h"
#include "DllBag/sub_DllBag_00000588.h"
#include "DllBag/sub_DllBag_0000CA88.h"
#include "DllBag/sub_DllBag_0000CC90.h"
#include "proto/sub_DllBag_0000C104.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_0000AAC0.h"
#include "proto/sub_DllBag_00009DD0.h"
extern "C" void sub_DllBag_00008284(Unk_DllBag_vtable_00015C68 *self)
{
    Unk_DllBag_MainSystemView *view = self->m_58;
    Unk_DllBag_MainSystemEnv *state = &self->m_8;  // needed for the match
    Unk_DllBag_MainSystemCursor *anim = &view->m_8c;
    sub_DllBag_0000C104(self, self->m_8.m_34);
    sub_DllBag_00000588(state->m_0->m_38, state->m_34, anim->m_28, anim->m_2c);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000CC90(view->m_0, state->m_34, &self->m_5c);
    u8 mode = state->m_0->m_0;
    if (mode == 0 || mode == 5) {
        Unk_DllBag_vtable_00015C88 *disp = view->m_0;
        Vec3Init pos(-320.0f, 0.0f, 0.0f);
        sub_DllBag_00000248(disp->m_8, 1, 0xb0, &pos);
    }
    if (state->m_34 != 5) {
        sub_DllBag_0000BEFC(view->m_0, 1);
    } else {
        sub_DllBag_0000C990(view->m_0, 0);
    }
    sub_DllBag_000001E0(view->m_0->m_58, 1);
    sub_DllBag_0000AAC0(self, 0);
    sub_DllBag_00009DD0(self);
}
