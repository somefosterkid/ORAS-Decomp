#ifndef INCLUDE_MAIN_UNK_MAIN_0044C3AC_OBJ_H
#define INCLUDE_MAIN_UNK_MAIN_0044C3AC_OBJ_H

#include "types.h"

// one 0x1C-byte entry of the list held at +0xC (names unknown; offsets are the game's)
struct Unk_main_0044C3AC_Elem {
    s32 m_0;
    u8 unk_4[0xC];
    s32 m_10;
    u8 unk_14[0x8];
};

// the object sub_main_0044C3AC searches (names unknown; offsets are the game's)
struct Unk_main_0044C3AC_Obj {
    u8 unk_0[0xC];
    Unk_main_0044C3AC_Elem *m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};

#endif
