#ifndef INCLUDE_MAIN_UNK_MAIN_003786AC_OBJ_H
#define INCLUDE_MAIN_UNK_MAIN_003786AC_OBJ_H

#include "types.h"

struct Unk_main_003786AC_Obj;
struct Unk_main_003786AC_Src;

// the owner whose +0x8 slot sub_main_003786AC calls with the object (g6t7155)
struct Unk_main_003786AC_Owner {
    u8 unk_0[0x8];
    s32 (*m_8)(Unk_main_003786AC_Obj *obj);
};

// the source sub_main_003786AC binds: its +0xC slot is called with the source pointer
struct Unk_main_003786AC_Src {
    u8 unk_0[0xC];
    u32 (*m_c)(Unk_main_003786AC_Src **src);
};

// the object sub_main_003786AC drives (g6t7155): fields at the offsets the code touches
struct Unk_main_003786AC_Obj {
    Unk_main_003786AC_Owner *m_0;   // +0x0
    u8 pad_4[0x2];
    union {
        s16 m_6;   // +0x6, state: 0 idle, 1 bound (signed read)
        u16 m_6u;  // +0x6, the same halfword read unsigned
    };
    u8 m_8;                         // +0x8, last value
    u8 pad_9[0x7];
    Unk_main_003786AC_Src **m_10;   // +0x10, bound source
};

#endif
