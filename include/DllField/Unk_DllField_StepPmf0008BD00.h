#ifndef UNK_DLLFIELD_STEPPMF0008BD00_H
#define UNK_DLLFIELD_STEPPMF0008BD00_H

#include "types.h"

// An object run step by step through a table of member functions (DllField 0008BD00); names are guesses.
struct Unk_DllField_StepPmf0008BD00 {
    typedef s32 (Unk_DllField_StepPmf0008BD00::*StepFn)(s32 phase);

    u8 m_unk00[0x6c];
    StepFn m_steps[7][2];   // +0x6C: by step and phase
    u16 m_step;             // +0xDC
    u16 m_count;            // +0xDE

    void SetStep(u8 step)
    {
        m_step = step;
        m_count = 0;
    }
};

#endif
