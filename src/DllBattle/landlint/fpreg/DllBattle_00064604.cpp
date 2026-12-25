//@flags: fpreg
//! DllBattle:0x00064604 sub_DllBattle_00064604
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51CC.h"

extern "C" {
s32 sub_DllBattle_0006487C(BtlCountdown *timer);
void sub_DllBattle_000004D8(Unk_main_flow_00111AFC_A0 *layout, u32 pane, f32 frame);
BtlTimePane *sub_DllBattle_00000540(Unk_main_flow_00111AFC_A0 *layout, u32 pane);
}

static __forceinline void SetFrame(Unk_DllBattle_vtable_000E51CC *self, u32 pane, f32 frame) { sub_DllBattle_000004D8(static_cast<Unk_main_flow_00111AFC_A0 *>(self->m_c.m_8), pane, frame); }
static __forceinline void SetDigit(Unk_DllBattle_vtable_000E51CC *self, u32 pane, u32 digit) { f32 frame = digit; Unk_main_flow_00111AFC_A0 *layout = static_cast<Unk_main_flow_00111AFC_A0 *>(self->m_c.m_8); sub_DllBattle_000004D8(layout, pane, frame); }

extern "C" void sub_DllBattle_00064604(Unk_DllBattle_vtable_000E51CC *self) {
    if (self->m_f8) {
        s32 time = sub_DllBattle_0006487C(&self->m_c8);
        if (time < 0) {
            time = 0;
        }
        s32 min = time / 60;
        s32 sec = time % 60;
        {  // needed for the match
            s32 tens = 1;
            if (min > 0) {
                SetDigit(self, 1, (min % 10));
                tens = min / 10;
                SetFrame(self, 2, min < 10 ? 10.0f : (f32)(u32)tens);
                sub_DllBattle_00000540(static_cast<Unk_main_flow_00111AFC_A0 *>(self->m_c.m_8), 0x32)->SetDirty(true);
            } else {
                  BtlTimePane *pane = sub_DllBattle_00000540(static_cast<Unk_main_flow_00111AFC_A0 *>(self->m_c.m_8), 0x32);
                  pane->m_b7 &= 0xFE;
                SetFrame(self, tens, 10.0f);
                SetFrame(self, 2, 10.0f);
            }
        }
        SetDigit(self, 3, (sec % 10));
        if (sec < 10 && min == 0) {
            SetFrame(self, 4, 10.0f);
        } else {
            SetDigit(self, 4, ((s32) (sec / 10)));
        }
    }
    if (self->m_f9) {
        s32 time = sub_DllBattle_0006487C(&self->m_e0);
        if (time < 0) {
            time = 0;
        }
        if (time < 100) {
            SetFrame(self, 7, 10.0f);
        } else {
            SetDigit(self, 7, (time / 100));
        }
        if (time < 10) {
            SetFrame(self, 6, 10.0f);
        } else {
            SetDigit(self, 6, (time % 100 / 10));
        }
        SetDigit(self, 5, (time % 10));
    }
}
