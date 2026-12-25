//! 0x0035675C sub_main_0035675C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "Unk_Panes_00356ABC.h"
#include "proto/sub_main_004C9138.h"
#include "proto/sub_main_00128768.h"
#include "main/sub_main_004D267C.h"
#include "main/sub_main_0041D488.h"
#include "main/sub_main_003577FC.h"

extern "C" void sub_main_0035675C(Unk_View_00356ABC *self, Unk_sub_main_004D267C_Arg0 *value) {
    s32 value2;
    s32 value3;
    u8 value4;
    nw::lyt::Pane *pane;
    nw::lyt::Pane *pane2;
    value3 = sub_main_004D267C(value);
    if (sub_main_00128768() == value3) {
        pane2 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, 0x348));
        if (pane2 != 0) {
            value4 = pane2->m_flag & 0xFE;
            pane2->m_flag = value4;
        }
    } else {
        value2 = sub_main_0041D488(value3);
        if (value2 != -1) {
            sub_main_003577FC(self, 0x348, self->m_24, value2);
            pane2 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, 0x348));
            if (pane2 != 0) {
                value4 = (pane2->m_flag & 0xFE) | 1;
                pane2->m_flag = value4;
            }
        } else {
            pane = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, 0x348));
            if (pane != 0) {
                pane->m_flag = pane->m_flag & 0xFE;
            }
        }
    }
}
