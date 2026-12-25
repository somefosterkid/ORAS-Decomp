//! 0x004EFEE0 sub_main_004EFEE0
#include "main/Unk_ListenerOwner_004EFEBC.h"

extern "C" void sub_main_004EFEE0(Unk_ListenerOwner_004EFEBC *self) {
    Unk_ListenerHolder_004EFEBC *holder = &self->m_f88;
    if (holder->m_listener != 0) {
        holder->m_listener->vf2();
    }
}
