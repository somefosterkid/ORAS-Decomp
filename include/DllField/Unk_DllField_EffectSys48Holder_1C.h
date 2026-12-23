// shared layout: what a member of Unk_DllField_EffectSys48Holder points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLFIELD_EFFECTSYS48HOLDER_1C_H
#define INCLUDE_UNK_DLLFIELD_EFFECTSYS48HOLDER_1C_H

#include "types.h"
struct Unk_DllField_C62E0_Src;
struct Unk_DllField_EffectSys48Holder_1C_1C;

struct Unk_DllField_EffectSys48Holder_1C {
    u8 *m_0;
    u8 pad_4[0x10];
    Unk_DllField_C62E0_Src *m_14;  // +0x14, landlint_m2c owner fold
    u8 pad_18[0x4];
    Unk_DllField_EffectSys48Holder_1C_1C *m_1c;  // +0x1c, landlint_m2c owner fold
    u8 pad_20[0x4];
    void *m_24;  // +0x24, landlint_m2c owner fold
    s32 m_28;  // +0x28, landlint_m2c owner fold
};

#endif
