// Handles and iterators over the tables and dictionaries of nw::gfx resources (g6t3875, from code.bin 0x0039D3A8, which
// walks models, shapes, primitive sets, primitives and index streams with them). Names are ours.
// Every lookup reads its offset field again and all of them share one zero register: compile with the default or fpreg
// flags; under O2 the reads are folded or a stack slot is left.
#ifndef NW_GFX_RESITERATOR_H
#define NW_GFX_RESITERATOR_H

#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"

namespace nw { namespace gfx {

// a resource handle: one pointer, copied by its own copy constructor (ResRef has none and gives other registers)
template <typename T> struct ResObject {
    T *m_Data;
    ResObject() {}
    explicit ResObject(T *data) : m_Data(data) {}
    ResObject(const ResObject &other) : m_Data(other.m_Data) {}
    ResObject &operator=(const ResObject &other) { m_Data = other.m_Data; return *this; }
    bool IsValid() const { return m_Data != 0; }
};

// the target of an offset field and the handle on it, each an inline call of its own: without these two layers the game's
// mov r0, r1; ldr r2, [r1, #K]! at a table's end becomes add r1, r0, #K; ldr r2, [r0, #K]
template <typename T> __forceinline T *ResTarget(const s32 *field) { return ResOffsetLookup<T>(field); }
template <typename T> __forceinline ResObject<T> MakeResObject(T *data) { return ResObject<T>(data); }

// walks a table of self-relative pointers; *it is the handle of the entry's target
template <typename T> struct ResTableIterator {
    ResPtr<T> *m_Entry;
    ResTableIterator() {}
    explicit ResTableIterator(ResPtr<T> *entry) : m_Entry(entry) {}
    ResTableIterator(const ResTableIterator &other) : m_Entry(other.m_Entry) {}
    ResObject<T> operator*() const { return MakeResObject<T>(ResTarget<T>(&m_Entry->m_Offset)); }
    ResTableIterator &operator++() { ++m_Entry; return *this; }
    ResTableIterator operator+(s32 count) const { return ResTableIterator(m_Entry + count); }
    bool operator!=(ResTableIterator other) const { return m_Entry != other.m_Entry; }
};

// walks the entries of a dictionary
struct ResDicIterator {
    ResDicEntry *m_Entry;
    ResDicIterator() {}
    explicit ResDicIterator(ResDicEntry *entry) : m_Entry(entry) {}
    template <typename T> ResObject<T> Value() const { return MakeResObject<T>(ResTarget<T>(&m_Entry->m_ValueOffset)); }
    ResDicIterator &operator++() { ++m_Entry; return *this; }
    ResDicIterator operator+(s32 count) const { return ResDicIterator(m_Entry + count); }
    bool operator!=(const ResDicIterator &other) const { return m_Entry != other.m_Entry; }
};

// first and past-the-end entry of dictionary number index of a graphics file
__forceinline ResDicIterator DicBegin(const ResGraphicsFile &file, int index) {
    ResObject<ResDicData> dic = MakeResObject<ResDicData>(ResTarget<ResDicData>(&file.m_Data->m_Dics[index].m_Dic.m_Offset));
    return ResDicIterator(dic.m_Data != 0 ? dic.m_Data->m_Entries : 0);
}
__forceinline ResDicIterator DicEnd(const ResGraphicsFile &file, int index) {
    return DicBegin(file, index) + file.m_Data->m_Dics[index].m_Count;
}

} }

#endif
