#ifndef DLLUSCONTESTMUSEUM_CONTESTMUSEUM_H
#define DLLUSCONTESTMUSEUM_CONTESTMUSEUM_H

#include "types.h"
#include <stddef.h>
#include "iface/Unk_iface_field_FieldUniqueSequence.h"

// Guessed layout: only the offsets are the game's.
class Unk_DllUSContestMuseum_Owned {
public:
    virtual ~Unk_DllUSContestMuseum_Owned();
    virtual void Unk_08();
    virtual void Finalize(); // slot +0xC
};

// The heap the museum allocates from; slot +0x34 hands out the allocator handle.
class Unk_DllUSContestMuseum_Heap {
public:
    virtual ~Unk_DllUSContestMuseum_Heap();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18();
    virtual void Unk_1C();
    virtual void Unk_20();
    virtual void Unk_24();
    virtual void Unk_28();
    virtual void Unk_2C();
    virtual void Unk_30();
    virtual void* GetAllocator(); // slot +0x34
};

// The object the museum task hangs off (only its heap is used here).
struct Unk_DllUSContestMuseum_Parent {
    u32 m_00;
    Unk_DllUSContestMuseum_Heap* m_heap; // +4
};

// The 0x34-byte helper at +0x48 of the task.
class Unk_DllUSContestMuseum_Manager {
public:
    Unk_DllUSContestMuseum_Manager(void* allocator, u32 a, u32 b, u32 c, u32 d);
    virtual ~Unk_DllUSContestMuseum_Manager();
    u8 m_pad[0x30];
};

void* operator new(size_t size, Unk_DllUSContestMuseum_Heap* heap);

// One of the 15 per-slot records (0x1C bytes, plain data).
struct Unk_DllUSContestMuseum_Slot {
    u32 m_00;
    void* m_04;
    u32 m_08;
    Unk_DllUSContestMuseum_Owned* m_0c;
    u32 m_10;
    void* m_14;
    u32 m_18;
    Unk_DllUSContestMuseum_Slot() : m_00(0), m_04(0), m_08(0), m_0c(0), m_10(0), m_14(0), m_18(0) {}
};

// g6t4380: derives field::FieldUniqueSequence (RTTI), whose constructor stores the parent at +0x4; the parent is
// the base's owner object (the game reloads it from +0x4 after the constructor's stores).
class Unk_DllUSContestMuseum_vtable_000010A4 : public Unk_iface_field_FieldUniqueSequence {
public:
    virtual ~Unk_DllUSContestMuseum_vtable_000010A4();
    virtual void vf2();  // slot 2 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf3();  // slot 3 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf4();  // slot 4 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf5();  // slot 5 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf6();  // slot 6 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf9();  // slot 9 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf10();  // slot 10 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf11();  // slot 11 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf12();  // slot 12 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf13();  // slot 13 (typeinfer: vtable of 14 slots in the binary)
    Unk_DllUSContestMuseum_vtable_000010A4(Unk_DllUSContestMuseum_Parent* parent);
    void Cleanup();
    void CleanupSlot(u32 i);
    void DeleteSlot(u32 i);
    void DeleteOwned();
    void ClearSlot(u32 i);
    void NewSlot(Unk_DllUSContestMuseum_Heap* heap, u32 i);

    Unk_DllUSContestMuseum_Parent* Parent() const { return reinterpret_cast<Unk_DllUSContestMuseum_Parent*>(m_4); }
    u32 m_08;
    Unk_DllUSContestMuseum_Slot* m_slots[15]; // +0x0C
    Unk_DllUSContestMuseum_Manager* m_owned;   // +0x48
};

#endif
