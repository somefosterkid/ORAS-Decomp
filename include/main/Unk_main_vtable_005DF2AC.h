#ifndef INCLUDE_MAIN_UNK_MAIN_VTABLE_005DF2AC_H
#define INCLUDE_MAIN_UNK_MAIN_VTABLE_005DF2AC_H

#include "Unk_main_vtable_005D47C0.h"

// The 0xC8-byte object made by sub_003D1CB8 (vtable 0x005DF2AC). The middle class is deduced from the
// store order: +0x18 is cleared before the final vptr is stored. Names guessed; offsets are the game's.
struct Unk_main_Proc_003D1CB8_Base : Unk_main_vtable_005D47C0 {
    Unk_main_Proc_003D1CB8_Base(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(0) {}
    u32 m_18;
};

struct Unk_main_vtable_005DF2AC : Unk_main_Proc_003D1CB8_Base {
    Unk_main_vtable_005DF2AC(void* heap)
        : Unk_main_Proc_003D1CB8_Base(heap), m_1c(0), m_20(0), m_24(0), m_28(0), m_2c(0),
          m_48(0), m_49(0), m_4b(0), m_4c(0), m_50(0), m_54(0) {}
    virtual ~Unk_main_vtable_005DF2AC();
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 m_2c;
    u8 unk_2d[0x1b];
    u8 m_48;
    u8 m_49;
    u8 m_4a;
    u8 m_4b;
    u32 m_4c;
    u32 m_50;
    u32 m_54;
    u8 unk_58[0x70];
};

#endif
