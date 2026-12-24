#ifndef INCLUDE_UNK_DLLBAG_GRAPHICWORK_FCEC_H
#define INCLUDE_UNK_DLLBAG_GRAPHICWORK_FCEC_H
#include "types.h"
#include "DllBag/Unk_DllBag_BagView.h"
// The bag's graphic work, as DllBag:0x0000FCEC reads it (names are offsets).
struct Unk_DllBag_Gfx {
    u8 unk_0[8];
    void *m_8;
    u8 unk_C[0x4c];
    void *m_58;
    u8 unk_5C[0x10];
    void *m_6c;
};
// selection state copied from the data side into the view
struct Unk_DllBag_SelHead {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};
struct Unk_DllBag_SelCursor {
    u32 m_0;
    u16 m_4;
    s8 m_6;
    u8 m_7;
};
struct Unk_DllBag_SelData {
    Unk_DllBag_SelHead m_0;
    Unk_DllBag_SelCursor m_c;
    u8 m_14[0x58];
};
struct Unk_DllBag_ViewWork {
    Unk_DllBag_Gfx *m_0;
    Unk_DllBag_BagViews *m_4;
    u8 unk_8[8];
    u32 m_10;
    u8 unk_14[0x38];
    Unk_DllBag_SelHead m_4c;
    Unk_DllBag_SelCursor m_58;
    u8 unk_60[0x5c];
    u8 m_bc[0x58];
    u8 unk_114[0x14];
    u32 m_128;
};
// the byte at self+8 points at the kind of the bag screen
struct Unk_DllBag_Mode {
    const u8 *m_0;
    bool IsSimple() const {
        return *m_0 == 1 || *m_0 == 6;
    }
};
struct Unk_DllBag_GraphicWork {
    u8 unk_0[8];
    Unk_DllBag_Mode m_8;
    u8 unk_C[0x44];
    const Unk_DllBag_SelData *m_50;
    u8 unk_54[4];
    Unk_DllBag_ViewWork *m_58;
    u32 m_5c;
};
#endif
