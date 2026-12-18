#ifndef G6_UNK_DLLBATTLE_MONPANELDC_H
#define G6_UNK_DLLBATTLE_MONPANELDC_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// g6w427: the this of the mon status-panel setup A2660 (cluster 20): as Unk_DllBattle_flow_000A3908_A0 with the
// layout id at +0xdc. Only the offsets the setup reads are known.
struct Unk_DllBattle_MonPanelDC {
    u8 m_00[0x4];
    u8 m_04[0x18];    // layout work passed to the 0x15xx imports
    s32 m_1c;
    u8 m_pad20[0xC];
    u32 m_2c;
    u8 m_pad30[0xA4];
    Unk_DllBattle_PokeParam *m_mon;   // +0xd4
    u8 m_padd8[0x4];
    u32 m_lyt;   // +0xdc
};

#endif
