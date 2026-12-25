#ifndef MAIN_UNK_RENDERGROUP_H
#define MAIN_UNK_RENDERGROUP_H

#include "types.h"
#include <new>
#include "nw_gfx_ResPtr.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "nw_gfx_Model_g6t888.h"

// The two sorted lists code.bin 0x00384534 builds to number the materials of the render items (names are guesses).
struct Unk_main_RenderMaterial {
    u8 m_0[0x2c0];
    u32 m_2c0;
    u8 m_2c4[0x10];
    u32 m_2d4;  // the 20-bit sort number the function hands out
};

struct Unk_main_RenderShaderRes;

struct Unk_main_RenderMaterialRes {
    u8 m_0[0x84];
    nw::gfx::ResPtr<Unk_main_RenderShaderRes> m_84;
};

struct Unk_main_RenderItem {
    u8 m_0[8];
    Unk_main_RenderMaterial *m_material;
    u8 m_c[0x14];
    Unk_main_RenderMaterialRes *m_res;
    u8 m_24[0x18];
    nw::gfx::ResMaterialData *m_3c;  // +0x3c: the material whose texture mappers 0x0039F0A4 compares
};

struct Unk_main_RenderGroup {
    u32 m_id;
    Unk_main_RenderShaderRes *m_key;
    u32 m_order;
    Unk_main_RenderItem *m_item;

    Unk_main_RenderGroup(u32 id, Unk_main_RenderShaderRes *key, u32 order, Unk_main_RenderItem *item)
        : m_id(id), m_key(key), m_order(order), m_item(item) {}
    ~Unk_main_RenderGroup() {}
};

// the distinct textures one group's material binds (code.bin 0x0039F0A4)
struct Unk_main_RenderTextureSet {
    Unk_main_RenderGroup *m_group;
    s32 m_unitCount;
    s32 m_count;
    nw::gfx::ResTextureData *m_textures[4];

    Unk_main_RenderTextureSet() : m_group(0), m_unitCount(0), m_count(0) {
        m_textures[0] = 0;
        m_textures[1] = 0;
        m_textures[2] = 0;
        m_textures[3] = 0;
    }
};

struct Unk_main_RenderGroupRange {
    Unk_main_RenderGroup *first;
    Unk_main_RenderGroup *second;

    Unk_main_RenderGroupRange(Unk_main_RenderGroup *a, Unk_main_RenderGroup *b) : first(a), second(b) {}
};

struct Unk_main_RenderGroupLists {
    u8 m_0[8];
    nw::ut::AllocMoveArray<Unk_main_RenderGroup> m_items;
    nw::ut::AllocMoveArray<Unk_main_RenderGroup> m_groups;
};

// nw::ut::ReserveRef / PushBackRef with the capacity written through a mask of the whole size word: this function keeps
// the and/orr without the bit-field's bic (0x0054104C and its twins need the bit-field form)
template <typename T> inline bool Unk_main_ReserveMasked(nw::ut::AllocMoveArray<T> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    T *elements = static_cast<T *>(array->m_Allocator->Alloc(sizeof(T) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (array->m_Elements != array->m_End) {
        nw::ut::CopyRange(array->m_Elements, array->m_End, elements);
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    u32 *word = &array->m_Size.m_Word;
    *word = (*word & 0xC0000000) | capacity;
    return true;
}
template <typename T> inline bool Unk_main_PushBackMasked(nw::ut::AllocMoveArray<T> *array, const T &value) {
    bool ok = true;
    if (!(array->Capacity() > array->Size())) {
        ok = Unk_main_ReserveMasked(array, array->Capacity() != 0 ? array->Capacity() * 2 : 1);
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

extern "C" {
// the out-of-line halves of the library sort: quick sort loop and insertion sort, by m_key and by m_order
void sub_main_005765BC(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last, s32 count);
void sub_main_00575AEC(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last);
void sub_main_00576A20(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last, s32 count);
void sub_main_00575BFC(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last);
void sub_main_0039F0A4(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last);
}

struct Unk_main_RenderGroupByKey {
    static bool Less(const Unk_main_RenderGroup &a, const Unk_main_RenderGroup &b) { return b.m_key > a.m_key; }
    static void SortLoop(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last, s32 count) {
        sub_main_005765BC(first, last, count);
    }
    static void InsertionSort(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last) {
        sub_main_00575AEC(first, last);
    }
};

struct Unk_main_RenderGroupByOrder {
    static bool Less(const Unk_main_RenderGroup &a, const Unk_main_RenderGroup &b) { return b.m_order > a.m_order; }
    static void SortLoop(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last, s32 count) {
        sub_main_00576A20(first, last, count);
    }
    static void InsertionSort(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last) {
        sub_main_00575BFC(first, last);
    }
};

// the library's inline sort driver: quick sort loop, then an insertion sort whose tail needs no bounds check
template <typename Order>
static inline void Unk_main_UnguardedInsert(Unk_main_RenderGroup *last, Unk_main_RenderGroup value) {
    Unk_main_RenderGroup *next;
    for (next = last; Order::Less(value, *--next); last = next) {
        *last = *next;
    }
    *last = value;
}

template <typename Order>
static inline void Unk_main_SortGroups(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last) {
    if (first != last) {
        Order::SortLoop(first, last, static_cast<s32>(last - first));
        if (last - first > 16) {
            Order::InsertionSort(first, first + 16);
            for (Unk_main_RenderGroup *it = first + 16; it != last; ++it) {
                Unk_main_UnguardedInsert<Order>(it, *it);
            }
        } else {
            Order::InsertionSort(first, last);
        }
    }
}

static inline Unk_main_RenderGroup *Unk_main_LowerBoundId(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last,
                                                          const Unk_main_RenderGroup &value) {
    s32 count = static_cast<s32>(last - first);
    while (count > 0) {
        s32 half = count / 2;
        Unk_main_RenderGroup *middle = first + half;
        if (middle->m_id < value.m_id) {
            first = middle + 1;
            count = count - half - 1;
        } else {
            count = half;
        }
    }
    return first;
}

static inline Unk_main_RenderGroup *Unk_main_UpperBoundId(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last,
                                                          const Unk_main_RenderGroup &value) {
    s32 count = static_cast<s32>(last - first);
    while (count > 0) {
        s32 half = count / 2;
        Unk_main_RenderGroup *middle = first + half;
        if (middle->m_id > value.m_id) {
            count = half;
        } else {
            first = middle + 1;
            count = count - half - 1;
        }
    }
    return first;
}

static inline Unk_main_RenderGroupRange Unk_main_EqualRangeId(Unk_main_RenderGroup *first, Unk_main_RenderGroup *last,
                                                              const Unk_main_RenderGroup &value) {
    s32 count = static_cast<s32>(last - first);
    while (count > 0) {
        s32 half = count / 2;
        Unk_main_RenderGroup *middle = first + half;
        if (middle->m_id < value.m_id) {
            first = middle + 1;
            count = count - half - 1;
        } else if (middle->m_id > value.m_id) {
            count = half;
        } else {
            Unk_main_RenderGroup *left = Unk_main_LowerBoundId(first, middle, value);
            Unk_main_RenderGroup *right = Unk_main_UpperBoundId(middle + 1, first + count, value);
            return Unk_main_RenderGroupRange(left, right);
        }
    }
    return Unk_main_RenderGroupRange(first, first);
}

#endif
