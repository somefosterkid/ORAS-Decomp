#ifndef UNK_DLLUSCONTESTVENUE_VTABLE_00001078_H
#define UNK_DLLUSCONTESTVENUE_VTABLE_00001078_H

#include "types.h"

// Names are guesses; offsets are the game's.
struct Unk_VenueObj {
    virtual ~Unk_VenueObj();
};

// object with virtual slot 3 and slot 1 (deleting destructor)
struct Unk_VenueSlot {
    virtual ~Unk_VenueSlot();
    virtual void v2();
    virtual void Release();
};

struct Unk_VenueHeap {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0A();
    virtual void v0B();
    virtual void v0C();
    virtual void* GetHandle();
};

struct Unk_VenueCtx {
    u32 m_0;
    Unk_VenueHeap* m_heap;
};

struct Unk_VenueEntry {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_VenueSlot* m_c;
    u32 m_10;
    void* m_14;
    u32 m_18;
};

class Unk_DllUSContestVenue_vtable_00001078 {
public:
    Unk_DllUSContestVenue_vtable_00001078(Unk_VenueCtx* ctx);
    virtual ~Unk_DllUSContestVenue_vtable_00001078();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    virtual void vf2(u32 a1);  // slot 2 (typeinfer: vtable of 14 slots in the binary)
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (typeinfer: vtable of 14 slots in the binary)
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

    void FreeEntries();
    void DeleteEntry(u32 i);
    Unk_VenueHeap* GetHeap();

    Unk_VenueCtx* m_ctx;
    u32 m_8;
    Unk_VenueEntry* m_entries[5];
    Unk_VenueObj* m_20;
};

#endif
