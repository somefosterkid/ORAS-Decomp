#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0001011C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_0001011C_H
#include "types.h"
struct Unk_DllBattle_PokeParam;
// one 8-byte history entry, decoded by sub_DllBattle_0007ACEC
struct Unk_DllBattle_0001011C_Packed {
    u8 m_0[4];  // the byte-aligned form of the record below
    u8 m_4;
    u8 m_5[3];
};
// copies one entry (the linker folded it with other 8-byte assignments)
extern "C" void sub_DllBattle_0007ACEC(Unk_DllBattle_0001011C_Packed *dst, const Unk_DllBattle_0001011C_Packed *src);
struct Unk_DllBattle_0001011C_Record {
    u32 m_0;
    u8 m_4;
    u8 unk_5[3];
};
// 6 entries for each of the last 3 turns
struct Unk_DllBattle_0001011C_History {
    u8 unk_0[0x172];
    Unk_DllBattle_0001011C_Packed m_172[3][6];
    u8 m_202[3];
    u8 m_205;
};
struct Unk_DllBattle_0001011C_Rule {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllBattle_0001011C_Setup {
    u8 unk_0[0x10];
    Unk_DllBattle_0001011C_Rule *m_10;
};
struct Unk_DllBattle_0001011C_Party {
    Unk_DllBattle_PokeParam *m_0[6];
    u8 m_18;
};
struct Unk_DllBattle_0001011C_Obj {
    Unk_DllBattle_0001011C_Setup *m_0;
    u8 unk_4[0x64];
    u8 m_68[0x50];
    Unk_DllBattle_0001011C_Party *m_b8;
    u8 m_bc;
    u8 unk_bd[0x117];
    s8 m_1d4[6];
};
#endif
