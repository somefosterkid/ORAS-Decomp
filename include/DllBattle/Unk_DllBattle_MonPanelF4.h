#ifndef G6_UNK_DLLBATTLE_MONPANELF4_H
#define G6_UNK_DLLBATTLE_MONPANELF4_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// g6w427: the this of the mon status-panel setups 53A54 56C8C 5726C (cluster 20): as Unk_DllBattle_flow_000A3908_A0
// with the mon at +0xf4. Only the offsets the setup reads are known.
struct Unk_DllBattle_MonPanelF4 {
    u8 m_00[0x4];
    u8 m_04[0x18];    // layout work passed to the 0x15xx imports
    s32 m_1c;
    u8 m_pad20[0xC];
    u32 m_2c;
    u8 m_pad30[0xB0];
    u32 m_lyt;   // +0xe0
    u8 m_pade4[0x10];
    Unk_DllBattle_PokeParam *m_mon;   // +0xf4
};

#endif
