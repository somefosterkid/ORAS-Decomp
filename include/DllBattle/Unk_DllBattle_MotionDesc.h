#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MOTIONDESC_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MOTIONDESC_H
#include "types.h"

// g6t999: the 0x28-byte description DllBattle 0x000A9FF0 fills (owner + ids looked up with sub_DllBattle_00000540/518/998)
// and hands to the base constructor sub_DllBattle_00051614, which copies the words into the new object (+0x18..).
struct Unk_DllBattle_MotionDesc {
    void *owner;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 m_24;
};

#endif
