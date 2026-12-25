#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_0002E830_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_0002E830_H
#include "types.h"

// a string id with its arguments (guessed layout)
struct Unk_DllBattle_0002E830_Str {
    u16 m_id;
    u16 m_type : 7;
    u16 m_argCount : 7;
    u16 m_flags : 2;
    u32 m_args[8];

    void ClearArgs() { m_argCount = 0; }
    void Setup(u32 type, u32 id) {
        m_type = type;
        m_id = id;
        ClearArgs();
    }
    void AddArg(u32 arg) {
        if (m_argCount < 8) {
            m_args[m_argCount++] = arg;
        }
    }
};

struct Unk_DllBattle_0002E830_Request4 {
    u32 m_header;
    u16 m_value;    // +0x4
    u8 m_pokemon;   // +0x6
    u8 m_flag;      // +0x7
    Unk_DllBattle_0002E830_Str m_str;  // +0x8
};

struct Unk_DllBattle_0002E830_Request3E {
    u32 m_header;
    u8 m_pokemon;   // +0x4
    u8 m_flag;      // +0x5
    Unk_DllBattle_0002E830_Str m_str;  // +0x8
};

// g6t4460: a request that is only a header word and a message (0x2FCB0)
struct Unk_DllBattle_0002E830_Request0 {
    u32 m_header;
    Unk_DllBattle_0002E830_Str m_str;  // +0x4
};

struct Unk_DllBattle_0002E830_Flow {
    u32 unk_0;
    void *unk_4;
    u8 unk_8[0x4374];
    u8 m_437c[4];   // +0x437C
};

struct Unk_DllBattle_0002E830_Poke {
    u8 unk_0[0x19];
    u8 m_id;        // +0x19
};

struct Unk_DllBattle_0002E830_Global {
    u8 unk_0[0x5C];
    void *m_5c;     // +0x5C
};
#endif
