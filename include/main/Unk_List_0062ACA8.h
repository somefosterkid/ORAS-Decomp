#ifndef INCLUDE_MAIN_UNK_LIST_0062ACA8_H
#define INCLUDE_MAIN_UNK_LIST_0062ACA8_H

#include "types.h"
#include "Unk_PairArray_004E56B0.h"

// The object at data_0062ACA8: a vector of 8-byte ids at +8. Names are guesses, offsets the game's.
struct Unk_Ids_0062ACA8 {
    u8 pad_0[8];
    Unk_Pair_004E56B0 *m_8;         // cleared with the two below (end of storage)
    u8 pad_C[4];
    Unk_Pair_004E56B0 *m_10;        // begin
    Unk_Pair_004E56B0 *m_14;        // end
};
class Unk_main_vtable_005DF6F4;
struct Unk_List_0062ACA8 {
    Unk_main_vtable_005DF6F4 *m_0;  // the object of data_0062F84C (0x00416524)
    u8 pad_4[4];
    Unk_Ids_0062ACA8 m_8;
};
extern Unk_List_0062ACA8 *data_0062ACA8;

#endif
