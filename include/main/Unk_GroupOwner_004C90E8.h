#ifndef INCLUDE_MAIN_UNK_GROUPOWNER_004C90E8_H
#define INCLUDE_MAIN_UNK_GROUPOWNER_004C90E8_H
#include "types.h"

// list of 0x48 byte entries, counted when their second word is set (0x004C90E8)
struct Unk_GroupEntry_004C90E8 {
    u32 m_0;
    u32 m_4;
    u8 pad_8[0x40];
};
struct Unk_GroupList_004C90E8 {
    const Unk_GroupEntry_004C90E8 *entries;
    u32 count;
};
class Unk_GroupEntryRef_004C90E8 {
public:
    Unk_GroupEntryRef_004C90E8(const Unk_GroupEntry_004C90E8 *entries, u32 index) : m_entries(entries), m_index(index) {}
    u32 Get4() const { return m_entries[m_index].m_4; }
private:
    const Unk_GroupEntry_004C90E8 *m_entries;
    u32 m_index;
};
struct Unk_GroupHolder_004C90E8 {
    u8 pad_0[0x10];
    const Unk_GroupList_004C90E8 *m_10;
};
struct Unk_GroupOwner_004C90E8 {
    const Unk_GroupHolder_004C90E8 *m_0;
};
#endif
