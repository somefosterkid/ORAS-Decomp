#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000304C0_TYPES_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_000304C0_TYPES_H
#include "types.h"

// one of the four 0xE-byte move slots of the battle Pokemon
struct Unk_DllBattle_000304C0_Slot {
    u16 m_0;  // +0x0: move number, 0 = empty
    u8 m_2;   // +0x2: current points
    u8 m_3;   // +0x3: maximum points
    u8 unk_4[0xa];
};

struct Unk_DllBattle_000304C0_Poke {
    u8 unk_0[0x19];
    u8 m_19;
    u8 unk_1A[0xfc];
    Unk_DllBattle_000304C0_Slot m_116[4];
};

// message record: number, packed type / argument count, arguments
struct Unk_DllBattle_000304C0_Msg {
    u16 m_no;
    u16 m_type : 7;
    u16 m_num : 7;
    u16 m_rest : 2;
    s32 m_args[8];

    void Clear() { m_num = 0; }
    void Set(u16 type, u16 no) {
        m_type = type;
        m_no = no;
        Clear();
    }
    void Add(s32 arg) {
        if (m_num < 8) {
            m_args[m_num++] = arg;
        }
    }
};

struct Unk_DllBattle_000304C0_Cmd {
    u8 unk_0[4];
    union {
        struct {
            u8 m_4;
            u8 m_5;
            u8 m_6;
            u8 m_7;
        };
        Unk_DllBattle_000304C0_Msg m_msg;
    };
};

#endif
