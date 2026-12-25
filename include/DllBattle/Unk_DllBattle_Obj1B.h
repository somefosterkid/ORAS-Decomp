#ifndef INCLUDE_UNK_DLLBATTLE_OBJ1B_H
#define INCLUDE_UNK_DLLBATTLE_OBJ1B_H
#include "types.h"
// An object known only by the byte at +0x1B.
struct Unk_DllBattle_Obj1B {
    u8 pad_0[0x1B];
    u8 m_1b;

    // setters whose one instruction the linker put in place of the bl
    void Set1B(u8 v);
};
#endif
