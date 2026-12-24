#pragma once
#include "types.h"

// three independent step sequences that are advanced in lock step (name guessed)
class Unk_DllField_Obj9CCC0 {
public:
    typedef u16 (Unk_DllField_Obj9CCC0::*StepFunc)(u16 state);

    u16 StepSeq0(u16 state); // as rev2 module+0x9D3C0
    u16 StepSeq1(u16 state); // as rev2 module+0x9DB10
    u16 StepSeq2(u16 state); // as rev2 module+0x9D70C

    u8 m_00[0xDE];
    u16 m_phase;    // +0xDE
    u16 m_seq[3];   // +0xE0, the last one decides the result
};

struct Unk_DllField_StepTable9CCC0 {
    Unk_DllField_Obj9CCC0::StepFunc m_step[3];
};
extern "C" const Unk_DllField_StepTable9CCC0 data_DllField_000F3774;
