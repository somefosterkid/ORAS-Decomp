//! 0x004EFEBC sub_main_004EFEBC
#include "main/Unk_ListenerOwner_004EFEBC.h"

extern "C" void sub_main_004EFEBC(Unk_ListenerOwner_004EFEBC *self, s32 value) {
    Unk_ListenerHolder_004EFEBC *holder = &self->m_f88;
    if (holder->m_listener != 0) {
        holder->m_listener->vf3(value);
    }
}
