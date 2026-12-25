#ifndef UNK_DLLKAWAIGARI_SMALLIMAGE_H
#define UNK_DLLKAWAIGARI_SMALLIMAGE_H
#include "types.h"
// work area of the face detection; only the downscaled 256x256 image is known
struct Unk_DllKawaigari_SmallImage {
    u8 m_pad0[0x922F2];
    u8 m_922F2[0x100][0x100];
    u8 unk_A22F2[0xEEFB4 - 0xA22F2];
    u8 m_EEFB4[1];  // half-size image the face search writes (size unknown)
};
#endif
