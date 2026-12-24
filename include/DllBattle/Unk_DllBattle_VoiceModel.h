#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_VOICEMODEL_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_VOICEMODEL_H

#include "types.h"
#include "Vec3.h"

// The model the voice step of the opening follows (Unk_DllBattle_VoiceStep::m_4), and the effect object a battle
// model carries (Unk_DllBattle_Actor::m_164); only what sub_DllBattle_0001410C reads.
struct Unk_DllBattle_VoiceModel {
    u8 unk_0[0x40];
    void *m_40;
};

struct BtlFxTarget {
    u8 unk_0[0x1dc];
    void *m_1dc;
};

#endif
