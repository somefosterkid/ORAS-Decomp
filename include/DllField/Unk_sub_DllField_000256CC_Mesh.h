#ifndef UNK_SUB_DLLFIELD_000256CC_MESH_H
#define UNK_SUB_DLLFIELD_000256CC_MESH_H
#include "types.h"
#include "main/Unk_sub_main_00484DE8.h"
// Names are guesses (from the code of DllField:0x000256CC): a triangle list and its count.
struct Unk_sub_DllField_000256CC_Mesh {
    u8 m_00[0x60];
    Unk_sub_main_00484DE8_Tri m_60[128];
    s32 m_1A60;
};
#endif
