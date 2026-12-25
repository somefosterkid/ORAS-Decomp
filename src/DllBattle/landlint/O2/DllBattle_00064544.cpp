//@flags: O2
//! DllBattle:0x00064544 sub_DllBattle_00064544
#include "DllBattle/Unk_DllBattle_vtable_000E51CC.h"
extern "C" {
BtlTimePane *sub_DllBattle_00000540(Unk_main_flow_00111AFC_A0 *layout, u32 pane);
s64 sub_DllBattle_00000898();
void sub_DllBattle_00064604(Unk_DllBattle_vtable_000E51CC *self);
}
//! DllBattle:0x00064544 sub_DllBattle_00064544
extern "C" void sub_DllBattle_00064544(Unk_DllBattle_vtable_000E51CC *self, s32 second, s32 start) {
    Unk_main_flow_00111AFC_A0 *layout = static_cast<Unk_main_flow_00111AFC_A0 *>(self->m_c.m_8);
    if (second) {
        sub_DllBattle_00000540(layout, 0x31)->SetDirty(true);
        if (start) {
            BtlCountdown *timer = &self->m_e0;
            timer->m_8.m_0 = sub_DllBattle_00000898();
            timer->m_0 = timer->m_4;
            timer->m_10.m_0 = sub_DllBattle_00000898();
            timer = &self->m_c8;
            timer->m_10.m_0 = sub_DllBattle_00000898();
        }
        self->m_f9 = 1;
        sub_DllBattle_00064604(self);
        return;
    }
    sub_DllBattle_00000540(layout, 0x30)->SetDirty(true);
    if (start) {
        BtlCountdown *timer = &self->m_c8;  // needed for the match
        s64 now = sub_DllBattle_00000898();
        timer->m_0 = timer->m_4;
        timer->m_8.m_0 = now;
        timer->m_10.m_0 = sub_DllBattle_00000898();
    }
    self->m_f8 = 1;
    sub_DllBattle_00064604(self);
}
