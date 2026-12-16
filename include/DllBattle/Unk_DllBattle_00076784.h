#ifndef HOIST_UNK_DLLBATTLE_00076784_H
#define HOIST_UNK_DLLBATTLE_00076784_H

#include "types.h"

class Unk_DllBattle_00076784 {
public:
    u8 unk_0[0x7EC];
    u8 m_list[10];   // +0x7EC (guess: ten ids)
    bool f_DllBattle_00076784(u32 id);
};

#endif
