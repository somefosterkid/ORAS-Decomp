#ifndef INCLUDE_MAIN_UNK_DRAWLIST_0039B1E0_H
#define INCLUDE_MAIN_UNK_DRAWLIST_0039B1E0_H
#include <new>
#include "types.h"

struct Unk_DrawSource_0039B1E0;

struct Unk_DrawMtx_0039B1E0 {
    f32 m[3][4];
};

struct Unk_DrawBone_0039B1E0 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
};

struct Unk_DrawItem_0039B1E0 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u8 m_8[8];
    Unk_DrawBone_0039B1E0 *m_10;
    s32 m_14;
    u8 m_18[8];
    f32 m_20[3];
    u8 m_2c[0xc];
};

struct Unk_DrawItemRange_0039B1E0 {
    Unk_DrawItem_0039B1E0 *m_begin;
    Unk_DrawItem_0039B1E0 *m_end;
};

struct Unk_DrawMaterial_0039B1E0 {
    u32 *m_0;
    u8 m_4[0x28];
};

struct Unk_DrawModel_0039B1E0 {
    u8 m_0;
    u8 m_1[0x33];
    Unk_DrawMaterial_0039B1E0 *m_34;
    u8 m_38[0x10];
    Unk_DrawItemRange_0039B1E0 m_48[4];
};

struct Unk_DrawSource_0039B1E0 {
    u8 m_0[0x28];
    Unk_DrawModel_0039B1E0 *m_28;
    u8 m_2c[0x20];
    Unk_DrawMtx_0039B1E0 *m_4c;
    u8 m_50[0xc];
    u8 *m_5c;
    u8 m_60[0x18];
    u8 *m_78;
    u8 m_7c[8];
    Unk_DrawMtx_0039B1E0 m_84;
    u8 m_b4[0x98];
    u8 m_14c;
};

// sort key of an entry, low word first
struct Unk_DrawKey_0039B1E0 {
    union {
        u64 m_value;
        struct {
            u32 m_low;
            u32 m_high;
        };
    };

    Unk_DrawKey_0039B1E0() {}
    explicit Unk_DrawKey_0039B1E0(u64 key) : m_low(0), m_high(0) {}
    void Set(u64 key) {
        m_high = static_cast<u32>(key >> 32);
        m_low = static_cast<u32>(key);
    }
};

// a pointer member with a converting constructor
template <typename T>
struct Unk_DrawRef_0039B1E0 {
    T *m_ptr;

    Unk_DrawRef_0039B1E0() {}
    Unk_DrawRef_0039B1E0(T *ptr) : m_ptr(ptr) {}
};

struct Unk_DrawEntry_0039B1E0 {
    Unk_DrawKey_0039B1E0 m_key;
    Unk_DrawRef_0039B1E0<Unk_DrawItem_0039B1E0> m_item;
    Unk_DrawRef_0039B1E0<Unk_DrawSource_0039B1E0> m_source;

    Unk_DrawEntry_0039B1E0() {}
    Unk_DrawEntry_0039B1E0(const Unk_DrawKey_0039B1E0 &key, Unk_DrawItem_0039B1E0 *item, Unk_DrawSource_0039B1E0 *source)
        : m_key(key), m_item(item), m_source(source) {}
    Unk_DrawEntry_0039B1E0(const Unk_DrawEntry_0039B1E0 &other)
        : m_key(other.m_key), m_item(other.m_item), m_source(other.m_source) {}
};

struct Unk_DrawAllocator_0039B1E0 {
    virtual ~Unk_DrawAllocator_0039B1E0();
    virtual void *Alloc(u32 size, s32 alignment);
    virtual void Free(void *p);
};

struct Unk_DrawList_0039B1E0 {
    Unk_DrawAllocator_0039B1E0 *m_alloc;
    Unk_DrawEntry_0039B1E0 *m_begin;
    Unk_DrawEntry_0039B1E0 *m_end;
    u32 m_capacity;

    s32 Size() const { return m_end - m_begin; }
    s32 Capacity() const { return m_capacity & ~0xC0000000; }

    static __forceinline void Construct(Unk_DrawEntry_0039B1E0 *p, const Unk_DrawEntry_0039B1E0 &value) {
        new (p) Unk_DrawEntry_0039B1E0(value);
    }

    static __forceinline void CopyEntries(Unk_DrawEntry_0039B1E0 *first, Unk_DrawEntry_0039B1E0 *last, Unk_DrawEntry_0039B1E0 *out) {
        for (; first != last; ++first, ++out) {
            Construct(out, *first);
        }
    }

    __forceinline bool Reserve(s32 n) {
        if (n <= Capacity()) {
            return true;
        }
        if (m_alloc == 0 || (m_capacity & 0xC0000000) != 0x40000000) {
            return false;
        }
        void *memory = m_alloc->Alloc(n * sizeof(Unk_DrawEntry_0039B1E0), 0x20);
        if (memory == 0) {
            return false;
        }
        Unk_DrawEntry_0039B1E0 *buf = static_cast<Unk_DrawEntry_0039B1E0 *>(memory);
        s32 size = 0;
        if (m_begin != m_end) {
            CopyEntries(m_begin, m_end, buf);
            size = Size();
        }
        if (m_begin != 0) {
            m_alloc->Free(m_begin);
        }
        m_begin = buf;
        m_end = buf + size;
        m_capacity = n | (m_capacity & 0xC0000000);
        return true;
    }

    __forceinline bool PushBack(const Unk_DrawEntry_0039B1E0 &entry) {
        bool ok = true;
        s32 capacity = Capacity();
        if (capacity <= Size()) {
            ok = Reserve(capacity == 0 ? 1 : capacity * 2);
        }
        if (ok) {
            new (m_end) Unk_DrawEntry_0039B1E0(entry);
            ++m_end;
        }
        return ok;
    }
};

#endif
