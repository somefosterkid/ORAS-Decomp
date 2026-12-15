#ifndef UNK_MAIN_VTABLE_005DB83C_H
#define UNK_MAIN_VTABLE_005DB83C_H

#include "types.h"

// Guessed: slot 3 of an allocator frees a block.
class Unk_EntryAllocator {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Free(void* ptr);
};

// Guessed: the receiver of a list's entries (slot 3 takes one entry); owned through an allocator.
class Unk_EntrySink {
public:
    virtual ~Unk_EntrySink();
    virtual void vf2();
    virtual void OnEntry(void* entry);
    Unk_EntryAllocator* m_4;
};

// Guessed: a list owner holding a vector of entry pointers at +0x164.
class Unk_EntryList {
public:
    u8 m_pad[0x164];
    void** m_begin;
    void** m_end;
};

// Guessed: forwards the entries of a list to its sink, and owns the sink when m_C is set.
class Unk_main_vtable_005DB83C {
public:
    virtual ~Unk_main_vtable_005DB83C();
    void SendEntries(Unk_EntryList* list);
    void SendEntriesB(Unk_EntryList* list);
    void SendEntriesC(Unk_EntryList* list);
    u32 m_4;
    Unk_EntrySink* m_8;
    bool m_C;
};

#endif
