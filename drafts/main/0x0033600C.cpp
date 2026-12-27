//@flags: fpreg
//! 0x0033600C sub_main_0033600C
#include "types.h"
#include "main/Unk_SeqPlayer_0033600C.h"

extern "C" void sub_main_001881A8(Unk_SeqPlayer_0033600C *self);
extern "C" void sub_main_0033322C(Unk_main_vtable_005DC668 *track, s32 release);
extern "C" void sub_main_003332FC(Unk_main_vtable_005DC668 *track);
extern "C" s32 sub_main_00333044(Unk_main_vtable_005DC668 *track, s32 doNoteOn);

extern s32 data_0062B354;

extern "C" void sub_main_0033600C(Unk_SeqPlayer_0033600C *self) {
    s32 i;
    Unk_SeqPlayer_0033600C *self_in = self;
    for (i = 0; i < 16; i++) {
        Unk_main_vtable_005DC668 *track;
        if ((track = self->GetTrack(i))) {
            sub_main_0033322C(track, 0x7F);
            track->sub_00333174();
        }
    }
    s32 count = 0;
    for (;;) {
        if (self->m_6c == 0 && !(self->TickPerMsec() * self->m_70 >= 1.0f)) {
            break;
        } else if (!(count >= data_0062B354)) {
            if (self->m_6c != 0) {
                self->m_6c--;
            } else {
                {
                    f32 *g_70 = &self->m_70;
                    (*g_70) -= 1.0f / self->TickPerMsec();
                }
            }
            s32 doNoteOn = 0;
            self->m_78.Step();
            bool active = false;
            for (i = 0; i < 16; i++) {
                Unk_main_vtable_005DC668 *track;
                s32 i_in = i;
                track = self_in->GetTrack(i_in);
                if (track) {
                    sub_main_003332FC(track);
                    if (sub_main_00333044(track, doNoteOn) < 0) {
                        self_in->CloseTrack(i);
                    }
                    if (track->m_flag) {
                        active = true;
                    }
                }
            }
            if (!active) {
                sub_main_001881A8(self);
                self->m_f = 1;
                return;
            }
            count++;
            self->m_f0++;
        } else {
            return;
        }
    }
    {
        f32 *g_70 = &self->m_70;
        (*g_70) = 0.0f;
    }
}
