//! 0x00358690 sub_main_00358690
#include "types.h"
#include "nw/lyt/Pane.h"
#include "proto/sub_main_004C9138.h"
#include "main/Unk_main_struct_003579B0.h"

static inline void on_00358690(Unk_0014D580 *set, u32 idx) {
    nw::lyt::Pane *p = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(set, idx));
    p->m_flag = (p->m_flag & 0xFE) | 1;
}
static inline void off_00358690(Unk_0014D580 *set, u32 idx) {
    nw::lyt::Pane *p = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(set, idx));
    p->m_flag = p->m_flag & 0xFE;
}
extern "C" void sub_main_00358690(Unk_main_struct_003579B0 *self) {
    if (self->m_88 <= 4U) {
        off_00358690(self->m_74, 0xDU);
        off_00358690(self->m_74, 0xFU);
    } else {
        if (self->m_84 != 0) {
            on_00358690(self->m_74, 0xDU);
        } else {
            off_00358690(self->m_74, 0xDU);
        }
        if (self->m_84 != (self->m_88 - 4)) {
            on_00358690(self->m_74, 0xFU);
        } else {
            off_00358690(self->m_74, 0xFU);
        }
    }
}
