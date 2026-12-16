#ifndef HOIST_UNK_0002CEAC_H
#define HOIST_UNK_0002CEAC_H

#include "types.h"
#include "DllBattle/Unk_0002CEAC_Part.h"

struct Unk_0002CEAC {
    u8 unk_0[0x40];
    Unk_0002CEAC_Part m_a;
    u8 unk_44[0x150];
    bool m_useB;
    u8 unk_195[0x1B];
    Unk_0002CEAC_Part m_b;
    Unk_0002CEAC_Part* f_DllBattle_0002CEAC();
};

#endif
