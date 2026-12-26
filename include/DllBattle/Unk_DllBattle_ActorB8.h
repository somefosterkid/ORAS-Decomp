#ifndef DLLBATTLE_UNK_DLLBATTLE_ACTORB8_H
#define DLLBATTLE_UNK_DLLBATTLE_ACTORB8_H

#include "types.h"

// Unknown class, pointed to by Unk_DllBattle_vtable_000E5474 +0xB8 (read by sub_DllBattle_0002D15C).
struct Unk_DllBattle_ActorB8 {
    u8 unk_0[0x1c];
    class Unk_main_Heap *m_1c;
    class Unk_main_Heap *m_20;
    u8 unk_24[0x30 - 0x24];
    u32 m_30[6];  // per index, handed to the objects the model keeps
    u32 m_48[6];
    u8 unk_60[0x74d - 0x60];
    u8 m_74d;       // nonzero: m_75c replaces the kind
    u8 unk_74e[0xe];
    s32 m_75c;
    u32 Get30(u32 i) const { return m_30[i]; }
    u32 Get48(u32 i) const { return m_48[i]; }
};

#endif
