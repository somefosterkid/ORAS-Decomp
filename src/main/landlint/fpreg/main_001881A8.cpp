//@flags: fpreg
//! 0x001881A8 sub_main_001881A8
#include "types.h"
#include "main/Unk_SeqPlayer_0033600C.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"
extern "C" void sub_main_001881A8(Unk_SeqPlayer_0033600C *self) {
    int i;
    if (self->m_166 != 0) {
        sub_main_0018CC74(sub_main_001753A4(), &self->m_50);
        self->m_166 = 0;
    }
    i = 0;
    if (self->m_d != 0) {
        self->m_d = 0;
    }
    for (; i < 0x10; i++) {
        self->CloseTrack(i);
    }
    return;
}
