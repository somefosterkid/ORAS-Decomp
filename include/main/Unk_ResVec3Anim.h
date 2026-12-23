#ifndef INCLUDE_MAIN_UNK_RESVEC3ANIM_H
#define INCLUDE_MAIN_UNK_RESVEC3ANIM_H
#include "types.h"
#include "Unk_KeyLerp.h"
// Three-component member animation read by 0x004C964C. Names are guesses; only the offsets are the game's.
// A component is either a constant or a key track, chosen by a bit of the member's flags.
union Unk_ResAnimElem {
    f32 m_value;
    Unk_KeyAnim *m_anim;
};
struct Unk_ResVec3Anim {
    u8 m_0[8];
    u32 m_flags;
    u8 m_c[0x18];
    Unk_ResAnimElem m_elem[3];  // +0x24
};
struct Unk_ResVec3AnimSet {
    u8 m_0[0xc];
    Unk_ResVec3Anim **m_members;
    u32 m_count;
};
struct Unk_ResVec3AnimGroup {
    u8 m_0[0xc];
    Unk_ResVec3AnimSet *m_c;
};
// three flag masks, one per component
struct Unk_ResAnimMask3 {
    u32 x;
    u32 y;
    u32 z;
};
struct Unk_ResAnimMaskData {
    u8 m_0[0x280];
    Unk_ResAnimMask3 m_notExist;  // +0x280
    Unk_ResAnimMask3 m_constant;  // +0x28c
};
extern "C" Unk_ResAnimMaskData data_005A4700;
#endif
