#ifndef G6_UNK_DLLBATTLEVIDEOSAVE_EFFECTOWNER_H
#define G6_UNK_DLLBATTLEVIDEOSAVE_EFFECTOWNER_H
#include "types.h"
// g6t900: the this of DllBattleVideoSave 0x0000045C (the twin of DllGameClearSave 0x00000AC4): +0x58 and +0x5c feed
// the Unk_EffectCreateDesc record, +0xa0 keeps the 0x80-byte object built from it.
class Unk_DllBattleVideoSave_Effect;
struct Unk_DllBattleVideoSave_EffectOwner {
    u8 m_pad0[0x58];
    u32 m_58;
    u32 m_5c;
    u8 m_pad60[0x40];
    Unk_DllBattleVideoSave_Effect *m_a0;
};
#endif
