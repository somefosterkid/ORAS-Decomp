//@flags: fpreg
//! 0x00334588 sub_main_00334588
#include "types.h"
//<header main/Unk_WaveSoundPlayer_00334588.h>

#include "types.h"
#include "Unk_SoundThread_PlayerCallback.h"
#include "main/Unk_SeqPlayer_0033600C.h"
#include "Unk_DList.h"

// the channel at +0x9c (name is a guess)
#include "main/Unk_WaveChannel_00334588.h"

// the buffer at +0xa8, handed back to one of two lists (names are guesses)
#include "main/Unk_WaveBuffer_00334588.h"

// view of the wave sound player (vtable 005DC6A4); names are guesses
#include "main/Unk_WaveSoundPlayer_00334588.h"

//</header>
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"
#include "main/sub_main_0017A820.h"
#include "main/sub_main_00188224.h"
#include "main/sub_main_0032AAD4.h"
#include "proto/sub_main_001242E0.h"

extern "C" void sub_main_00333FD0(Unk_WaveSoundPlayer_00334588 *self);
extern "C" void sub_main_0018F378(Unk_WaveChannel_00334588 *channel);
extern "C" int sub_main_0018F360(void *a0);
extern "C" void sub_main_0017040C(Unk_WaveSoundPlayer_00334588 *self);

extern "C" void sub_main_00334588(Unk_WaveSoundPlayer_00334588 *self) {
    Unk_WaveBuffer_00334588 *buffer;
    Unk_DList *list;
    Unk_DNode *head;
    self->m_f = 1;
    if (self->m_a2 != 0) {
        sub_main_0018CC74(sub_main_001753A4(), &self->m_50);
        self->m_a2 = 0;
    }
    if (self->m_d != 0) {
        self->m_d = 0;
    }
    if (self->m_c != 0) {
        sub_main_0017A820(sub_main_00188224(), self->m_44);
        if (self->m_9c != 0) {
            if (self->m_9c->m_131 != 0) {
                sub_main_00333FD0(self);
                sub_main_0018F378(self->m_9c);
            }
            if (self->m_9c != 0) {
                sub_main_0018F360(self->m_9c);
                self->m_9c = 0;
            }
        }
        self->m_c = 0;
    }
    if (self->m_a1 != 0) {
        sub_main_0017040C(self);
        self->m_a1 = 0;
    }
    buffer = self->m_a8;
    if (buffer != 0) {
        Unk_SeqPlayerLists_0033600C *lists = self->m_a4;
        if (sub_main_001242E0(buffer->m_c) == 0) {
            list = &lists->m_20.m_list;
            head = &lists->m_20.m_head;
            sub_0017A868(list, head, &buffer->m_44);
        } else {
            if (buffer->m_3c != 0) {
                sub_main_0032AAD4(buffer->m_24, buffer->m_3c);
            }
            list = &lists->m_14.m_list;
            head = &lists->m_14.m_head;
            sub_0017A868(list, head, &buffer->m_44);
        }
        self->m_a8 = 0;
    }
}
