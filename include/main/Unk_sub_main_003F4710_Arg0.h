#ifndef MAIN_UNK_SUB_MAIN_003F4710_ARG0_H
#define MAIN_UNK_SUB_MAIN_003F4710_ARG0_H
#include "types.h"
#include "Vec3.h"
struct Unk_ResList004DB1D8;
// the record sub_main_004D551C finds: a block id and two item ids inside that block
struct Unk_Entry_003F4710 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_C;
};
// the item sub_main_004D5D90 finds: a position at +0x10
struct Unk_Point_003F4710 {
    u8 m_0[0x10];
    Vec3 m_10;
};
// the stack record built by sub_main_0019C430 and used by sub_main_0019C330
struct Unk_Rec_003F4710 {
    u32 m_0[0xF];
};
// the object at +0xE8 of the model
struct Unk_State_003F4710 {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u8 m_8[0xC];
};
struct Unk_Owner_003F4710 {
    u8 m_0[0x7C];
    Unk_ResList004DB1D8 *m_7C;
};
struct Unk_sub_main_003F4710_Arg0 {
    u8 m_0[4];
    u32 m_4;
    u8 m_8[0xE8 - 8];
    Unk_State_003F4710 m_E8;
    Vec3 m_FC;
    u8 m_108[0x8A0 - 0x108];
    Unk_Owner_003F4710 *m_8A0;
};
#endif
