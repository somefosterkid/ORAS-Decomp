#ifndef G6_UNK_DLLSTRINPUT_EFFECTOWNER_H
#define G6_UNK_DLLSTRINPUT_EFFECTOWNER_H
#include "types.h"
// the this of DllStrInput 0x00005590 (look-alike of DllBattleVideoSave 0x0000045C): +0x0 and +0x4 feed the
// Unk_EffectCreateDesc record, +0x18 keeps the object built from it.
class Unk_DllStrInput_Effect;
struct Unk_DllStrInput_EffectOwner {
    u32 m_00;
    u32 m_04;
    u8 m_pad8[0x10];
    Unk_DllStrInput_Effect *m_18;
};
#endif
