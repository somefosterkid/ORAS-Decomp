#ifndef DLLKAWAIGARI_KGVEC_H
#define DLLKAWAIGARI_KGVEC_H

#include "types.h"

// A counted array of signed 16 bit samples.
struct KgVec {
    u16 m_count;
    u16 m_unk2;
    s16 *m_data;
};

s32 f_DllKawaigari_0000E2FC(KgVec *in, KgVec *out, u16 id);

#endif
