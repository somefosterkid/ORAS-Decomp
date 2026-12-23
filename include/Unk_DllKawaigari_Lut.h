#ifndef UNK_DLLKAWAIGARI_LUT_H
#define UNK_DLLKAWAIGARI_LUT_H

#include "types.h"

// Width and height of the image buffer the LUT is applied to.
class Unk_KgDims {
public:
    s32 m_w;
    s32 m_h;
    const s16 *m_8;    // per scale: read by DllKawaigari:0x0000561C
    const s16 *m_c;
};

extern const u8 data_DllKawaigari_000F1C00[256];
extern const Unk_KgDims data_DllKawaigari_000F1BF0;

#endif
