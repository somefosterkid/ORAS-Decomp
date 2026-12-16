#ifndef UNK_FIELDEFFECTTARGET_H
#define UNK_FIELDEFFECTTARGET_H

#include "types.h"

// The object a field effect command acts on (name and fields are guesses).
class Unk_FieldEffectTarget {
public:
    u8 m_unk000[0x1E0];
    u8 m_1e0;
    u8 m_unk1E1[3];
    s32 m_1e4;
};

#endif
