#ifndef UNK_FIELDSTEPPER_H
#define UNK_FIELDSTEPPER_H

#include "types.h"

// A step of a field sequence: counts frames and moves on (name and fields are guesses).
class Unk_FieldStepper {
public:
    u8 m_unk00[0xC];
    s32 m_0C;
    u8 m_10;
    s8 m_11;
    s8 m_12;

    u32 f_DllField_0003A23C();
    u32 f_DllField_0004670C();
    u32 f_DllField_00046A4C();
    u32 f_DllField_0004A6E0();
};

#endif
