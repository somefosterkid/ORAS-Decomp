// Self-relative pointers of the nw::gfx binary resources: a field holding K points K bytes past the field (0 = none).
// Moved out of nw_gfx_Model_g6t888.h so that the resource headers it includes can use them.
#ifndef NW_GFX_RESPTR_H
#define NW_GFX_RESPTR_H
#include "types.h"

namespace nw { namespace gfx {

// value of a self-relative offset field
template <typename T> inline T *ResOffset(const s32 *field) {
    return *field != 0 ? reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field) : 0;
}

// the same value with the null taken by const reference (g6t921): armcc then keeps the null in a register of its own,
// which gives the game's moveq rX, rZero selects and its ldr rN, [rM, #K]! field loads (code.bin 0x0030F290)
template <typename T> inline T *ResOffsetOr(const s32 *field, T *const &none) {
    return *field != 0 ? reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field) : none;
}

// the same value with the field's address and the offset each taken once, and one null shared by all lookups of a
// function: add rA, rM, #K; ldr; cmp; addne; moveq rX, rZero without a branch (code.bin 0x002F6678)
template <typename T> inline T *ResOffsetShared(const s32 *field, u8 *const &none) {
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    s32 offset = *field;
    return reinterpret_cast<T *>(offset != 0 ? base + offset : none);
}

// the same with a literal null (code.bin 0x002F6278)
template <typename T> inline T *ResOffsetOnce(const s32 *field) {
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    s32 offset = *field;
    return offset != 0 ? reinterpret_cast<T *>(base + offset) : 0;
}

// the same as a one-pointer handle, both arms assigned (code.bin 0x00311954): the null stays in one register for every
// lookup of the function (ldr rN, [rM, #K]!; cmp; moveq rX, rZero; addne rX, rN, rM) without a stack slot, which the null
// by const reference costs at -O2
template <typename T> struct ResHandle { T *m_Data; };
template <typename T> inline ResHandle<T> ResOffsetHandle(const s32 *field) {
    ResHandle<T> handle;
    if (*field != 0) {
        handle.m_Data = reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field);
    } else {
        handle.m_Data = 0;
    }
    return handle;
}

// the handle a lookup returns by value: an empty one from the default constructor, a set one from the other (g6t3696).
// Every ResRef() of a function shares one zero register: ldr rN, [rM, #K]!; cmp; addne rX, rM, rN; moveq rX, rZero, and a
// plain return 0 beside it stays moveq #0 (code.bin 0x00311804, 0x004C4178). ResRef(0) or a ternary of pointers does not.
template <typename T> struct ResRef {
    T *m_Data;
    ResRef() : m_Data(0) {}
    explicit ResRef(T *data) : m_Data(data) {}
    bool IsValid() const { return m_Data != 0; }
};
template <typename T> inline ResRef<T> ResOffsetRef(const s32 *field) {
    if (*field != 0) {
        return ResRef<T>(reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field));
    }
    return ResRef<T>();
}

// the handle where the game reads the offset again for every lookup (code.bin 0x00307CB0, 0x004B2D98: the end and the start
// of one table each load it): offset and null are compared by const reference, and the null's own storage makes armcc read
// the field anew
template <typename T> inline ResRef<T> ResOffsetReadRef(const s32 *field) {
    const s32 &offset = *field;
    const s32 &none = 0;
    if (offset != none) {
        return ResRef<T>(reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + offset));
    }
    return ResRef<T>();
}

// walks a table of self-relative pointers (code.bin 0x004B2D98)
template <typename T> struct ResPtrIterator {
    s32 *m_Field;
    explicit ResPtrIterator(s32 *field) : m_Field(field) {}
    ResRef<T> operator*() const { return ResOffsetReadRef<T>(m_Field); }
    ResPtrIterator &operator++() { ++m_Field; return *this; }
    ResPtrIterator operator+(s32 count) const { return ResPtrIterator(m_Field + count); }
    bool operator!=(const ResPtrIterator &other) const { return m_Field != other.m_Field; }
};

// the same with the null case first: moveq rX, rZero before addne rX, rN, rM (code.bin 0x00310184)
template <typename T> inline ResRef<T> ResOffsetNullFirst(const s32 *field) {
    if (*field == 0) {
        return ResRef<T>();
    }
    return ResRef<T>(reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field));
}

// set a self-relative offset field to point at target (0 for none)
template <typename T> inline void SetResOffset(s32 *field, const T *target) {
    if (target != 0) {
        *field = static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(field));
    } else {
        *field = 0;
    }
}

// a self-relative pointer word, as resource tables hold them
template <typename T> struct ResPtr {
    s32 m_Offset;
    T *Get() { return ResOffset<T>(&m_Offset); }
    T *Ptr() { return ResOffsetOr<T>(&m_Offset, 0); }
    ResHandle<T> Handle() { return ResOffsetHandle<T>(&m_Offset); }
    ResRef<T> Ref() { return ResOffsetRef<T>(&m_Offset); }
    ResRef<T> NullFirst() { return ResOffsetNullFirst<T>(&m_Offset); }
    void Set(const T *target) { SetResOffset(&m_Offset, target); }
    // point at target, or keep the word (already 0) when there is none; the field address is taken before the test
    // (code.bin 0x0030E5B4: cmp r4, #0; add r1, r0, #0x1c; beq)
    void SetIfAny(const T *target) {
        s32 *field = &m_Offset;
        if (target != 0) {
            *field = static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(field));
        }
    }
    // point at a target known not to be null: no test (code.bin 0x00311858: add rN, rX, #K; sub r0, r0, rN; str)
    void SetNonNull(const T *target) {
        m_Offset = static_cast<s32>(reinterpret_cast<const u8 *>(target) - reinterpret_cast<u8 *>(this));
    }
};

// the target of a lookup through a handle whose set value is taken by const reference and whose empty one is the default constructor's
// (code.bin 0x00307338): add rA, rM, #K; ldr rN, [rM, #K]; cmp; addne; moveq rX, rZero, with one zero register for the
// whole function and the offset read again by the next lookup of the same field
template <typename T> inline ResRef<T> MakeResRef(T *const &data) { return ResRef<T>(data); }
template <typename T> inline T *ResOffsetLookup(const s32 *field) {
    return (*field != 0 ? MakeResRef<T>(reinterpret_cast<T *>(const_cast<u8 *>(reinterpret_cast<const u8 *>(field)) + *field))
                        : ResRef<T>()).m_Data;
}

// every separately allocated resource object starts with its type bits
struct ResSceneObjectData {
    u32 m_TypeInfo;
};

} }
#endif
