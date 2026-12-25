#ifndef HOIST_UNK_00051210_H
#define HOIST_UNK_00051210_H

#include "types.h"

struct Unk_00051210 {
    u16 m_a;
    u16 m_x : 7; u16 m_y : 7;
    u32 m_args[8];  // m_y of them used
    void f_DllBattle_00051210(u32 x, u16 a);
    void f_DllBattle_000511D8(u32 v);

    // empties a message (0x0001CC04, 0x000A8A38)
    __forceinline void Clear() {
        u32 *words = reinterpret_cast<u32 *>(this);
        for (u32 i = 0; i < sizeof(Unk_00051210) / sizeof(u32); i++) {
            words[i] = 0;
        }
        m_x = 0;
    }
    // the same two, inlined by the battle flow's functions (0x000259E4, 0x000A869C)
    // (the count goes through its own inline: the game keeps the two bit field writes apart, 0x000304C0)
    __forceinline void ClearArgs() {
        m_y = 0;
    }
    __forceinline void Setup(u16 type, u16 id) {
        m_x = type;
        m_a = id;
        ClearArgs();
    }
    __forceinline void AddArg(u32 value) {
        if (m_y < 8) {
            m_args[m_y++] = value;
        }
    }
};

#endif
