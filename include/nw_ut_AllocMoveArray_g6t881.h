// nw::ut allocator-first move array (g6t881 hand rebuild of code.bin 0x002FA0B8: words 365 -> 257, aligned 279 -> 186,
// size 1472 vs the game's 1468). Layout from the game's code: allocator, elements, end, then a 30-bit capacity sharing
// a word with a 2-bit kind (nw_ut_MoveArray_g6t697.h is the same container with the allocator last). Names are ours.
// What the game's code shows, and what each member below reproduces:
//   count constructor   old word & 0xC0000000 | count, then the kind cleared (and, orr, bic: no mask on count)
//   operator=           the argument's four words are read first, this is copied into it (elements, end, size,
//                       allocator), then the saved words are stored: a swap, the argument's destructor frees the old
//   copy constructor    moves: the source keeps its allocator and kind, loses elements, end and capacity
//   destructor          end = elements, then Free through the allocator when both are set. An element type with a
//                       destructor uses the out-of-line one (specialise ~AllocMoveArray to call it)
#ifndef NW_UT_ALLOCMOVEARRAY_G6T881_H
#define NW_UT_ALLOCMOVEARRAY_G6T881_H
#include "types.h"
#include "nw_ut_MoveArray_g6t697.h"

namespace nw { namespace ut {

// The capacity word is an object with a constructor of its own (g6t3839): only then armcc keeps the clearing of the
// capacity and of the kind apart (ldr; and #0xc0000000; bic #0xc0000000; str, code.bin 0x002F0AC8), and only with the
// word in a local both use one register.
struct MoveArraySize {
    struct SizeBits {
        u32 m_Capacity : 30;
        u32 m_Kind : 2;
    };
    MoveArraySize() {}
    explicit MoveArraySize(u32 capacity) {
        u32 word = m_Word;
        word &= 0xC0000000;
        word |= capacity;
        m_Word = word;
    }
    void SetKind(ArrayKind kind) {
        u32 word = m_Word;
        word &= ~0xC0000000;
        word |= static_cast<u32>(kind) << 30;
        m_Word = word;
    }

