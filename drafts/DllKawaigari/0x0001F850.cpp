//@flags: fpreg
//! DllKawaigari:0x0001F850 sub_DllKawaigari_0001F850
#include "types.h"
#include "Unk_DllKawaigari_Root.h"

extern "C" {
void sub_DllKawaigari_00000448(Unk_DllBattle_Child *model, s32 frame, s32 a2);
extern const f32 data_005A5720;
}

extern "C" void sub_DllKawaigari_0001F850(Unk_KawaigariMain *self) {
    f32 step = self->m_20;
    f32 time = self->m_1c8 - step;
    Unk_KawaigariRoot *root = &data_DllKawaigari_0010CD64;
    s32 open = (root->m_48->m_44 == 0x206) ? 20 : 0;
    const f32 &rate = 0.1f;
    {
        Unk_DllBattle_Child *model = data_DllKawaigari_0010CD64.m_4->m_f8;
        if (time < 0.0f) {
            s32 arg1_1 = 2;
            sub_DllKawaigari_00000448(model, arg1_1, -1);
            if (step * -5.0f > time) {
                self->m_1c8 = data_005A5720 * 3.0f + data_005A5720 * 1.5f;
                return;
            }
        } else {
            s32 h0 = open;
            sub_DllKawaigari_00000448(model, (s32)((f32)h0 * rate), -1);
        }
    }
    self->m_1c8 = time;
}
