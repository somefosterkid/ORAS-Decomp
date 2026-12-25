// shared layout: what a member of Unk_DllField_EffectSys48Holder points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLFIELD_EFFECTSYS48HOLDER_1C_H
#define INCLUDE_UNK_DLLFIELD_EFFECTSYS48HOLDER_1C_H

#include "types.h"
struct Unk_main_EventPlayer;
struct Unk_DllField_EffectSys48Holder_1C_1C;
struct Unk_DllField_EffectSys48Holder_1C_28;
struct Unk_MoveModel_Owner8B4;

struct Unk_DllField_EffectSys48Holder_1C {
    union {
        u8 *m_0;
        class FieldWork *m_work;  // the same word, typed
    };
    u8 pad_4[0x10];
    Unk_main_EventPlayer *m_14;  // +0x14, landlint_m2c owner fold
    u8 pad_18[0x4];
    Unk_DllField_EffectSys48Holder_1C_1C *m_1c;  // +0x1c, landlint_m2c owner fold
    Unk_MoveModel_Owner8B4 *m_20;
    void *m_24;  // +0x24, landlint_m2c owner fold
    Unk_DllField_EffectSys48Holder_1C_28 *m_28;  // +0x28
};

#endif