    union {
        struct {
            u32 m_Capacity : 30;
            u32 m_Kind : 2;
        };
        SizeBits m_Bits;   // the same two fields as one object, for the copies
        u32 m_Word;
    };
};

// the allocator-first array of this family: allocator, elements, end, 30-bit capacity + 2-bit kind
template <typename T>
class AllocMoveArray {
public:
    AllocMoveArray() : m_Allocator(0), m_Elements(0), m_End(0) { m_Size.m_Capacity = 0; m_Size.m_Kind = ARRAY_WRAPPER; }
    // no storage and no allocator, for a member of an object the constructor builds (code.bin 0x002F0AC8)
    explicit AllocMoveArray(ArrayKind kind) : m_Allocator(0), m_Elements(0), m_End(0), m_Size(0u) { m_Size.SetKind(kind); }
    explicit AllocMoveArray(os::IAllocator *allocator)
        : m_Allocator(allocator), m_Elements(0), m_End(0) { m_Size.m_Capacity = 0; m_Size.m_Kind = ARRAY_VARIABILITY; }
    AllocMoveArray(s32 count, os::IAllocator *allocator) : m_Allocator(allocator) {
        // 0x002FA0B8: the null arm first (words 338 -> 245 against the other order)
        if (count == 0) {
            m_Elements = 0;
        } else {
            m_Elements = static_cast<T *>(allocator->Alloc(sizeof(T) * count, 0x20));
        }
        m_End = m_Elements;
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | count;
        m_Size.m_Kind = ARRAY_WRAPPER;
    }
    // code.bin 0x0039C5F4: the same, elements and end both taken from the new buffer (m_Elements is not read back)
    AllocMoveArray(os::IAllocator *allocator, s32 count) : m_Allocator(allocator) {
        m_End = m_Elements = count == 0 ? 0 : static_cast<T *>(allocator->Alloc(sizeof(T) * count, 0x20));
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | count;
        m_Size.m_Kind = ARRAY_WRAPPER;
    }
    // g6t888: wrap a buffer the caller allocated (code.bin 0x00318F00): allocator, elements, end, capacity, kind cleared
    AllocMoveArray(T *elements, s32 count, os::IAllocator *allocator)
        : m_Allocator(allocator), m_Elements(elements), m_End(elements) {
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | count;
        m_Size.m_Kind = ARRAY_WRAPPER;
    }
    // for an owner that builds the array in its constructor (code.bin 0x003171E0). The order of these writes is the
    // game's: with no other write between capacity and kind, armcc folds the two bitfield writes into one constant.
    struct Empty {};
    explicit AllocMoveArray(Empty) {
        m_Elements = 0; m_End = 0; m_Size.m_Capacity = 0; m_Allocator = 0; m_Size.m_Kind = ARRAY_WRAPPER;
    }
    // inline storage that belongs to the owner: no allocator
    AllocMoveArray(T *storage, s32 capacity, ArrayKind kind) : m_Allocator(0), m_Elements(storage) {
        m_Size.m_Capacity = capacity; m_End = storage; m_Size.m_Kind = kind;
    }
    // capacity only: the derived array sets the kind (FixedMoveArray, code.bin 0x002FCCDC)
    AllocMoveArray(os::IAllocator *allocator, T *elements, s32 count)
        : m_Allocator(allocator), m_Elements(elements), m_End(elements) {
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | count;
    }
    // copying moves the storage out of the source
    AllocMoveArray(const AllocMoveArray &other)
        : m_Allocator(other.m_Allocator), m_Elements(other.m_Elements), m_End(other.m_End) {
        m_Size.m_Bits = other.m_Size.m_Bits;
        const_cast<AllocMoveArray &>(other).Release();
    }
    ~AllocMoveArray() {
        m_End = m_Elements;
        if (m_Allocator != 0 && m_Elements != 0) {
            m_Allocator->Free(m_Elements);
        }
    }
    AllocMoveArray &operator=(AllocMoveArray other) {
        if (this != &other) {
            os::IAllocator *allocator = other.m_Allocator;
            T *elements = other.m_Elements;
            T *end = other.m_End;
            MoveArraySize::SizeBits size = other.m_Size.m_Bits;
            other.m_Elements = m_Elements;
            other.m_End = m_End;
            other.m_Size.m_Bits = m_Size.m_Bits;
            other.m_Allocator = m_Allocator;
            m_Allocator = allocator;
            m_Elements = elements;
            m_End = end;
            m_Size.m_Bits = size;
        }
        return *this;
    }
    // g6t3417: the same swap with the size read as one word and the allocator stored last: closer in code.bin 0x0031B154
    // (aligned 33 -> 27) and 0x0031B448 (197 -> 188), farther in the 15 kept drafts that use operator= above
    void MoveFrom(AllocMoveArray other) {
        if (this != &other) {
            u32 size = other.m_Size.m_Word;
            os::IAllocator *allocator = other.m_Allocator;
            T *end = other.m_End;
            T *elements = other.m_Elements;
            other.m_Elements = m_Elements;
            other.m_End = m_End;
            other.m_Size.m_Bits = m_Size.m_Bits;
            other.m_Allocator = m_Allocator;
            m_Elements = elements;
            m_End = end;
            m_Size.m_Word = size;
            m_Allocator = allocator;
        }
    }
    void Release() { m_Elements = 0; m_End = 0; m_Size.m_Capacity = 0; }
    // g6t888: the game's inline re-seat after a successful Alloc (code.bin 0x00313468): clear, free the old storage
    // through the old allocator, then take the new buffer as an empty array of capacity count, kind cleared
    void Reset(T *elements, s32 count, os::IAllocator *allocator) {
        m_End = m_Elements;
        if (m_Allocator != 0 && m_Elements != 0) {
            m_Allocator->Free(m_Elements);
        }
        m_Elements = elements;
        m_Allocator = allocator;
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | count;
        m_Size.m_Kind = ARRAY_WRAPPER;
        m_End = elements;
    }
    // g6t888: re-seat for an element type the game destroys one by one (code.bin 0x003144CC): destroy, clear, free,
    // then take elements with end and capacity given, kind set last
    void Assign(T *elements, T *end, s32 capacity, os::IAllocator *allocator, ArrayKind kind) {
        for (T *it = m_Elements; it < m_End; ++it) {
            it->~T();
        }
        m_End = m_Elements;
        if (m_Allocator != 0 && m_Elements != 0) {
            m_Allocator->Free(m_Elements);
        }
        m_Allocator = allocator;
        m_Elements = elements;
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | capacity;
        m_End = end;
        m_Size.m_Kind = kind;
    }
    s32 Capacity() const { return m_Size.m_Capacity; }
    // g6t888: grow to capacity (code.bin 0x0031C5B4): only a growable array with an allocator can; the elements are
    // copied into the new storage and the old storage freed
    bool Reserve(s32 capacity) {
        if (Capacity() >= capacity) {
            return true;
        }
        if (m_Allocator == 0 || (m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
            return false;
        }
        T *elements = static_cast<T *>(m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
        if (elements == 0) {
            return false;
        }
        T *to = elements;
        T *end = m_End;
        for (T *from = m_Elements; from != end; ++from, ++to) {
            if (to != 0) {
                *to = *from;
            }
        }
        s32 size = Size();
        if (m_Elements != 0) {
            m_Allocator->Free(m_Elements);
        }
        m_End = elements + size;
        m_Elements = elements;
        m_Size.m_Word = (m_Size.m_Word & 0xC0000000) | capacity;
        return true;
    }
    // g6t888: set the size (code.bin 0x002F197C): shrink (never below 0), or grow within a reserve; when the reserve
    // fails the array takes its whole capacity
    void Resize(s32 count) {
        if (count < Size()) {
            if (count < 0) {
                count = 0;
            }
            m_End = m_Elements + count;
        } else {
            if (!Reserve(count)) {
                count = Capacity();
            }
            m_End = m_Elements + count;
        }
    }
    // g6t888: Reserve / Resize for an element class with its own placement new (code.bin 0x00307DE0): elements are
    // copy-constructed (moved) into the new storage; shrinking destroys the cut elements, growing default-constructs
    bool ReserveObjects(s32 capacity) {
        if (!(capacity > Capacity())) {
            return true;
        }
        if (m_Allocator == 0 || (m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
            return false;
        }
        T *elements = static_cast<T *>(m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
        if (elements == 0) {
            return false;
        }
        s32 size = 0;
        if (m_Elements != m_End) {
            MoveRange(m_Elements, m_End, elements);
            size = Size();
        }
        if (m_Elements != 0) {
            m_Allocator->Free(m_Elements);
        }
        m_Elements = elements;
        m_End = elements + size;
        SetCapacityBits(m_Size.m_Word, capacity);
        return true;
    }
    void ResizeObjects(s32 count) {
        if (count < Size()) {
            if (count < 0) {
                count = 0;
            }
            for (s32 i = count; i < Size(); i++) {
                m_Elements[i].~T();
            }
        } else {
            if (!ReserveObjects(count)) {
                count = Capacity();
            }
            s32 i = Size();
            if (count > i) {
                do {
                    new (&m_Elements[i]) T();
                    i++;
                } while (i < count);
            }
        }
        m_End = m_Elements + count;
    }
    static void MoveRange(T *from, T *end, T *to) {
        do {
            new (to) T(*from);
            ++from;
            ++to;
        } while (from != end);
    }
    // write the capacity into the shared word, keeping the kind bits
    static void SetCapacityBits(u32 &word, s32 capacity) {
        word = (word & 0xC0000000) | capacity;
    }
    // append, doubling the capacity when full; false when the array cannot grow
    bool PushBack(T value) {
        bool ok = true;
        if (!(Capacity() > Size())) {
            ok = Reserve(Capacity() == 0 ? 1 : Capacity() * 2);
        }
        if (ok) {
            T *slot = m_End;
            if (slot != 0) {
                *slot = value;
            }
            m_End = m_End + 1;
        }
        return ok;
    }
    // append without a capacity check (the callers reserved count first); the null test is placement new's
    void PushBackFast(T value) {
        T *slot = m_End;
        m_End = slot + 1;
        if (slot != 0) {
            *slot = value;
        }
    }
    // empty the array: destroy each element, keep the storage. The walk reaches the element through m_Elements: with an
    // element type that has an empty destructor armcc then leaves the game's counting loop unrolled by two
    // (code.bin 0x00540CB8 word for word, 0x00384534)
    void Clear() {
        T *end = m_End;
        for (T *it = m_Elements; it < end; ++it) {
            m_Elements[it - m_Elements].~T();
        }
        m_End = m_Elements;
    }
    s32 Size() const { return static_cast<s32>(m_End - m_Elements); }
    T &operator[](s32 i) { return m_Elements[i]; }
    T *Begin() { return m_Elements; }
    T *End() { return m_End; }

    os::IAllocator *m_Allocator;
    T *m_Elements;
    T *m_End;
    MoveArraySize m_Size;
};

// The append that code.bin instantiates out of line (0x0054104C, 0x00541170, 0x00541374) and inlines into the scene
// visitors. Free functions on array N of an owner (ArrayAt<N>(owner): the visitors keep the owner's address and
// reach the array by its offset), the value taken by reference; the grow path copies the elements with
// placement new and counts them only when there were any (the game joins that branch before reading the old buffer).
template <typename T> inline void CopyRange(T *from, T *end, T *to) {
    if (from != end) {
        do {
            new (to) T(*from);
            ++from;
            ++to;
        } while (from != end);
    }
}
// g6t3839: Reserve and Resize as the evaluators inline them (code.bin 0x002F01CC, 0x002F03E0): the members are read again
// for every test, the size is counted only when there were elements to copy.
template <typename T> __forceinline bool ReserveArray(AllocMoveArray<T> *array, s32 capacity) {
    T *elements;
    if (!(array->Capacity() >= capacity)) {
        if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
            return false;
        }
        elements = static_cast<T *>(array->m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
        if (elements == 0) {
            return false;
        }
        {   // the size lives until the elements are set, not longer (0x002F03E0: 42 -> 31 instructions)
            s32 size = 0;
            if (array->m_Elements != array->m_End) {
                CopyRange(array->m_Elements, array->m_End, elements);
                size = array->Size();
            }
            if (array->m_Elements != 0) {
                array->m_Allocator->Free(array->m_Elements);
            }
            array->m_End = elements + size;
            array->m_Elements = elements;
        }
        array->m_Size.m_Word = (array->m_Size.m_Word & 0xC0000000) | capacity;
        return true;
    }
    return true;
}
template <typename T> __forceinline void ResizeArray(AllocMoveArray<T> &array, s32 count) {
    if (count < static_cast<s32>(array.m_End - array.m_Elements)) {
        if (count < 0) {
            count = 0;
        }
        array.m_End = array.m_Elements + count;
    } else {
        if (!ReserveArray(&array, count)) {
            count = array.Capacity();
        }
        array.m_End = array.m_Elements + count;
    }
}
template <int N, typename T> inline AllocMoveArray<T> &ArrayAt(AllocMoveArray<T> *arrays) {
    return arrays[N];
}
template <int N, typename T, typename Owner> inline bool ReserveAt(Owner *owner, s32 capacity) {
    if (ArrayAt<N>(owner).Capacity() >= capacity) {
        return true;
    }
    if (ArrayAt<N>(owner).m_Allocator == 0 || (ArrayAt<N>(owner).m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(ArrayAt<N>(owner).m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (ArrayAt<N>(owner).m_Elements != ArrayAt<N>(owner).m_End) {
        CopyRange(ArrayAt<N>(owner).m_Elements, ArrayAt<N>(owner).m_End, elements);
        size = static_cast<s32>(ArrayAt<N>(owner).m_End - ArrayAt<N>(owner).m_Elements);
    }
    if (ArrayAt<N>(owner).m_Elements != 0) {
        ArrayAt<N>(owner).m_Allocator->Free(ArrayAt<N>(owner).m_Elements);
    }
    ArrayAt<N>(owner).m_End = elements + size;
    ArrayAt<N>(owner).m_Elements = elements;
    u32 *word = &ArrayAt<N>(owner).m_Size.m_Word;
    *word = (*word & 0xC0000000) | capacity;
    return true;
}
template <int N, typename Owner, typename T> inline bool PushBackAt(Owner *owner, const T &value) {
    bool ok = true;
    if (!(ArrayAt<N>(owner).Capacity() > static_cast<s32>(ArrayAt<N>(owner).m_End - ArrayAt<N>(owner).m_Elements))) {
        ok = ReserveAt<N, T>(owner, ArrayAt<N>(owner).Capacity() != 0 ? ArrayAt<N>(owner).Capacity() * 2 : 1);
    }
    if (ok) {
        T *slot = ArrayAt<N>(owner).m_End;
        if (slot != 0) {
            *slot = value;
        }
        ArrayAt<N>(owner).m_End = ArrayAt<N>(owner).m_End + 1;
    }
    return ok;
}

// the append on one array (0x0054104C, 0x00541170, 0x00541374): the same source on a plain array argument
template <typename T> inline bool ReserveRef(AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(array->m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (array->m_Elements != array->m_End) {
        CopyRange(array->m_Elements, array->m_End, elements);
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    array->m_Size.m_Capacity = static_cast<u32>(capacity);
    return true;
}
template <typename T> inline bool PushBackRef(AllocMoveArray<T> *array, const T &value) {
    bool ok = true;
    if (!(array->Capacity() > array->Size())) {
        ok = ReserveRef(array, array->Capacity() != 0 ? array->Capacity() * 2 : 1);
    }
    if (ok) {
        T *slot = array->m_End;
        if (slot != 0) {
            *slot = value;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}

// The append inlined whole into its caller (g6t3421: code.bin 0x0038408C word for word). It differs from ReserveRef /
// PushBackRef in what the game shows: the capacity is read once per function, the target of the copy is named before
// the source, the loop is a guarded for, and the capacity is stored through a reference to its word without a mask.
template <typename T> __forceinline bool ReserveInlined(AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(array->m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    T *to = elements;
    T *from = array->m_Elements;
    T *end = array->m_End;
    if (from != end) {
        for (; from != end; ++from, ++to) {
            new (to) T(*from);
        }
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    AllocMoveArray<T>::SetCapacityBits(array->m_Size.m_Word, capacity);
    return true;
}
template <typename T> __forceinline bool PushBackInlined(AllocMoveArray<T> *array, const T &value) {
    bool ok = true;
    s32 capacity = array->Capacity();
    if (!(capacity > array->Size())) {
        ok = ReserveInlined(array, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        T *slot = array->m_End;
        if (slot != 0) {
            *slot = value;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}

// The append inlined whole into its caller when the elements are single words (g6t3905: the scene node's child list,
// code.bin 0x0031C5B4 and 0x002EAD58). The copy is
// CopyRange, so the source range and the new buffer meet the empty test before the buffer is named.
template <typename T> __forceinline bool GrowInlined(AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(array->m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (array->m_Elements != array->m_End) {
        CopyRange(array->m_Elements, array->m_End, elements);
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    AllocMoveArray<T>::SetCapacityBits(array->m_Size.m_Word, capacity);
    return true;
}
// value by value: 0x0031C5B4 keeps the element in its own register only so
template <typename T> __forceinline bool AppendInlined(AllocMoveArray<T> *array, T value) {
    bool ok = true;
    s32 capacity = array->Capacity();
    if (!(capacity > array->Size())) {
        ok = GrowInlined(array, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        T *slot = array->m_End;
        if (slot != 0) {
            *slot = value;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}

} }
#endif
