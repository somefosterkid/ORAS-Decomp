#ifndef UNK_MAIN_00313C00_NODE_H
#define UNK_MAIN_00313C00_NODE_H
#include "types.h"
class Unk_main_0031C2E8;
// the node's table of animation groups (names are placeholders by offset)
struct Unk_main_00313C00_Binding {
    u8 m_00[0xc];
    Unk_main_0031C2E8 **m_0C;
};
// a flag kept in a small record and handed to the group's initialisation
struct Unk_main_00313C00_Flag {
    explicit Unk_main_00313C00_Flag(s8 value) : m_Value(value) {}
    s8 m_Value;
};
// one entry of a resource dictionary
struct Unk_main_00313C00_DicEntry {
    u32 m_00;
    u16 m_04;
    u16 m_06;
    s32 m_08;
    s32 m_OfsData;
};
struct Unk_main_00313C00_Dic {
    u8 m_00[0x1c];
    Unk_main_00313C00_DicEntry m_Entry[1];
};
// the part of the scene node resource used here
struct Unk_main_00313C00_Res {
    u8 m_00[0x28];
    s32 m_Count;
    s32 m_OfsDic;
};
struct Unk_main_00313C00_Node {
    u8 m_00[0x8];
    Unk_main_00313C00_Res *m_08;
    u8 m_0C[0x28 - 0xc];
    Unk_main_00313C00_Binding *m_28;
    u8 m_2C[0x148 - 0x2c];
    Unk_main_0031C2E8 *m_148;
    s32 m_14C;
    Unk_main_0031C2E8 *m_150;
    s32 m_154;
    u8 m_158[0x1f7 - 0x158];
    u8 m_1F7;

    bool IsFlagOn(u32 mask) const { return (m_1F7 & mask) == mask; }
};
#endif
