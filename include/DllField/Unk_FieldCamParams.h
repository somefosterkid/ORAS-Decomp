#ifndef UNK_FIELDCAMPARAMS_H
#define UNK_FIELDCAMPARAMS_H

#include "types.h"

// An object with two parameter blocks at 0x1D8 and 0x2D0 (name and fields are guesses).
struct FieldVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

class Unk_FieldCamParams {
public:
    u8 m_unk000[0x1D8];
    u8 m_1d8;
    u8 m_unk1D9[3];
    f32 m_1dc;
    u8 m_unk1E0[0x2D0 - 0x1E0];
    FieldVec4 m_2d0;
    f32 m_2e0;
    u8 m_2e4;

    void f_DllField_00038B30(f32 v);
    void f_DllField_00038ED0();
    void f_DllField_00038B48();
    void f_DllField_000397C8(const FieldVec4* vec, f32 v);
};

#endif
