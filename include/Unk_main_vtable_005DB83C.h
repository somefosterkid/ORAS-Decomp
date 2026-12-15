#ifndef UNK_MAIN_VTABLE_005DB83C_H
#define UNK_MAIN_VTABLE_005DB83C_H

#include "types.h"

// Guessed: the receiver of a list's entries (slot 3 takes one entry). Names guessed.
class Unk_EntrySink {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void OnEntry(void* entry);
};

// Guessed: a list owner holding a vector of entry pointers at +0x164.
class Unk_EntryList {
public:
    u8 m_pad[0x164];
    void** m_begin;
    void** m_end;
};

// Guessed: forwards the entries of a list to its sink.
class Unk_main_vtable_005DB83C {
public:
    virtual ~Unk_main_vtable_005DB83C();
    void SendEntries(Unk_EntryList* list);
    void SendEntriesB(Unk_EntryList* list);
    void SendEntriesC(Unk_EntryList* list);
    u32 m_4;
    Unk_EntrySink* m_8;
};

#endif
