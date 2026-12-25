#ifndef DLLBATTLE_BTLCLIENTSELECT_H
#define DLLBATTLE_BTLCLIENTSELECT_H

#include "DllBattle/BtlClientProc.h"

// object whose first words are the next client state (DllBattle 0x11F38 and its look-alikes)
struct BtlClientSelect {
    BtlClientState m_state;
    u8 unk_c[0x4];
    BtlClientCtx *m_10;
    u8 unk_14[0x92];
    u8 m_a6[4];
    void SetState(const BtlClientProcFn &fn) {
        m_state.m_fn = fn;
        m_state.m_seq = 0;
    }
};

#endif
