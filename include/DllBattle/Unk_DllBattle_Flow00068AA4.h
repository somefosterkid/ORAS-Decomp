#ifndef DLLBATTLE_UNK_DLLBATTLE_FLOW00068AA4_H
#define DLLBATTLE_UNK_DLLBATTLE_FLOW00068AA4_H
#include "types.h"

// what the flow's +4 points to: +0x10 is handed to DllBattle 0x868 / 0x840 (653C0)
struct Unk_DllBattle_Flow00068AA4Main {
    u8 m_0[0x10];
    void* m_10;
};
struct Unk_DllBattle_Flow00068AA4 {
    void* m_0;
    Unk_DllBattle_Flow00068AA4Main* m_4;
    u8 m_8[0x1084 - 8];
    u32 m_1084;
    u8 m_1088[0x437c - 0x1088];
    u32 m_437c;
};

#endif
