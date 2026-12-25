#ifndef INCLUDE_MAIN_UNK_ENTRYLIST_004C6E18_H
#define INCLUDE_MAIN_UNK_ENTRYLIST_004C6E18_H
#include "types.h"

// counted list of 60 byte entries searched by id (0x004C6E18, 0x004C6E80)
struct Unk_Entry_004C6E18 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u8 pad_6[0x36];
};
struct Unk_EntryList_004C6E18 {
    s32 count;
    Unk_Entry_004C6E18 entries[1];
};
struct Unk_EntryOwner_004C6E18 {
    u8 pad_0[4];
    const Unk_EntryList_004C6E18 *m_4;
};
// reference to one entry of a list
class Unk_EntryRef_004C6E18 {
public:
    Unk_EntryRef_004C6E18(const Unk_EntryList_004C6E18 *list, s32 index) : m_list(list), m_index(index) {}
    u16 Get0() const { return m_list->entries[m_index].m_0; }
    u16 Get2() const { return m_list->entries[m_index].m_2; }
    u16 Get4() const { return m_list->entries[m_index].m_4; }
private:
    const Unk_EntryList_004C6E18 *m_list;
    s32 m_index;
};
#endif
