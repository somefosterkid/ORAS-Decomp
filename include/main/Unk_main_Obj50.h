#ifndef INCLUDE_UNK_MAIN_OBJ50_H
#define INCLUDE_UNK_MAIN_OBJ50_H
#include "types.h"
// An object known only by the halfword at +0x50.
struct Unk_main_Obj50 {
    u8 pad_0[0x50];
    u16 m_50;

    // setters whose one instruction the linker put in place of the bl
    void Set50(u16 v);
};
#endif
