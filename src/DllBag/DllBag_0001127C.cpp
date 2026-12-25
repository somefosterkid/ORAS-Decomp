//! DllBag:0x0001127C sub_DllBag_0001127C
#include "types.h"
#include "Vec3.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_00009DD0.h"
#include "proto/sub_DllBag_0000C104.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_00000248.h"
#include "DllBag/sub_DllBag_00000400.h"
#include "DllBag/sub_DllBag_0000890C.h"
#include "DllBag/sub_DllBag_0000BEFC.h"
#include "DllBag/sub_DllBag_0000C0A0.h"
#include "DllBag/sub_DllBag_0000CA88.h"

extern "C" s32 sub_DllBag_0001127C(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemEnv *env = &self->m_8;  // needed for the match
    Unk_DllBag_MainSystemView *view = self->m_58;
    Unk_DllBag_vtable_00015C88 *gw = view->m_0;
    {  // needed for the match
        Vec3 v;
        v.Set(-320.0f, 0.0f, 0.0f);
        sub_DllBag_00000248(gw->m_8, 1, 0xb0, &v);
    }
    sub_DllBag_0000C104(self, self->m_8.m_34);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    if (view->m_124[0] == 1) {
        view->m_124[0] = 0;
        s32 r = sub_DllBag_00000400(view->m_58);
        if (r != 0x1ed && r != 0x289) {
            Unk_DllBag_MainSystemView *mainSystemView = self->m_58;
            sub_DllBag_0000BEFC(mainSystemView->m_0, 0);
            sub_DllBag_000001E0(mainSystemView->m_0->m_58, 0);
            mainSystemView->m_128 = 0;
            return 0x22;
        }
        sub_DllBag_0000890C(self, &view->m_114[0]);
    }
    if (env->m_34 != 5)
        sub_DllBag_0000BEFC(view->m_0, 1);
    else
        sub_DllBag_0000C990(view->m_0, 0);
    return sub_DllBag_00009DD0(self);
}
