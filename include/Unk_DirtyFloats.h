#ifndef UNK_DIRTYFLOATS_H
#define UNK_DIRTYFLOATS_H

#include "types.h"

// Block of float parameters with a u16 dirty-flag word at 0x20. Name and layout are guesses.
struct Unk_DirtyFloats {
    u8 m_00[0x20];
    u16 m_20;
    u8 m_22[2];
    float m_24;
    float m_28;
    float m_2C;
    float m_30;
    float m_34;
    float m_38;

    void SetM24(float v);
    void SetM28(float v);
    void SetM30(float v);
    void SetM34(float v);
    void SetM38(float v);
};

#endif
