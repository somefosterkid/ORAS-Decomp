//@flags: O2
//! DllPssAssistPower:0x00002388 sub_DllPssAssistPower_00002388
#include "types.h"
#include "DllPssAssistPower/Unk_PssAssistPower_Screen.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000468.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000540.h"
#include "DllPssAssistPower/sub_DllPssAssistPower_00000548.h"

extern "C" void sub_DllPssAssistPower_00002388(Unk_PssAssistPower_Screen *self, f32 arg_s0) {
    Unk_PssAssistPower_Tail *tail = &self->m_100;
    if (self->m_ad == 1) {
        if (self->m_a5 != 1) {
            f32 value;
            s32 value2;
            value = 0.0f;
            if (self->m_98 != 0) {
                sub_DllPssAssistPower_00000468(self->m_98, &value2, &value);
            }
            if (self->m_9c != 0 && tail->m_9e != 1) {
                sub_DllPssAssistPower_00000548(self->m_9c, value);
            }
        }
        sub_DllPssAssistPower_00000540(self->m_5c, self->m_58, 0);
        sub_DllPssAssistPower_00000540(self->m_5c, self->m_58, 1);
        self->m_90->vf9();
    } else {
        f32 value;
        s32 value2;
        if (self->m_a5 != 1) {
            sub_DllPssAssistPower_00000540(self->m_5c, self->m_58, 0);
            sub_DllPssAssistPower_00000540(self->m_5c, self->m_58, 1);
            self->m_90->vf9();
            if (self->m_a5 == 1) {
                return;
            }
            value = 0.0f;
            if (self->m_98 != 0) {
                sub_DllPssAssistPower_00000468(self->m_98, &value2, &value);
            }
            if (self->m_9c != 0 && tail->m_9e != 1) {
                sub_DllPssAssistPower_00000548(self->m_9c, value);
            }
        } else {
            self->m_90->vf9();
            sub_DllPssAssistPower_00000540(self->m_5c, self->m_58, 0);
            sub_DllPssAssistPower_00000540(self->m_5c, self->m_58, 1);
            if (self->m_a5 == 1) {
                return;
            }
            value = 0.0f;
            if (self->m_98 != 0) {
                sub_DllPssAssistPower_00000468(self->m_98, &value2, &value);
            }
            if (self->m_9c != 0 && tail->m_9e != 1) {
                sub_DllPssAssistPower_00000548(self->m_9c, value);
            }
        }
    }
}
