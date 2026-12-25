//@flags: fpregO2
//! 0x0054E468 sub_main_0054E468
#include "types.h"

// Bit set with a length in bits and a byte array (offset 0 = bit count, offset 4 = bytes).
struct BitSet {
    u32 count;
    u8 *bits;

    bool Test(u32 i) const {
        return count > i && ((bits[i >> 3] >> (i & 7)) & 1);
    }
    void Set(u32 i) {
        if (count > i) {
            bits[i >> 3] |= (u8)(1 << (i & 7));
        }
    }
};

// 0x18-byte pool element; the intrusive links live at +0x10 / +0x14.
struct PoolItem {
    u8 body[0x10];
    void *prev;
    void *next;
};

typedef void (*PoolItemInit)(PoolItem *item, void *arg);

struct ItemPool {
    u8 m_pad0[8];
    s32 m_count;
    u8 m_anchor[0x10];      // list anchor at +0xC (only its address is used)
    PoolItem *m_tail;
    u8 m_pad20[4];
    PoolItem *m_items;
    BitSet *m_used;
    u8 m_pad2C[8];
    PoolItemInit m_init;
    u8 m_pad38[8];
    void *m_initArg;
};

// Finds the first clear bit, constructs that slot and reports its index through out (may be null).
static inline PoolItem *AcquireSlot(ItemPool *pool, u32 *out) {
    BitSet *set = pool->m_used;
    PoolItem *item = 0;
    u32 i = 0;
    if (set->count > 0) {
        for (; i < set->count; ++i) {
            if (!set->Test(i)) {
                if (out != 0) {
                    *out = i;
                } else {
                    i = 0;
                }
                item = pool->m_items + i;
                pool->m_init(item, pool->m_initArg);
                item->prev = 0;
                item->next = 0;
                break;
            }
        }
    }
    return item;
}

extern "C" PoolItem *sub_main_0054E468(ItemPool *pool) {
    u32 index = 0;
    PoolItem *item = AcquireSlot(pool, &index);
    if (item != 0) {
        item->next = pool->m_anchor;
        item->prev = pool->m_tail;
        pool->m_tail->next = item;
        pool->m_tail = item;
        pool->m_used->Set(index);
        pool->m_count = pool->m_count + 1;
    }
    return item;
}
