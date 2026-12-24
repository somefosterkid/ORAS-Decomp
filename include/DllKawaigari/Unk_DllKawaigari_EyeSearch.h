#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_EYESEARCH_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_EYESEARCH_H

#include "types.h"
#include "Unk_DllKawaigari_Pet.h"
#include "DllKawaigari/Unk_DllKawaigari_FaceAlign.h"

// The eye search of DllKawaigari 0x00002D90 and 0x000133AC. Names are guesses from the use.

// Camera frame handed in and the 16 byte work copies; a format above 0x100 means three bytes per pixel.
struct Unk_DllKawaigari_EyeImage {
    u8 *m_data;
    s32 m_width;
    s32 m_height;
    s32 m_format;
};

// the 36 byte variant of 0x000133AC
struct Unk_DllKawaigari_EyeImageEx : public Unk_DllKawaigari_EyeImage {
    s32 m_10;
    s32 m_14;
    u8 m_pad18[0xC];
};

// search start points: left eye first pass, left eye second, right eye
struct Unk_DllKawaigari_EyeOrigin {
    u8 m_pad0[0x1C];
    s32 m_x[3];
    s32 m_y[3];
};

struct Unk_DllKawaigari_EyePair {
    Unk_DllKawaigari_Point32 m_eye[2];
};

#endif
