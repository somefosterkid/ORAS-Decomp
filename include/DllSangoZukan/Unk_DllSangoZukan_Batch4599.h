#ifndef INCLUDE_UNK_DLLSANGOZUKAN_BATCH4599_H
#define INCLUDE_UNK_DLLSANGOZUKAN_BATCH4599_H

#include "types.h"

namespace nw { namespace lyt { class Pane; } }
class Unk_main_Heap;

// second argument of 0x0000189C
struct Unk_DllSangoZukan_PaneSlot {
    u8 unk_0[0x10];
    s8 m_10;
    u8 unk_11[0x7];
    nw::lyt::Pane *m_18;
};

struct Unk_DllSangoZukan_ListOwner1C {
    u8 unk_0[0x38];
    u32 m_38;
};

struct Unk_DllSangoZukan_ListOwner24 {
    u8 unk_0[0x28];
    u32 m_28;
};

// +0x10 of the ZukanParade flow (vtable 00030AF4)
struct Unk_DllSangoZukan_ListOwner {
    u8 unk_0[0x8];
    u32 m_8;
    u8 unk_c[0x10];
    Unk_DllSangoZukan_ListOwner1C *m_1c;
    u32 m_20;
    Unk_DllSangoZukan_ListOwner24 *m_24;
};

// the block 0x00004574 builds for the constructor at 0x00001BB4
struct Unk_DllSangoZukan_ListSetup {
    Unk_main_Heap *m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
};

// called through slot 0 when the delay of 0x0000B884 ends
struct Unk_DllSangoZukan_BarListener {
    virtual void vf0(s32 a);
};

struct Unk_DllSangoZukan_BarEntry {
    u8 m_0;
    u8 unk_1[0x7];
};

// the object 0x0000B884 updates
struct Unk_DllSangoZukan_Bar {
    u8 unk_0[0x10];
    void *m_10;
    u8 unk_14[0xcc];
    Unk_DllSangoZukan_BarListener *m_e0;
    s32 m_e4;
    s32 m_e8;
    u32 m_ec;
};

// rows of data_DllSangoZukan_0002CAA8
struct Unk_DllSangoZukan_PaneId {
    u32 unk_0;
    u32 m_4;
};
extern "C" Unk_DllSangoZukan_PaneId data_DllSangoZukan_0002CAA8[];

#endif
