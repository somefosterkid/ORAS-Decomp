//@flags: fpreg
//! 0x004C5D84 sub_main_004C5D84
#include "types.h"
#include "Unk_main_vtable_005DD24C.h"
#include "main/sub_main_004C8B14.h"
#include "main/sub_main_004C794C.h"
#include "main/sub_main_004C7974.h"
#include "main/sub_main_004C89BC.h"
#include "proto/sub_main_004C9138.h"
#include "nw/lyt/Pane.h"

extern "C" void sub_main_004C5D84(Unk_main_vtable_005DD24C *self, Unk_InputTouch *touch, Unk_main_vtable_005DD064 **outWindow, u32 *outIndex)
{
    Unk_0014D580 *res = self->GetView();
    *outWindow = 0;
    if (sub_main_004C8B14(res) != 0) {
        s32 x = sub_main_004C794C(touch);
        s32 y = sub_main_004C7974(touch);
        u32 count;
        s32 *ids = self->vf13(&count);
        for (u32 i = 0; i < count; i = i + 1) {
            if (sub_main_004C89BC(res, x, y, ids[i]) && (((nw::lyt::Pane *)sub_main_004C9138(res, ids[i]))->m_parent->m_flag & 1) != 0) {
                u32 j = 0;
                while (j < self->m_190) {
                    if (self->vf12(j) == ids[i]) {
                        *outWindow = self->m_buttons[j].m_ref.m_window;
                        *outIndex = self->m_buttons[j].m_ref.m_index;
                        break;
                    }
                    j = j + 1;
                }
            }
        }
    }
}
