// getter armlink inlined at every call and removed: the game shows "mov r0, rX; ldrb r0, [r0, #0x18]"
#include "main/Unk_main_EventRequest.h"

//!removed _ZNK20Unk_main_EventPlayer5Get18Ev
u8 Unk_main_EventPlayer::Get18() const
{
    return m_18;
}
