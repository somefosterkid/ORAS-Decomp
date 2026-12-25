#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00037594_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_00037594_H
#include "types.h"
struct Unk_DllBattle_00037594_Src {
    u8 unk_0[0xe3];
    u8 m_e3;
    u8 m_e4;
    u8 GetE4() const;  // removed getter of m_e4
};
struct Unk_DllBattle_00037594_Obj {
    u8 unk_0[0x18];
    struct Unk_DllBattle_Sub190 *m_18;
    u8 unk_1c[0x8];
    Unk_DllBattle_00037594_Src *m_24;
    u8 unk_28[0x9];
    u8 m_31[7];
    u8 m_38;
};
#endif
