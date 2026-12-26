#ifndef DLLBATTLE_STATETRACE_H
#define DLLBATTLE_STATETRACE_H

#include "types.h"
#include "DllBattle/BtlPair.h"

// A global record at DllBattle data (v1.4 00109364); +0x64 holds the id of the last step that ran.
struct Unk_DllBattle_StateTrace {
    u8 unk_0[0x64];
    u32 m_step;
    u8 unk_68[0x80 - 0x68];
    BtlPair m_80;           // 0x00028334 copies m_80, m_90 / m_98, m_a8 and m_c0 into its object (+0x120..+0x13c)
    BtlPair m_88;
    BtlPair m_90;
    BtlPair m_98;
    BtlPair m_a0;
    BtlPair m_a8;
    u8 unk_b0[0xb8 - 0xb0];
    BtlPair m_b8;
    BtlPair m_c0;
    BtlPair m_c8;
    BtlPair m_d0;
    BtlPair m_d8;
};
extern Unk_DllBattle_StateTrace data_DllBattle_00109364;


// The game's step marker: write the id only when it changed.
inline void TraceStep(u32 id) {
    if (data_DllBattle_00109364.m_step != id) data_DllBattle_00109364.m_step = id;
}

#endif
