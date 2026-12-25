#pragma once
#include "types.h"

class Unk_main_vtable_005DE3BC;
struct Unk_Grid_003479FC_Elem {
    u8 m_00[0x14];
    Unk_main_vtable_005DE3BC *m_14;
    u8 m_18[4];
};

struct Unk_Grid_003479FC {
    u8 m_00[0x14];
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    Unk_Grid_003479FC_Elem *m_20;
};
