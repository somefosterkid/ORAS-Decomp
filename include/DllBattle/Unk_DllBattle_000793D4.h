#ifndef UNK_DLLBATTLE_000793D4_H
#define UNK_DLLBATTLE_000793D4_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
// Records read by sub_DllBattle_000793D4. Names are guesses.
struct Unk_DllBattle_000793D4_Rule {
    u8 m_0;
    u8 m_1;
};
struct Unk_DllBattle_000793D4_Setup {
    u8 unk_0[0x10];
    Unk_DllBattle_000793D4_Rule *m_10;
};
struct Unk_DllBattle_000793D4_Party {
    Unk_DllBattle_PokeParam *m_0[6];
    u8 m_18;
};
struct Unk_DllBattle_000793D4_Obj {
    Unk_DllBattle_000793D4_Setup *m_0;
    u8 unk_4[0xb8 - 4];
    Unk_DllBattle_000793D4_Party *m_b8;
    u8 m_bc;
};
#endif
