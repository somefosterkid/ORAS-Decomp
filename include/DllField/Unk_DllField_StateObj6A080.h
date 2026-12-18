#ifndef INCLUDE_UNK_DLLFIELD_STATEOBJ6A080_H
#define INCLUDE_UNK_DLLFIELD_STATEOBJ6A080_H

#include "types.h"

// A state machine object that switches state through a table of member functions (names are guesses).
class Unk_DllField_StateObj6A080 {
public:
    typedef void (Unk_DllField_StateObj6A080::*StateFn)(u32 next);
    struct Entry {
        u32 unk_0;
        u32 unk_4;
        StateFn m_fn;
    };
    u8 unk_0[0x128];
    u16 m_state;
    u16 m_sub;
    void SwitchState(u32 next);
};

extern "C" const Unk_DllField_StateObj6A080::Entry data_DllField_000F9E70[];
#endif
