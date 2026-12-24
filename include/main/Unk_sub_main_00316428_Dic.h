#ifndef INCLUDE_UNK_SUB_MAIN_00316428_DIC_H
#define INCLUDE_UNK_SUB_MAIN_00316428_DIC_H
#include "types.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
// view of a dictionary up to the value pointer of its first entry
struct Unk_sub_main_00316428_Dic {
    u8 unk_00[0x28];
    nw::gfx::ResPtr<nw::gfx::ResSizedPartData> m_FirstValue;    // +0x28
};
#endif
