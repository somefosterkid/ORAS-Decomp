// ctorinf (g6t724): class read off the constructor code inlined in code.bin 0x00308554 (tools/g6/ctorinf.py),
// then typed by hand: the allocator and owner pointers. vtable word stored: data_005DBA74 (RTTI of that vtable:
// ...::SceneEnvironmentSetting, base nw::gfx::SceneObject; see Unk_main_vtable_005DBA74.h for the slot view).
// Members are named by offset; the base holds the members below the first array.
#ifndef UNK_MAIN_CTOR_00308554_H
#define UNK_MAIN_CTOR_00308554_H
#include <stddef.h>
#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "Unk_main_vtable_005DB83C.h"   // Unk_EntrySinkRef

// an entry of the first array: a sink that the entry may own
struct Unk_main_ctor_00308554_Entry {
    void *m_0;
    Unk_EntrySinkRef m_4;
};
// an element of the second and third array (8 bytes; only an empty destructor is seen)
struct Unk_main_ctor_00308554_Pair {
    void *m_0;
    void *m_4;
    ~Unk_main_ctor_00308554_Pair() { }
};

// the arrays of these two destroy their elements (the destructor at code.bin 0x00308620)
inline void Unk_main_ctor_00308554_ClearEntries(Unk_main_ctor_00308554_Entry *first, Unk_main_ctor_00308554_Entry *last) {
    for (Unk_main_ctor_00308554_Entry *it = first; it != last; ++it) { it->~Unk_main_ctor_00308554_Entry(); }
}
namespace nw { namespace ut {
inline void Unk_main_ctor_00308554_ClearPairs(Unk_main_ctor_00308554_Pair *first, Unk_main_ctor_00308554_Pair *last) {
    for (Unk_main_ctor_00308554_Pair *it = first; it < last; ++it) { first[it - first].~Unk_main_ctor_00308554_Pair(); }
}
inline void Unk_main_ctor_00308554_ClearArray(AllocMoveArray<Unk_main_ctor_00308554_Pair> &a) {
    Unk_main_ctor_00308554_Pair *last = a.m_End;
    for (Unk_main_ctor_00308554_Pair *it = a.m_Elements; it < last; ++it) { a.m_Elements[it - a.m_Elements].~Unk_main_ctor_00308554_Pair(); }
    a.m_End = a.m_Elements;
}
template <> inline AllocMoveArray<Unk_main_ctor_00308554_Entry>::~AllocMoveArray() {
    Unk_main_ctor_00308554_Entry *it = m_Elements;
    Unk_main_ctor_00308554_Entry *first = it;
    for (Unk_main_ctor_00308554_Entry *end = m_End; it != end; ++it) { it->~Unk_main_ctor_00308554_Entry(); }
    m_End = first;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
template <> inline AllocMoveArray<Unk_main_ctor_00308554_Pair>::~AllocMoveArray() {
    Unk_main_ctor_00308554_ClearPairs(m_Elements, m_End);
    m_End = m_Elements;
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }

class Unk_main_ctor_00308554_Base {
public:
    Unk_main_ctor_00308554_Base(nw::os::IAllocator *allocator, s32 *owner) : m_04(allocator), m_08(owner) {}
    virtual ~Unk_main_ctor_00308554_Base() {}
    static void *operator new(size_t, void *mem) throw() { return mem; }
    static void operator delete(void *) {}
    nw::os::IAllocator *m_04;
    s32 *m_08;
};

class Unk_main_ctor_00308554 : public Unk_main_ctor_00308554_Base {
public:
    Unk_main_ctor_00308554(nw::os::IAllocator *allocator, s32 *owner) : Unk_main_ctor_00308554_Base(allocator, owner) {}
    virtual ~Unk_main_ctor_00308554();
    nw::ut::AllocMoveArray<Unk_main_ctor_00308554_Entry> m_0C;
    nw::ut::AllocMoveArray<Unk_main_ctor_00308554_Pair> m_1C;
    nw::ut::AllocMoveArray<Unk_main_ctor_00308554_Pair> m_2C;
};
#endif
