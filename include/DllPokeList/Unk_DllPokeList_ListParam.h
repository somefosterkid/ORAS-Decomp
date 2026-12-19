#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_LISTPARAM_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_LISTPARAM_H
#include "types.h"
#include "DllPokeList/PokeListWork.h"
struct PokeListPageState;
// g6t1004: the 8-float parameter block the DllPokeList state steps (0x5724, 0x5CD0, 0xD7C0, ...) copy from a const
// table (vldmia/vstmia of s0-s7) and hand to sub_DllPokeList_00008C88 by address. Field meanings unknown.
struct Unk_DllPokeList_ListParam {
    f32 m_00;
    f32 m_04;
    f32 m_08;
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
};
// the two-float pair the steps copy from a const table into the menu at +0x38
struct Unk_DllPokeList_Pair {
    f32 m_0;
    f32 m_4;
};
// g6t1004: a two-word entry of the const table at 0x00011000 (0xD7C0 copies entry 46 or 53 into its +0x11c pair)
struct Unk_DllPokeList_WordPair {
    u32 m_0;
    u32 m_4;
};
extern const Unk_DllPokeList_WordPair data_DllPokeList_00011000[];
// g6t1040: the 12-byte member at +0x11c of the DllPokeList step objects (f_DllPokeList_0000DA70, 0xE1C8, 0xDC38): a table pair copied in,
// the third word (the step counter, +0x124 of the object) cleared by the same store (ldm r0,r1 / stm r0,r1,rZero).
struct Unk_DllPokeList_PairStep {
    Unk_DllPokeList_WordPair m_pair;
    u32 m_8;
    Unk_DllPokeList_PairStep(const Unk_DllPokeList_WordPair &p) : m_pair(p), m_8(0) {}
};
// the menu object the state steps run on: +0x38 the pair, +0x40 the step counter
struct Unk_DllPokeList_StepMenu {
    u8 pad_00[0xc];
    u32 m_c;                    // +0xc: the list view handle
    u8 pad_10[0xc];
    PokeListPageState *m_1c;    // +0x1c: the page list state
    u8 pad_20[0x4];
    PokeListWork *m_24;         // +0x24
    u8 pad_28[0x8];
    u8 m_30;                    // +0x30: a swap is in progress
    u8 m_31;                    // +0x31: the page being moved (7 = cancelled)
    u8 pad_32[0x6];
    Unk_DllPokeList_Pair m_38;
    s32 m_40;
};
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012370;     // 0x5724
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012390;     // 0x5CD0
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012170;     // 0x5014
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012190;     // 0x5194
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012250;     // 0x47BC
extern const Unk_DllPokeList_Pair data_DllPokeList_00011238;
#endif
