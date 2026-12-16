#ifndef HOIST_UNK_DLLBATTLE_0005C39C_H
#define HOIST_UNK_DLLBATTLE_0005C39C_H

#include "types.h"

class Unk_DllBattle_0005C39C {
public:
    u8 unk_0[0x7EC];
    u8 m_list[10];   // +0x7EC (guess: ten ids, as in f_DllBattle_00076784)
    u8 f_DllBattle_0005C39C(u32 id, u8 skip);
};

#endif
