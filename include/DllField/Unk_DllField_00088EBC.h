#ifndef HOIST_UNK_DLLFIELD_00088EBC_H
#define HOIST_UNK_DLLFIELD_00088EBC_H

#include "types.h"

class Unk_DllField_00088EBC {
public:
    u8 unk_0[0x8];
    bool m_8;        // +0x8
    u32 m_c;         // +0xC
    u32 m_10;        // +0x10
    s32 m_14;        // +0x14 (guess: an index, -1 for none)
    s32 m_18;        // +0x18 (guess: an index, -1 for none)
    s8 m_state;      // +0x1C
    bool m_1d;       // +0x1D
    bool m_1e;       // +0x1E

    void Reset() {
        m_8 = false;
        m_c = 0;
        m_10 = 0;
        m_14 = -1;
        m_18 = -1;
        m_state = 0;
        m_1d = false;
        m_1e = true;
    }
    void f_DllField_00088EBC(s32 state);
};

#endif
