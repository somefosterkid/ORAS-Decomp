// eight optional entries looked up by id, sub_003FCAF8 (g6t4241)
#ifndef INCLUDE_UNK_SUB_MAIN_003FCAF8_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003FCAF8_ARG0_H

#include "types.h"

struct Unk_sub_main_003FCAF8_Entry {
    u8 pad_0[0x94];
    s32 m_94;
    s32 m_98;
    u8 pad_9C[8];
    s32 m_a4;
};

struct Unk_sub_main_003FCAF8_Arg0 {
    u8 pad_0[0xC];
    Unk_sub_main_003FCAF8_Entry *m_c[8];

    Unk_sub_main_003FCAF8_Entry *Find(s32 id) const {
        for (u32 i = 0; i < 8; i++) {
            Unk_sub_main_003FCAF8_Entry *p = m_c[i];
            if (p == 0 || p->m_94 != id) continue;
            return p;
        }
        return 0;
    }
};

#endif
