//@flags: fpreg
//! DllBag:0x000075D0 sub_DllBag_000075D0
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "Vec3.h"
#include "DllBag/sub_DllBag_00013DB4.h"
#include "DllBag/sub_DllBag_000001C8.h"
#include "DllBag/sub_DllBag_0000AC10.h"
#include "DllBag/sub_DllBag_00000248.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_0000B43C.h"
#include "DllBag/sub_DllBag_0000B150.h"
#include "proto/sub_DllBag_00000268.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_0000AAC0.h"
#include "proto/sub_DllBag_00009DD0.h"
#include "proto/sub_DllBag_0000628C.h"

static inline void play_(Unk_DllBag_vtable_00015C88 *gw, int a1, int id, bool f = true) { sub_DllBag_000001C8(gw->m_8, a1, id, f, f); }
extern "C" s32 sub_DllBag_000075D0(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_MainSystemEnv *env = &self->m_8;  // needed for the match
    Unk_DllBag_MainSystemView *view = self->m_58;
    u32 result = sub_DllBag_00013DB4(view->m_4, view->m_5e);
    Unk_main_vtable_005DD490 *msg = &self->m_5c;
    switch (result) {
    case 1:
        play_(view->m_0, 1, 0x61);
        sub_DllBag_00000268(0x60001, 0, -1, 0);
        return 0x12;
    case 2: {
        sub_DllBag_0000AC10(view->m_0, 0);
        {  // needed for the match
            Unk_DllBag_vtable_00015C88 *gw = view->m_0;
            Vec3Init vpos(-320.0f, 0.0f, 0.0f);
            sub_DllBag_00000248(gw->m_8, 1, 0xB0, &vpos);
        }
        sub_DllBag_0000C990(view->m_0, env->m_34 != 5 ? 1 : 0);
        sub_DllBag_000001E0(view->m_0->m_58, 1);
        sub_DllBag_0000AAC0(self, 0);
        return sub_DllBag_00009DD0(self);
    }
    case 3:
        if (view->m_48 > 1U) {
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, view->m_5e, -1);
            sub_DllBag_0000B150(view->m_0, view->m_58, view->m_5e, view->m_5e, view->m_10, view->m_4c.m_0, msg);
        }
        return 0x11;
    case 4:
        if (view->m_48 > 1U) {
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, view->m_5e, 1);
            sub_DllBag_0000B150(view->m_0, view->m_58, view->m_5e, view->m_5e, view->m_10, view->m_4c.m_0, msg);
        }
        return 0x11;
    case 5:
        return sub_DllBag_0000628C(self);
    default:
        sub_DllBag_00000268(0x60004, 0, -1, 0);
        sub_DllBag_0000B43C(self, (s16) (result - 6), 0);
        u32 item = view->m_4c.m_0;  sub_DllBag_0000B150(view->m_0, view->m_58, view->m_5e, view->m_5e, view->m_10, item, msg);
    case 0:
        return 0x11;
    }
}
