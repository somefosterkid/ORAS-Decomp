#ifndef INCLUDE_UNK_DLLFIELD_MOVEINPUTREC_H
#define INCLUDE_UNK_DLLFIELD_MOVEINPUTREC_H

#include "types.h"
#include "DllField/Unk_DllField_0009224C.h"

// 0x38-byte movement input record filled by sub_DllField_00064C88 (copied from a source record, then the stick vector m_08 is edited)
struct Unk_DllField_MoveInputRec {
    u8 m_00;       // direction code (9 = none)
    u8 m_01;
    u8 m_02;
    u8 m_03;
    u32 m_04;
    Unk_DllField_0009224C m_08;  // stick vector
    f32 m_14;      // its length
    u8 m_18;
    u8 m_19;
    u8 m_1A;       // cleared on input
    u8 m_1B;
    u32 m_1C;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2C;
    u32 m_30;
    u32 m_34;
};

#endif
