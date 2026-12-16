#ifndef INCLUDE_UNK_MAIN_FLAGOWNER_H
#define INCLUDE_UNK_MAIN_FLAGOWNER_H

#include "types.h"

// A block whose flag bits sit at +0x3d8 (bits 0-7) and +0x3d9 (bits 0-2).
struct Unk_main_FlagBlock {
    u8 unk_0[0x3d8];
    u8 m_f0 : 1;
    u8 m_f1 : 1;
    u8 m_f2 : 1;
    u8 m_f3 : 1;
    u8 m_f4 : 1;
    u8 m_f5 : 1;
    u8 m_f6 : 1;
    u8 m_f7 : 1;
    u8 m_f8 : 1;
    u8 m_f9 : 1;
    u8 m_f10 : 1;
};

// An owner of a flag block (+0x4); SetFlag writes flag number which (0-10).
class Unk_main_FlagOwner {
public:
    u8 unk_0[4];
    Unk_main_FlagBlock *m_4;
    void SetFlag(u32 which, u32 value);
};

#endif
