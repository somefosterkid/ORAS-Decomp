#ifndef INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_LISTPARAM_H
#define INCLUDE_DLLPOKELIST_UNK_DLLPOKELIST_LISTPARAM_H
#include "types.h"
#include "DllPokeList/PokeListWork.h"
struct PokeListPageState;
// g6t1004/g6t1099: the 32-byte list setup record the DllPokeList state steps copy from a const rodata object onto the
// stack and hand to sub_DllPokeList_00008C88 by address. Layout from 8C88/37F8 reads (byte flags; the vldmia copy
// in 0x5724 is the fpreg build copying any 32-byte block, not float fields).
// the record seen as three parts (0xC0C4, 0xC804 and 0xCF5C copy it as head word, six words, tail word)
struct Unk_DllPokeList_ListWords {
    u32 m_w[6];
};
struct Unk_DllPokeList_ListParts {
    u32 m_head;
    Unk_DllPokeList_ListWords m_body;
    u32 m_tail;
};
struct Unk_DllPokeList_ListParam {
    union {
        struct {
            u8 m_00;            // +0x00: handed to sub_DllPokeList_00007DAC with the list view (m_24->m_3c)
            u8 m_01;            // +0x01: the list mode sub_DllPokeList_000037F8 switches on (3, 0xa)
            u8 m_02;            // +0x02: set = sub_DllPokeList_0000029C on part 2, else sub_DllPokeList_000001CC
            u8 m_03;
            u8 m_04;            // +0x04: same choice for part 6
            u8 m_05;            // +0x05: same choice for part 0x15b of the +0x3c view; set also starts the 0x9e part
            u8 pad_06[2];
            u32 m_08;           // +0x08: passed to sub_DllPokeList_000005B4 when m_05 is set
            u8 m_0c;
            u8 m_0d[3];         // +0x0d: copied (as 0/1) to m_24 +0x52..0x54
            u8 m_10;            // +0x10: per-slot choice of sub_DllPokeList_000006E4 / 000005FC
            s8 m_11[4];         // +0x11: per-row flag (ldrsb); row 0 also drives sub_DllPokeList_00000484(.., flag ^ 1)
            u8 m_15[4][2];      // +0x15: per-row flag pair for sub_DllPokeList_000006D4 / 000006DC
            u8 pad_1d[3];
        };
        Unk_DllPokeList_ListParts m_parts;
    };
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
