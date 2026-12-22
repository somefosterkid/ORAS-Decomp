#ifndef DLLBATTLE_UNK_DLLBATTLE_00057BE4_H
#define DLLBATTLE_UNK_DLLBATTLE_00057BE4_H

#include "types.h"

// the object DllBattle:0x00057BE4 resets; names are guesses
struct Unk_DllBattle_00057BE4_Obj {
    virtual void v0();
    virtual void v4();
};

struct Unk_DllBattle_00057BE4_Elem {
    s16 m_0;
    u8 m_2[10];
};

struct Unk_DllBattle_00057BE4 {
    u8 m_0[0x38];
    Unk_DllBattle_00057BE4_Obj *m_38;
    Unk_DllBattle_00057BE4_Elem m_3C[12];
};

#endif
