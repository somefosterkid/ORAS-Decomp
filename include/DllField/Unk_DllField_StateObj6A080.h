#ifndef INCLUDE_UNK_DLLFIELD_STATEOBJ6A080_H
#define INCLUDE_UNK_DLLFIELD_STATEOBJ6A080_H

#include "types.h"

// A state machine object that switches state through a table of member functions (names are guesses).
class Unk_DllField_StateObj6A080 {
public:
    typedef s32 (Unk_DllField_StateObj6A080::*EnterFn)(u32 next);
    typedef void (Unk_DllField_StateObj6A080::*StateFn)(u32 next);
    struct Entry {
        EnterFn m_enter;  // +0x0, tried by DllField:0x000D2254: 0 = refused
        StateFn m_fn;     // +0x8, leaves the state
    };
    u8 unk_0[0x128];
    u16 m_state;
    u16 m_sub;
    s8 m_12c;  // +0x12c, 1 = a switch is under way
    u8 unk_12d[0x1b];
    s8 m_148;  // +0x148, 1 = fall back to state 0x10 when the entered state refuses
    void SwitchState(u32 next);
};

extern "C" const Unk_DllField_StateObj6A080::Entry data_DllField_000F9E70[];
#endif
