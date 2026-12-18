// nw::ut::MoveArray-like container found by the k1 census (g6t697): 62 rows in code.bin 0x2F0000..0x320000 carry its
// inlined constructor. Layout from the game's code: elements, end, a 30-bit capacity sharing a word with a 2-bit
// storage kind, allocator. Names are ours (no symbols).
#ifndef NW_UT_MOVEARRAY_G6T697_H
#define NW_UT_MOVEARRAY_G6T697_H
#include "types.h"

#include <stddef.h>

// the allocator interface the arrays and their owners keep: the game calls slot +8 with (size, alignment) to get
// memory and slot +0xc to give it back (g6t724; slots 0/4 are the two destructors)
namespace nw { namespace os {
class IAllocator {
public:
    virtual ~IAllocator();
    virtual void *Alloc(size_t size, u8 alignment);
    virtual void Free(void *memory);
};
} }

namespace nw { namespace ut {

enum ArrayKind { ARRAY_WRAPPER = 0, ARRAY_VARIABILITY = 1, ARRAY_FIXED = 2 };

template <typename T>
class MoveArray {
public:
    // capacity in the initialiser list, kind in the body: armcc then keeps the two bitfield writes apart
    // (and #0xc0000000, bic #0xc0000000) as the game has them; both in the body fold into one constant store.
    // g6t724: the single load/and/bic/store form needs the OWNER to have a base class (see tools/g6/ctorinf.py).
    MoveArray() : m_Elements(0), m_End(0), m_Capacity(0), m_Allocator(0) { m_Kind = ARRAY_WRAPPER; }
    explicit MoveArray(os::IAllocator *allocator, ArrayKind kind = ARRAY_VARIABILITY)
        : m_Elements(0), m_End(0), m_Capacity(0), m_Kind(kind), m_Allocator(allocator) { }

    // the default constructor's writes for a draft that still addresses the object by offset (a placement-new there
    // makes armcc test the storage pointer for null, which the game does not)
    void InitEmpty() { m_Elements = 0; m_End = 0; m_Capacity = 0; m_Allocator = 0; m_Kind = ARRAY_WRAPPER; }

    T *m_Elements;
    T *m_End;
    u32 m_Capacity : 30;
    u32 m_Kind : 2;
    os::IAllocator *m_Allocator;
};

// the same array without its allocator word (12 bytes): seen as the last member of the object code.bin 0x00308554
// builds (0x3c bytes: two MoveArray and this)
template <typename T>
class MoveArrayRange {
public:
    MoveArrayRange() : m_Elements(0), m_End(0), m_Capacity(0) { m_Kind = ARRAY_WRAPPER; }
    T *m_Elements;
    T *m_End;
    u32 m_Capacity : 30;
    u32 m_Kind : 2;
};

} }
#endif
