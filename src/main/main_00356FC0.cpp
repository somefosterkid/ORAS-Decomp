//! 0x00356FC0 sub_main_00356FC0
#include "types.h"
#include "nw/lyt/Pane.h"
#include "Unk_Panes_00356ABC.h"
#include "proto/sub_main_004C9138.h"
#include "main/Unk_003B62C8.h"
#include "main/sub_main_004D3464.h"
#include "main/Unk_main_PlayData.h"
#include "main/sub_main_004D2C34.h"

static inline void SetVisible(Unk_View_00356ABC *self, s32 id, u32 visible) {
    nw::lyt::Pane *pane = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, id));
    if (pane != 0) {
        pane->m_flag = (pane->m_flag & 0xFE) | visible;
    }
}
extern "C" void sub_main_00356FC0(Unk_View_00356ABC *self, Unk_main_vtable_005DE8D4 *mon) {
    if (sub_004D2D6C(mon) && (sub_main_004D3464(mon) == 0) && (sub_main_004D2F90(mon) != 0)) {
        SetVisible(self, 0x2A0, 1);
    } else {
        SetVisible(self, 0x2A0, 0);
    }
    SetVisible(self, 0x290, sub_main_004D2C34(mon));
}
