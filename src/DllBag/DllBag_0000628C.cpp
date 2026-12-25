//! DllBag:0x0000628C sub_DllBag_0000628C
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/sub_DllBag_00000388.h"
#include "DllBag/sub_DllBag_0000AC10.h"
#include "DllBag/sub_DllBag_00000220.h"
#include "DllBag/sub_DllBag_000005C0.h"
#include "DllBag/sub_DllBag_0000A840.h"
#include "proto/sub_DllBag_00000268.h"
#include "proto/sub_DllBag_0000628C.h"

extern "C" s32 sub_DllBag_0000628C(Unk_DllBag_vtable_00015C68 *self) {
    u16 count;
    Unk_DllBag_MainSystemView *view;
    view = self->m_58;
    if (sub_DllBag_00000388(view->m_58, 2) != 0) {
        sub_DllBag_00000268(0x6000C, 0, -1, 0);
        return 0x11;
    }
    sub_DllBag_0000AC10(view->m_0, 0);
    count = sub_DllBag_00000220(view->m_58);
    int kHeld4_in = 4;
    view->m_5c = count;
    if (count == 0) {
        sub_DllBag_000005C0(0x28, view->m_4c.m_0, view->m_58, 0, 0, 0);
        sub_DllBag_0000A840(view->m_0, &self->m_5c, 1, view->m_4c.m_0, 0, 0);
        self->m_8.m_3c = 0x14;
        self->m_58->m_2c = 1;
    } else {
        sub_DllBag_0000A840(view->m_0, &self->m_5c, 2, 0, count, view->m_58);
        view->m_128 = 0;
        self->m_8.m_3c = 0x13;
        self->m_58->m_2c = 0;
    }
    return kHeld4_in;
}
