#ifndef INCLUDE_DLLFIELD_FIELDMOVEPROBEREC_H
#define INCLUDE_DLLFIELD_FIELDMOVEPROBEREC_H

#include "types.h"

// one 12-byte record of a probe list: the first two words are the key pair the caller searches for; m_8 is not read here
struct FieldMoveProbeRec {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

#endif
