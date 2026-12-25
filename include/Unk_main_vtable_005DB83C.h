#ifndef UNK_MAIN_VTABLE_005DB83C_H
#define UNK_MAIN_VTABLE_005DB83C_H

#include "types.h"

#include "nw_gfx_SceneNode_g6t888.h"

// Guessed: the receiver of a list's entries (slot 3 takes one entry); a gfx object, so it is owned through its allocator.
class Unk_EntrySink : public nw::gfx::GfxObject {
public:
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

class Unk_main_vtable_005DDCE4;

// The sink pointer and its ownership flag, destroyed through the sink's own allocator when owned.
struct Unk_EntrySinkRef {
    nw::gfx::GfxObject* m_p;
    nw::gfx::GfxDeleter m_owns;
    explicit Unk_EntrySinkRef(nw::gfx::GfxObject* p) : m_p(p), m_owns(true) {}
    ~Unk_EntrySinkRef() {
        nw::gfx::GfxObject* sink = m_p;
        if (sink != 0 && m_owns.m_IsOwner) {
            sink->~GfxObject();
            sink->m_Allocator->Free(sink);
        }
    }
};

// Guessed: forwards the entries of a list to its sink, and owns the sink when m_c is set.
class Unk_main_vtable_005DB83C : public nw::gfx::GfxObject {
public:
    Unk_main_vtable_005DB83C(nw::os::IAllocator* allocator, nw::gfx::GfxObject* sink) : nw::gfx::GfxObject(allocator), m_8(sink) {}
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
    Unk_EntrySinkRef m_8;  // +0x8: the sink and whether this object owns it
};

#endif
