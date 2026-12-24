#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_DAA98_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_DAA98_H
#include "types.h"
// One 0x18-byte entry of the table at DllBattle data_000DAA98.
struct Unk_DllBattle_DAA98 {
    u8 m_00;
    u8 m_01[7];
    u32 m_08;
    u8 m_0c[2];
    u8 m_0e;
    u8 m_0f[9];
};
extern "C" const Unk_DllBattle_DAA98 data_DllBattle_000DAA98[];
#endif
