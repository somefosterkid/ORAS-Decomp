#ifndef MAIN_UNK_RENDERGROUP_H
#define MAIN_UNK_RENDERGROUP_H

#include "types.h"
#include <new>
#include "nw_gfx_ResPtr.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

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

struct Unk_main_RenderGroupRange {
    Unk_main_RenderGroup *first;
    Unk_main_RenderGroup *second;
};

struct Unk_main_RenderGroupLists {
    u8 m_0[8];
    nw::ut::AllocMoveArray<Unk_main_RenderGroup> m_items;
    nw::ut::AllocMoveArray<Unk_main_RenderGroup> m_groups;
};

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
    static bool Less(const Unk_main_RenderGroup &a, const Unk_main_RenderGroup &b) { return a.m_order < b.m_order; }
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
    Unk_main_RenderGroup *next = last;
    --next;
    while (Order::Less(value, *next)) {
        *last = *next;
        last = next;
        --next;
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
    Unk_main_RenderGroupRange range;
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
            range.first = Unk_main_LowerBoundId(first, middle, value);
            range.second = Unk_main_UpperBoundId(middle + 1, first + count, value);
            return range;
        }
    }
    range.first = first;
    range.second = first;
    return range;
}

#endif
