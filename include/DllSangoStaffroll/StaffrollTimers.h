#ifndef INCLUDE_DLLSANGOSTAFFROLL_STAFFROLLTIMERS_H
#define INCLUDE_DLLSANGOSTAFFROLL_STAFFROLLTIMERS_H
#include "types.h"

// the request state machine of 0x0000376C: m_84[0] state, m_84[1] request (names by role)
struct Unk_StaffrollSoundOwner {
    u8 unk_0[0x84];
    s32 m_84[2];
};
// the wait record 0x00003AA8 compares its timer with
struct Unk_StaffrollWait {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

#endif
