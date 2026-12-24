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
    u8 m_half[320 * 240];       // the source at 1/2 .. 1/16: read by DllKawaigari:0x000031BC
    u8 m_quarter[160 * 120];
    u8 m_eighth[80 * 60];
    u8 m_sixteenth[40 * 30];
};

#endif
