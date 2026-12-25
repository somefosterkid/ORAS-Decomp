// code.bin 0x0041D98C: a list of 0x2c-byte entries, each live one handed to sub_main_0041D620. Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_ENTRYLIST_0041D98C_H
#define INCLUDE_MAIN_UNK_MAIN_ENTRYLIST_0041D98C_H
#include "types.h"
struct Unk_main_Entry_0041D98C {
    u8 unk_0[7];
    u8 m_7;
    u8 unk_8[0x24];
};
struct Unk_main_EntryList_0041D98C {
    virtual ~Unk_main_EntryList_0041D98C();
    u8 m_4;
    u8 m_5;
    s8 m_6;
    u8 m_7;
    Unk_main_Entry_0041D98C *m_8;
};
extern "C" void sub_main_0041D620(Unk_main_EntryList_0041D98C *self, Unk_main_Entry_0041D98C *entry);
#endif
