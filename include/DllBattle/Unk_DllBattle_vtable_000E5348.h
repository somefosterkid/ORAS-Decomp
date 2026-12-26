// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5348_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5348_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5314.h"

// module DllBattle; vtable of 11 slots
// RTTI: btl::BtlvGaugeSelf
//   base btl::BtlvGaugeBase at +0x0 (Unk_DllBattle_vtable_000E5314)
class Unk_DllBattle_vtable_000E5348 : public Unk_DllBattle_vtable_000E5314 {
public:
    u32 m_54;  // +0x54, the experience bar: shown value
    u32 m_58;  // +0x58, its target
    void * m_5c;  // +0x5c, 1 fn
    nw::lyt::Pane *m_60;  // +0x60, the bar's pane
    bool m_64;  // +0x64, the bar is moving
    u8 unk_65[0x3];
    s32 m_68;  // +0x68, delay steps

    // the bar's width from the shown value (0x0002BAE4, 0x0002BD54)
    void ShowValue() {
        nw::lyt::Size size(m_60->SizeRef());
        f32 width = (f32)(m_54 * 0x5d) * 0.01f;
        size.width = width;
        m_60->SizeRef() = size;
    }
};

// 32-bit layout: at least 0x6c bytes (highest member seen); allocation sites disagree or are absent
#endif
