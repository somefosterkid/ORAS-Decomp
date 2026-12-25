#ifndef UNK_MAIN_VTABLE_005DB818_H
#define UNK_MAIN_VTABLE_005DB818_H

#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// an element of the array at +0x8: 0x10 bytes, with a destructor that does nothing (the game's counting loop)
struct Unk_main_vtable_005DB818_Entry {
    ~Unk_main_vtable_005DB818_Entry() {}
    u32 m_0[4];
};

<<<<<<< HEAD
// the array of this class destroys its elements (code.bin 0x00541858)
namespace nw { namespace ut {
template <> inline AllocMoveArray<Unk_main_vtable_005DB818_Entry>::~AllocMoveArray() {
    Unk_main_vtable_005DB818_Entry *begin = m_Elements;
    Unk_main_vtable_005DB818_Entry *end = m_End;
    for (Unk_main_vtable_005DB818_Entry *it = begin; it < end; ++it) {
        m_Elements[it - begin].~Unk_main_vtable_005DB818_Entry();
    }
    m_End = m_Elements;
=======
// the array's destructor destroys the elements one by one (the counting loop of code.bin 0x005417D4)
namespace nw { namespace ut {
template <> inline AllocMoveArray<Unk_main_vtable_005DB818_Entry>::~AllocMoveArray() {
    Clear();
>>>>>>> oras
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }

// what the factory at code.bin 0x005416DC reads: whether the array has a fixed count, and the count
struct Unk_main_vtable_005DB818_Setup {
    u8 m_0;
    u32 m_4;
};

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).

struct Unk_main_vtable_005DB818 {
    // g6t3067: both constructors are inlined by the factory at code.bin 0x005416DC
    explicit Unk_main_vtable_005DB818(nw::os::IAllocator *allocator)
        : m_4(allocator), m_8(allocator), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0) {}
    Unk_main_vtable_005DB818(nw::os::IAllocator *allocator, u32 count)
        : m_4(allocator), m_8(count, allocator), m_18(0), m_1c(0), m_20(0), m_24(0), m_28(0) {}
    virtual ~Unk_main_vtable_005DB818();   // slots 0 and 1
    virtual void vf2();
    static void operator delete(void *) {}  // the factory allocator frees it: the D0 ends in the array destructor

    nw::os::IAllocator *m_4;   // +0x4, the allocator it was built with
    nw::ut::AllocMoveArray<Unk_main_vtable_005DB818_Entry> m_8;   // +0x8 .. +0x17
    u32 m_18;   // +0x18 [str]
    u32 m_1c;   // +0x1c [str]
    u32 m_20;   // +0x20 [str]
    u32 m_24;   // +0x24 [str]
    u8 m_28;   // +0x28 [strb]
};

#endif
