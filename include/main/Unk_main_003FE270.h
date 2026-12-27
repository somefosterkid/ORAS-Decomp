#ifndef INCLUDE_MAIN_UNK_MAIN_003FE270_H
#define INCLUDE_MAIN_UNK_MAIN_003FE270_H

#include "types.h"
#include "main/Unk_00407034.h"

struct Unk_003FE270_Table {
    u8 m_pad0[0x13140];
    EventWorkBlock m_13140;
};

struct Unk_003FE270_Res {
    u8 m_pad0[0x1C];
    Unk_003FE270_Table** m_1C;
};

// Object with a 0x5F entry halfword table at +0x74. Names are guesses.
struct Unk_003FE270_Obj {
    u8 m_pad0[8];
    Unk_003FE270_Res* m_8;
    u8 m_padC[0x68];
    u16 m_74[0x5F];
};

extern "C" u16* sub_main_0011FBB8(EventWorkBlock* table, u32 id);

#endif
