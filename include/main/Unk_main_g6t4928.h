#ifndef INCLUDE_MAIN_UNK_MAIN_G6T4928_H
#define INCLUDE_MAIN_UNK_MAIN_G6T4928_H
#include "types.h"
class Unk_main_vtable_005E117C;
struct Unk_main_004C9300;

// the object of sub_main_0047F5B8: only the owned member at +0xc is seen there
struct Unk_main_Owner_0047F5B8 {
    u8 m_0[0xC];
    Unk_main_vtable_005E117C *m_C;
};

// the object of sub_main_0047FA30
struct Unk_main_State_0047FA30 {
    u8 m_0[4];
    s32 m_4;
    u8 m_8[0x1C];
    s32 m_24;
};

// the last argument of sub_main_00481044
struct Unk_main_Desc_00481044 {
    u8 m_0[8];
    Unk_main_004C9300 *m_8;
};
#endif
