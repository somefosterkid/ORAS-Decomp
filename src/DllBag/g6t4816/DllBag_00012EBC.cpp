//@flags: fpreg
//! DllBag:0x00012EBC sub_DllBag_00012EBC
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"
#include "DllBag/sub_DllBag_000001F8.h"
#include "DllBag/sub_DllBag_00000200.h"
#include "DllBag/sub_DllBag_00000208.h"
#include "DllBag/sub_DllBag_00000210.h"
#include "DllBag/sub_DllBag_000009D8.h"
#include "DllBag/sub_DllBag_00000220.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "DllBag/sub_DllBag_00000458.h"
#include "DllBag/sub_DllBag_00000548.h"
#include "DllBag/sub_DllBag_000009C8.h"
#include "DllBag/sub_DllBag_00000470.h"
#include "DllBag/sub_DllBag_00000840.h"
#include "DllBag/sub_DllBag_000009D0.h"
#include "DllBag/sub_DllBag_00000300.h"
#include "DllBag/sub_DllBag_000009E0.h"
#include "DllBag/sub_DllBag_00000718.h"
#include "DllBag/sub_DllBag_00000A30.h"
#include "DllBag/sub_DllBag_00000A38.h"

extern "C" void sub_DllBag_00012EBC(Unk_DllBag_struct_000087AC *self, Unk_main_vtable_005DE8D4 *item, s32 slot) {
    
    s32 id = sub_DllBag_000001F8(item, 0, 0);
    if (!(self->m_24[slot] == id)) {
      sub_DllBag_00000210(self->m_20, slot, item, 0, sub_DllBag_00000208(sub_DllBag_00000200(self->m_8, 1), 0xBA), 0, 0, 0);
      self->m_24[slot] = id;
    } else {
    sub_DllBag_000009D8(self->m_20, slot, sub_DllBag_00000208(sub_DllBag_00000200(self->m_8, 1), 0xBA), 0, 0);
    }
    if (sub_DllBag_00000220(item) == 0) {
        sub_DllBag_000001E8(self->m_8, 1, 0xC0, 0);
    } else {
        sub_DllBag_000001E8(self->m_8, 1, 0xC0, 1);
    }
    u32 value = sub_DllBag_00000458(item);
    sub_DllBag_00000548(self->m_8, 1, 0xF1, 0x9E, value, 3, 0, 0, 1);
    if (sub_DllBag_000009C8(item) != 0 || sub_DllBag_00000470(item) == 0) {
    sub_DllBag_00000840(self->m_8, 1, 0xBC, 5, sub_DllBag_000009D0(item));
    sub_DllBag_000001E8(self->m_8, 1, 0xBC, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0xEF, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xF1, 0);
    } else {
    sub_DllBag_000001E8(self->m_8, 1, 0xBC, 0);
    sub_DllBag_000001E8(self->m_8, 1, 0xEF, 1);
    sub_DllBag_000001E8(self->m_8, 1, 0xF1, 1);
    }
    void *pane = sub_DllBag_00000300(self->m_8, 0);
    sub_DllBag_000009E0(item, pane);
    sub_DllBag_00000718(self->m_8, 1, 0xB2, pane);
    s32 kind = sub_DllBag_00000A30(item);
    if (kind == 0) {
    sub_DllBag_00000A38(self->m_8, 1, 0x11F, 0x15);
    sub_DllBag_000001E8(self->m_8, 1, 0x11F, 1);
    return;
    }
    if (kind == 1) {
    sub_DllBag_00000A38(self->m_8, 1, 0x11F, 0x16);
    sub_DllBag_000001E8(self->m_8, 1, 0x11F, 1);
    return;
    }
    sub_DllBag_000001E8(self->m_8, 1, 0x11F, 0);
    return;
}
