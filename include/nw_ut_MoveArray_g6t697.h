// nw::ut::MoveArray-like container found by the k1 census (g6t697): 62 rows in code.bin 0x2F0000..0x320000 carry its
// inlined constructor. Layout from the game's code: elements, end, a 30-bit capacity sharing a word with a 2-bit
// storage kind, allocator. Names are ours (no symbols).
#ifndef NW_UT_MOVEARRAY_G6T697_H
#define NW_UT_MOVEARRAY_G6T697_H
#include "types.h"

namespace nw { namespace os { class IAllocator; } }

namespace nw { namespace ut {

enum ArrayKind { ARRAY_WRAPPER = 0, ARRAY_VARIABILITY = 1, ARRAY_FIXED = 2 };

template <typename T>
class MoveArray {
public:
    // capacity in the initialiser list, kind in the body: armcc then keeps the two bitfield writes apart
    // (and #0xc0000000, bic #0xc0000000) as the game has them; both in the body fold into one constant store.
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

} }
#endif
