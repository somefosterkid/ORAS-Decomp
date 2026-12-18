#ifndef PTR_LIST_REMOVE_H
#define PTR_LIST_REMOVE_H
#include "types.h"

// An entry that a PtrList can hold; its +0xC word is cleared when it is removed.
struct PtrListEntry {
    u32 m_pad0[3];
    u32 m_listIndex;
};

// A vector-like list of entry pointers: elements are stored from m_begin up to m_end.
struct PtrList {
    u32 m_pad0[2];
    PtrListEntry **m_begin;
    PtrListEntry **m_end;
};

extern "C" bool sub_main_00540970(PtrList *list, PtrListEntry *entry);
#endif
