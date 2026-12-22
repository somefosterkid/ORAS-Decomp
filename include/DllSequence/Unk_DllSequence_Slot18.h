#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_SLOT18_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_SLOT18_H
#include "types.h"

// 24-byte slot; the owner keeps an array of them (+0x10) and the current index (+0x18)
struct Unk_DllSequence_Slot18 {
    u8 unk_0[0x14];
    s32 m_14;
};
#endif
