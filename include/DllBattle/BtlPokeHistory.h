#ifndef INCLUDE_DLLBATTLE_BTLPOKEHISTORY_H
#define INCLUDE_DLLBATTLE_BTLPOKEHISTORY_H
#include "types.h"
// one stored record of the per-turn history (8 bytes)
struct BtlHistRec {
    u8 unk_0[0x8];
};
// decoded form of a record
struct BtlHistEntry {
    u32 unk_0;
    u8 m_4;
    u8 unk_5[0x3];
};
// view of a battle pokemon: three turns of up to six records each, a count per turn and the current turn
class BtlPokeHistory {
public:
    u8 unk_0[0x172];
    BtlHistRec m_172[3][6];
    u8 m_202[3];
    u8 m_205;
};
#endif
