#ifndef PCMENU_STEP_H
#define PCMENU_STEP_H

#include "types.h"

struct PCMenuHandles {
    u8 m_pad00[8];
    u32 m_8;
    u32 m_c;
};

struct PCMenuPhaseState {
    u8 m_pad00[0x14];
    int m_state;
};

class PCMenuPhase {
public:
    typedef int (PCMenuPhase::*StepFn)();
    u8 m_pad00[4];
    PCMenuPhaseState m_core;
    u8 m_pad1c[8];
    u32 m_24;
    PCMenuHandles **m_28;
};

struct PCMenuOwner {
    u8 m_pad00[0x24];
    PCMenuPhase *m_phase;
};

extern const PCMenuPhase::StepFn g_PCMenuPhaseTable[];

#endif
