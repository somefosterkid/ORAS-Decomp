#ifndef INCLUDE_UNK_DLLFIELD_MOVEINPUTREC_H
#define INCLUDE_UNK_DLLFIELD_MOVEINPUTREC_H

#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"

// 0x38-byte movement input record: set up by sub_DllField_00090474, edited by DllField:0x0001AA9C
struct Unk_DllField_MoveInputRec {
    u8 m_00;       // direction code (9 = none)
    u8 m_01;
    u8 m_02;
    u8 m_03;
    u8 m_04;
    u8 m_05_0 : 4;
    u8 m_05_4 : 4;
    Unk_DllField_0009224C m_08;  // stick vector
    f32 m_14;      // its length
    u8 m_18;
    u8 m_19;
    u8 m_1A;
    u8 m_1B;
    u8 m_1C;
    u32 m_20;
    Unk_DllField_0009224C m_24;
    u8 m_30;
    f32 m_34;
};

#endif
