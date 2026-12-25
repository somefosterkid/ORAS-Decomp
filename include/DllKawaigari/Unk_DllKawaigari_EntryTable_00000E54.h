#ifndef INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_ENTRYTABLE_00000E54_H
#define INCLUDE_DLLKAWAIGARI_UNK_DLLKAWAIGARI_ENTRYTABLE_00000E54_H

#include "types.h"
// a counted table of 22-byte entries of eleven halfwords; names are guesses
struct Unk_DllKawaigari_Entry_00000E54 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u16 m_A;
    u16 m_C;
    u16 m_E;
    u16 m_10;
    u16 m_12;
    u16 m_14;
};

// the same table with the entries starting at +4 (the destination of 0x00000E54)
struct Unk_DllKawaigari_EntryCopy_00000E54 {
    s16 m_num;
    u16 m_2;
    Unk_DllKawaigari_Entry_00000E54 m_entries[1];
};

struct Unk_DllKawaigari_EntryTable_00000E54 {
    s16 m_num;
    Unk_DllKawaigari_Entry_00000E54 m_entries[1];
};

#endif
