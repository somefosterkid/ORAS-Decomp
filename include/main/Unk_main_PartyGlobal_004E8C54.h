#ifndef INCLUDE_MAIN_UNK_PARTYGLOBAL_004E8C54_H
#define INCLUDE_MAIN_UNK_PARTYGLOBAL_004E8C54_H
#include "types.h"
#include "main/Unk_PartyOwner_004A6EE4.h"

// the global object of sub_0014E380(), as 0x004E8C54 reads it: the party owner at +0x1C (names are ours)
struct Unk_main_PartyGlobal_004E8C54 {
    u8 m_00[0x1C];
    Unk_PartyOwner_004A6EE4 *m_1c;
};

#endif
