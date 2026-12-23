#ifndef INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_SMOOTH_0000561C_H
#define INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_SMOOTH_0000561C_H

#include "types.h"
#include "Unk_DllKawaigari_Lut.h"

// The image buffers 0x0000561C works on: the source picture, then three work planes. Names are guesses.
struct Unk_DllKawaigari_Smooth {
    u8 *m_0;
    u8 unk_4[0xe1000];
    u8 *m_e1004;
    u8 *m_e1008;
    u8 *m_e100c;
};

#endif
