#ifndef UNK_FIELDCAMPARAMS_H
#define UNK_FIELDCAMPARAMS_H

#include "types.h"
struct Unk_FieldCamParams_0;
struct Unk_FieldCamParams_E0;

// An object with two parameter blocks at 0x1D8 and 0x2D0 (name and fields are guesses).
struct FieldVec4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

class Unk_FieldCamParams {
public:
    Unk_FieldCamParams_0 *m_0;  // +0x0, landlint_m2c owner fold
    u8 m_unk4[0x1c];
    f32 m_20;  // +0x20, landlint_m2c owner fold
    u8 m_unk24[0xbc];
    Unk_FieldCamParams_E0 *m_e0;  // +0xe0, landlint_m2c owner fold
    u8 m_unkE4[0x44];
    f32 m_128;  // +0x128, landlint_m2c owner fold
    u8 m_unk12C[0xac];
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
