#ifndef DLLBATTLE_BTLPOKESELECTPARAM_H
#define DLLBATTLE_BTLPOKESELECTPARAM_H
#include "types.h"
struct Unk_f_DllBattle_000D1FC4_Arg0;

// what btl::BtlvUiPokeSelect (+0x84) is asked to do; cleared as one block by the constructor 0x000AD1A8
struct Unk_DllBattle_4DE0C_Param {  // 16 bytes, Sub190 +0x1c8
    Unk_f_DllBattle_000D1FC4_Arg0 *m_0;
    union {
        struct {
            u8 m_4;
            u8 m_5;  // selects the single step
            u8 m_6;  // id looked up in the entries
            u8 m_7;
        };
        u32 m_flags;  // the four bytes, cleared as one word (0x000AD1A8)
    };
    u32 m_8;
    u32 m_c;
};
#endif
