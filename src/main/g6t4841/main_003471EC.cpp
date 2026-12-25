//! 0x003471EC sub_main_003471EC
#include "types.h"
#include "main/Unk_PartySelectView.h"
#include "main/sub_main_00111B68.h"
#include "main/sub_main_0011DA70.h"
#include "main/sub_main_00111AF4.h"

extern "C" void sub_main_003471EC(Unk_PartySelectView *self, s32 value) {
    if (value == 0) {
        sub_main_00111B68(self->m_10, 0, 1.0f);
    } else {
        sub_main_00111B68(self->m_10, 0, 2.0f);
    }
    sub_main_0011DA70(self->m_10, 0, 1);
    sub_main_00111AF4(self->m_10, 0, 0.0f);
}
