#ifndef DLLBATTLE_BTL_POKESELECTVIEW_H
#define DLLBATTLE_BTL_POKESELECTVIEW_H

// The battle screen's view that picks a Pokemon (DllBattle:0x000A36DC). Names guessed.

#include "types.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00053140.h"

// entry of the tables DllBattle:0x000530B4 picks from
struct Btl_PokeSelectPanel {
    u8 unk_0[8];
    u32 m_8;  // message shown when focused
    u8 unk_c[2];
    u8 m_e;
    u8 unk_f[9];
};

struct Btl_PokeSelectEntry {
    u8 m_0;
    u8 unk_1[0x43];
};

class Btl_PokeSelectView : public Unk_DllBattle_vtable_000E5E8C {
public:
    u8 unk_CC[0x48];
    u8 m_114;  // +0x114
    u8 m_115;  // +0x115
    u8 unk_116[2];
    gfl::grp::RenderTargetController *m_118;  // +0x118
    u32 m_11c;
    Unk_DllBattle_vtable_000E5BC8_Poly *m_120;  // +0x120, the list
    Unk_Tiny65_E *m_124;                        // +0x124, the cursor
    u8 unk_128[6];
    u8 m_12e;  // +0x12e
    u8 m_12f;  // +0x12f, the picked entry
    u8 unk_130[4];
    Btl_PokeSelectEntry m_134[6];  // +0x134
};

extern "C" {
Btl_PokeSelectPanel *sub_DllBattle_000530B4(Btl_PokeSelectView *view, u32 index);
void sub_DllBattle_000003A8(u32 a0, u32 a1, u32 a2);
}

#endif
