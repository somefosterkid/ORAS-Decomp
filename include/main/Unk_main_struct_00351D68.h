// The setup record sub_00351D68 applies to one Unk_00347DA4 (offsets from the loads in 0x00351D68).
#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_00351D68_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_00351D68_H
#include "types.h"
struct Unk_main_struct_00351D68 {
    s32 m_0;   // second argument of sub_003484E0
    u8 m_4;    // second argument of sub_00419A28
    u8 m_5;    // second argument of sub_0034E514
    u8 m_6;    // the gauge step, 6 frames each
    u8 m_7;    // nonzero: the pane is shown and m_8 is applied
    s32 m_8;   // second argument of sub_00347E60
    s32 m_c;   // stored at +0x64 of the object
};
#endif
