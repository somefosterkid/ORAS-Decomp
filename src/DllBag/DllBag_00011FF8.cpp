//@flags: fpreg
//! DllBag:0x00011FF8 sub_DllBag_00011FF8
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "DllBag/sub_DllBag_000001F8.h"
#include "DllBag/sub_DllBag_00000210.h"
#include "DllBag/sub_DllBag_00000200.h"
#include "DllBag/sub_DllBag_00000208.h"
#include "DllBag/sub_DllBag_000009D8.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000300.h"
#include "DllBag/sub_DllBag_000009E0.h"
#include "DllBag/sub_DllBag_00000718.h"

extern "C" void sub_DllBag_00011FF8(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE8D4 *mon, s32 index) {
    s32 value = sub_DllBag_000001F8(mon, 0, 0);
    if (self->m_24[index] != value) {
        sub_DllBag_00000210(self->m_20, index, mon, 0, sub_DllBag_00000208(sub_DllBag_00000200(self->m_8, 1), 0xBA), 0, 0, 0);
        self->m_24[index] = value;
    } else {
        void *pane = sub_DllBag_00000208(sub_DllBag_00000200(self->m_8, 1), 0xBA);
        sub_DllBag_000009D8(self->m_20, index, pane, 0, 0);
    }
    sub_DllBag_000001E8(self->m_8, 1, 0xC0, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xBC, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xEF, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xF1, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xBE, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0x10D, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xB4, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xB6, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xB8, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0x119, 0);
    void *str = sub_DllBag_00000300(self->m_8, 0);
    sub_DllBag_000009E0(mon, str);
    sub_DllBag_00000718(self->m_8, 1, 0xB2, str);
    sub_DllBag_000001E8(self->m_8, 1, 0x11F, 0);
}
