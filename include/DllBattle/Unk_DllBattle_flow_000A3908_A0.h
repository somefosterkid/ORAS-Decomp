#ifndef G6_UNK_DLLBATTLE_FLOW_000A3908_A0_H
#define G6_UNK_DLLBATTLE_FLOW_000A3908_A0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: A3908/0 A4040/0 A3C84/0
// g6w427: the this of the mon status-panel setup A42B8 / A4D14 (cluster 20; the other members of the cluster are
// Unk_DllBattle_MonPanelDC and Unk_DllBattle_MonPanelF4): m_04 is the embedded layout work passed to the 0x15xx
// imports, m_lyt the layout id, m_mon the battle mon shown.
// the pair copied into +0xd4 by DllBattle:000A3B80
struct Unk_DllBattle_MonSlot {
    Unk_DllBattle_PokeParam *m_mon;
    s32 m_d8;
};

struct Unk_DllBattle_flow_000A3908_A0 {
    u8 m_00[0x4];
    u8 m_04[0x18];
    s32 m_1c;
    u8 m_pad1[0x8];
    s32 m_28;
    u32 m_2c;
    u8 m_pad2[0xA4];
    Unk_DllBattle_PokeParam *m_mon;   // +0xd4
    s32 m_d8;
    u8 m_pad3[0x4];
    u32 m_lyt;   // +0xe0
    u8 m_pad4[0x10];
    s32 m_f4;

    // m_mon and m_d8 are copied as one pair (same layout as Unk_DllBattle_MonSlot)
    void SetSlot(const Unk_DllBattle_MonSlot &slot) { *reinterpret_cast<Unk_DllBattle_MonSlot *>(&m_mon) = slot; }
};

#endif
