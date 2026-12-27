#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_EYEIMAGE_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_EYEIMAGE_H

#include "types.h"

// Camera frame handed in and the 16 byte work copies; a format above 0x100 means three bytes per pixel.
struct Unk_DllKawaigari_EyeImage {
    u8 *m_data;
    s32 m_width;
    s32 m_height;
    s32 m_format;
};

#endif
