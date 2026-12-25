//@flags: fpreg
//! DllBag:0x0000FCEC sub_DllBag_0000FCEC
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_MainSystemSource.h"
#include "DllBag/Unk_DllBag_vtable_00015CC8.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "proto/sub_DllBag_0000C990.h"
#include "proto/sub_DllBag_00000230.h"
#include "proto/sub_DllBag_00000238.h"
#include "DllBag/sub_DllBag_000001E0.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000518.h"
#include "DllBag/sub_DllBag_0000B150.h"
#include "DllBag/sub_DllBag_0000B630.h"
#include "DllBag/sub_DllBag_0000B688.h"
#include "DllBag/sub_DllBag_0000B6E0.h"
#include "DllBag/sub_DllBag_0000BEFC.h"

static inline void Show(Unk_DllBag_vtable_00015C88 *g, s32 b) {
    sub_DllBag_0000B688(g, 1, b, 1, 1);
}
extern "C" s32 sub_DllBag_0000FCEC(Unk_DllBag_vtable_00015C68 *self) {
    Unk_DllBag_vtable_00015C88 *gfx = self->m_58->m_0;
    if (!(sub_DllBag_00000230(gfx->m_8) != 0 && sub_DllBag_00000238(gfx->m_6c) != 0)) {
        return 0x29;
    }
    sub_DllBag_0000B6E0(self, 0);
    Unk_DllBag_MainSystemEnv &env = self->m_8;  // needed for the match
    const Unk_DllBag_MainSystemSource *src = static_cast<const Unk_DllBag_MainSystemSource *>(self->m_8.m_48);
    Unk_DllBag_MainSystemView *view = self->m_58;
    view->m_4c = src->m_0;
    reinterpret_cast<Unk_DllBag_MainSystemTarget &>(view->m_58) = src->m_c;
    sub_DllBag_00000518(view->unk_BC, src->m_14, 0x58);
    switch (env.m_0->m_0) {
    case 1:
    case 6: {
        Unk_DllBag_MainSystemView *work = self->m_58;
        u32 i = 0;
        do {
            sub_DllBag_000001E8(work->m_0->m_8, 1, data_DllBag_000153A4[i].m_0, 0);
            i += 1;
        } while (i < 6U);
        Show(view->m_0, 0);
        sub_DllBag_0000BEFC(view->m_0, 0);
        break;
    }
    default:
        sub_DllBag_0000B150(view->m_0, view->m_58, view->m_5e, view->m_5e, view->m_10, view->m_4c.m_0, &self->m_5c);
        Show(view->m_0, 1);
        sub_DllBag_0000C990(view->m_0, 0);
        break;
    }
    sub_DllBag_000001E0(view->m_0->m_58, 0);
    view->m_4->m_24->vf8();
    view->m_128 = 8;
    return sub_DllBag_0000B630(self, 0x1b);
}
