#ifndef INCLUDE_DLLPOKELIST_UNK_POKELIST74FC_H
#define INCLUDE_DLLPOKELIST_UNK_POKELIST74FC_H
#include "types.h"
struct Unk_PokeList74FC;
typedef void (Unk_PokeList74FC::*Unk_PokeList74FC_Func)();
struct Unk_PokeList74FC_Proc {
    Unk_PokeList74FC_Func m_func;
    s32 m_step;
    Unk_PokeList74FC_Proc(Unk_PokeList74FC_Func func) : m_func(func), m_step(0) {}
};
struct Unk_PokeList74FC_State {
    u8 pad_0[0x28];
    u8 m_28[0x19];
    u8 m_41;
    u8 m_42;
    u8 pad_43[0xB];
    u16 m_4e;
};
struct Unk_PokeList74FC_Sub {
    u8 pad_0[0xE4];
    u16 m_e4;
};
struct Unk_PokeList74FC {
    u8 pad_0[8];
    u32 m_8;
    u32 m_c;
    u8 pad_10[0xC];
    Unk_PokeList74FC_State *m_1c;
    Unk_PokeList74FC_Sub *m_20;
    u8 pad_24[0x12];
    u8 m_36;
    u8 pad_37;
    Unk_PokeList74FC_Func m_38;
    s32 m_40;
    u8 pad_44[8];
    u16 m_4c;
    u8 pad_4e[2];
    u32 m_50;
};
struct Unk_PokeList74FC_Data {
    u8 pad_0[0x2D4];
    u8 m_2d4[1];
};
struct Unk_PokeList74FC_Holder {
    Unk_PokeList74FC_Data *m_0;
};
struct Unk_PokeList74FC_Game {
    u8 pad_0[0x1C];
    Unk_PokeList74FC_Holder *m_1c;
};
#endif
