#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_LISTPARAM_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_LISTPARAM_H
#include "types.h"
#include "DllPokeList/PokeListParam.h"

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
// the menu object the state steps run on is PokeListCursor (DllPokeList/PokeListCursor.h)
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012370;     // 0x5724
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012390;     // 0x5CD0
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012170;     // 0x5014
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012190;     // 0x5194
extern const Unk_DllPokeList_ListParam data_DllPokeList_00012250;     // 0x47BC
extern const Unk_DllPokeList_Pair data_DllPokeList_00011238;
// g6t1099: the page -> slot byte pairs 0xC0C4 indexes by the chosen page (m_1 = the slot, < 6)
struct Unk_DllPokeList_BytePair {
    u8 m_0;
    u8 m_1;
};
extern const Unk_DllPokeList_BytePair data_DllPokeList_00011348[];
// the 4-entry row flag sets the steps hand to sub_DllPokeList_000081E8 (ldrsb per row, like ListParam::m_11)
extern const s8 data_DllPokeList_00011034[4];
extern const s8 data_DllPokeList_00011038[4];
extern const s8 data_DllPokeList_0001103C[4];
extern const s8 data_DllPokeList_00011040[4];
extern const s8 data_DllPokeList_00011044[4];
extern const s8 data_DllPokeList_00011048[4];
#endif
