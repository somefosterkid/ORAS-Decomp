#ifndef DLLBATTLE_UNK_DLLBATTLE_TABLE8_H
#define DLLBATTLE_UNK_DLLBATTLE_TABLE8_H
#include "types.h"
struct Unk_DllBattle_Obj1D8;
// one 8-byte entry: an object pointer at +0 and a live flag at +5
struct Unk_DllBattle_Entry8 {
    Unk_DllBattle_Obj1D8 *m_0;
    u8 unk_4;
    u8 m_5;
    u8 unk_6[2];
};
// the 8-byte block 0x003953D0 allocates; m_0 is its entry table, m_4 the entry count
struct Unk_DllBattle_Table8 {
    Unk_DllBattle_Entry8 *m_0;
    s32 m_4;
};
#endif
