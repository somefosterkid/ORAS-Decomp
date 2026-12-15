#ifndef DLLKAWAIGARI_KGDELTA_H
#define DLLKAWAIGARI_KGDELTA_H

#include "types.h"

// A counted array of 16 bit values that a table entry is added to or subtracted from.
struct KgDelta {
    s16 m_count;
    s16 m_unk2;
    u16 *m_data;
};

s32 f_DllKawaigari_0000B1C8(KgDelta *d, u16 id);
s32 f_DllKawaigari_0000CBA8(KgDelta *d, u16 id);

#endif
