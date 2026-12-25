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

// Guessed: the sink pointer and its ownership flag.
struct Unk_EntrySinkRef {
    Unk_EntrySink* m_p;
    bool m_owns;
    ~Unk_EntrySinkRef() {
        Unk_EntrySink* sink = m_p;
        if (sink != 0 && m_owns) {
            sink->~Unk_EntrySink();
            sink->m_4->Free(sink);
        }
    }
};

// Guessed: forwards the entries of a list to its sink, and owns the sink when m_c is set.
class Unk_main_vtable_005DB83C {
public:
    virtual ~Unk_main_vtable_005DB83C();
    // empty: the game's deleting destructor tail-branches and frees nothing
    void operator delete(void *) {}
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf14();  // slot 14 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf15();  // slot 15 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf16();  // slot 16 (typeinfer: vtable of 18 slots in the binary)
    virtual void vf17();  // slot 17 (typeinfer: vtable of 18 slots in the binary)
    void SendEntries(Unk_EntryList* list);
    void SendEntriesB(Unk_EntryList* list);
    void SendEntriesC(Unk_EntryList* list);
    u32 m_4;
    Unk_EntrySinkRef m_8;
};

#endif
