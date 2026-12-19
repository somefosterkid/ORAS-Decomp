#ifndef G6_UNK_DLLFIELD_DIMPANES_H
#define G6_UNK_DLLFIELD_DIMPANES_H
#include "types.h"
#include "nw/lyt/Material.h"
// g6t900: DllField 0x0006DB98 dims (halves) or restores (doubles) the RGB of 12 panes and switches their
// buttons: the owner's layout handles and the per-pane state bytes, and the pane whose +0x14 tint it rewrites.
struct Unk_DllField_DimPane {
    u8 m_pad0[0x14];
    nw::lyt::ColorRgba m_color;     // +0x14
};
struct Unk_DllField_DimPanesOwner {
    u8 m_pad0[0x98];
    u32 m_layout;       // +0x98
    u8 m_pad9c[0x24];
    u32 m_buttons;      // +0xc0
    u8 m_padc4[0x190];
    s8 m_dim[12];       // +0x254
};
#endif
