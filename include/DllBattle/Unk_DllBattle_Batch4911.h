#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_BATCH4911_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_BATCH4911_H

#include "types.h"
#include "DllBattle/Btl_WazaView.h"

// the view of sub_DllBattle_000A0DC0; only what that function reads
struct Unk_DllBattle_View000A0DC0 {
    u8 unk_0[0xe8];
    gfl::grp::RenderTargetController *m_e8;
    u8 unk_ec[4];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_f0;
    Unk_Tiny65_E *m_f4;
};

// the object sub_DllBattle_000A5324 resets
struct Unk_DllBattle_Obj000A5324 {
    u8 unk_0[0x1770];
    s16 m_1770;
    s16 m_1772;
    s16 m_1774;
    s32 m_1778;
    s8 m_177c;
};

// the part of the object at +0x3dc of the one sub_DllBattle_000AB780 polls
struct Unk_DllBattle_Wait000AB780 {
    u8 unk_0[0xc8];
    s8 m_c8;
    u8 unk_c9[0x13];
    void *m_dc;
    u8 m_e0;
};
struct Unk_DllBattle_Obj000AB780 {
    u8 unk_0[0x3dc];
    Unk_DllBattle_Wait000AB780 m_3dc;
};

#endif
