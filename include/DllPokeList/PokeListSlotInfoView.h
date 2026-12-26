#ifndef INCLUDE_DLLPOKELIST_POKELISTSLOTINFOVIEW_H
#define INCLUDE_DLLPOKELIST_POKELISTSLOTINFOVIEW_H
#include "types.h"
#include "main/Unk_sub_004C6588_Arg0.h"
struct PokeListMsgData;
struct PokeListWordSet;
// the message data and word set the number drawing call takes by value (r2:r3; 0x9850 loads them with one ldrd)
struct PokeListMsgSource {
    PokeListMsgData *m_data;
    PokeListWordSet *m_words;
};
// the object at +8 of the view: two words handed to the number drawing call
struct PokeListDrawTarget {
    u32 m_0;
    PokeListMsgData *m_4;
    PokeListWordSet *m_8;
};
// what +4 of the view points to: the words and numbers 0x10124 writes
struct PokeListSlotInfo {
    u8 unk_0[0x8];
    s32 m_8;
    u32 m_c;
    s32 m_10;
    u32 m_14;
    s32 m_18;
    u32 m_1c;
    s32 m_20;
    u8 unk_24[0x4];
    u8 m_28[4];  // [2] and [3] are drawn; [3] zero = nothing to draw
    s32 m_2c;
};
// the view DllPokeList 0x9850 draws one slot's numbers into
struct PokeListSlotInfoView {
    u32 m_0;
    PokeListSlotInfo *m_4;
    PokeListDrawTarget *m_8;
    Unk_sub_004C6588_Arg0 m_c;
};
#endif
