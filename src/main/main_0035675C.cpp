//! 0x0035675C sub_main_0035675C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "Unk_Panes_00356ABC.h"
#include "proto/sub_main_004C9138.h"
#include "proto/sub_main_00128768.h"
#include "main/sub_main_004D267C.h"
#include "main/sub_main_0041D488.h"
#include "main/sub_main_003577FC.h"

extern "C" void sub_main_0035675C(Unk_View_00356ABC *self, Unk_sub_main_004D267C_Arg0 *arg1) {
    s32 temp_r0;
    s32 temp_r5;
    u8 var_r1;
    nw::lyt::Pane *temp_r0_2;
    nw::lyt::Pane *var_r0;
    temp_r5 = sub_main_004D267C(arg1);
    if (sub_main_00128768() == temp_r5) {
        var_r0 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, 0x348));
        if (var_r0 != 0) {
            var_r1 = var_r0->m_flag & 0xFE;
            var_r0->m_flag = var_r1;
        }
    } else {
        temp_r0 = sub_main_0041D488(temp_r5);
        if (temp_r0 != -1) {
            sub_main_003577FC(self, 0x348, self->m_24, temp_r0);
            var_r0 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, 0x348));
            if (var_r0 != 0) {
                var_r1 = (var_r0->m_flag & 0xFE) | 1;
                var_r0->m_flag = var_r1;
            }
        } else {
            temp_r0_2 = reinterpret_cast<nw::lyt::Pane *>(sub_main_004C9138(self->m_1c, 0x348));
            if (temp_r0_2 != 0) {
                temp_r0_2->m_flag = temp_r0_2->m_flag & 0xFE;
            }
        }
    }
}
