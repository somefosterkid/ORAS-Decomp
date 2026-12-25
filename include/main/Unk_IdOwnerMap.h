#ifndef INCLUDE_MAIN_UNK_IDOWNERMAP_H
#define INCLUDE_MAIN_UNK_IDOWNERMAP_H

#include <new>
#include "types.h"

extern "C" u8 *sub_main_0017F058(void);
extern "C" void sub_main_0017E9BC(void *mutex);
extern "C" void sub_main_0017EA10(void *mutex);
extern "C" void sub_main_0030182C(void *block);
void *sub_00184910(u32 size);
extern "C" u8 data_006124E0[];

struct Unk_NexLockSet {
    u8 unk_0[0x58];
    u8 m_58[0x30];
    u8 m_88[0x30];
};

struct Unk_NexLockOwner {
    u8 unk_0[0xc];
    Unk_NexLockSet *m_c;
    void *m_10;
};

static __forceinline Unk_NexLockSet *Unk_GetNexLockSet()
{
    Unk_NexLockOwner *owner = reinterpret_cast<Unk_NexLockOwner *>(sub_main_0017F058());
    if (owner == 0) {
        return 0;
    }
    return owner->m_c;
}

class Unk_NexScopedLock {
public:
    __forceinline Unk_NexScopedLock(void *mutex) : m_mutex(mutex), m_locked(1) { sub_main_0017E9BC(m_mutex); }
    __forceinline ~Unk_NexScopedLock() { if (m_locked) sub_main_0017EA10(m_mutex); }

private:
    void *m_mutex;
    s8 m_locked;
};

// a fixed list of items behind its own lock (sub_00182210 finds an item's index)
struct Unk_sub_main_00182210 {
    u8 unk_0[4];
    u8 m_lock[0x34];
    void **m_items;
    u8 unk_3c[4];
    u16 m_count;
};

struct Unk_IdOwner {
    u8 unk_0[4];
    u8 m_4;
};

struct Unk_IdOwnerEntry {
    u8 m_key;
    Unk_IdOwner *m_owner;

    __forceinline Unk_IdOwnerEntry() {}
    __forceinline Unk_IdOwnerEntry(const Unk_IdOwnerEntry &o) : m_key(o.m_key), m_owner(o.m_owner) {}
};

struct Unk_IdOwnerInsertResult {
    Unk_IdOwnerEntry *m_pos;
    bool m_inserted;
};

struct Unk_IdOwnerBlockHeader {
    void (*m_free)(void *block);
    u32 unk_4;
};

class Unk_IdOwnerVector {
public:
    Unk_IdOwnerEntry *m_begin;
    Unk_IdOwnerEntry *m_end;
    Unk_IdOwnerEntry *m_capacityEnd;

    __forceinline Unk_IdOwnerEntry *LowerBound(u8 key)
    {
        Unk_IdOwnerEntry *first = m_begin;
        s32 count = m_end - m_begin;
        while (count > 0) {
            s32 half = count / 2;
            Unk_IdOwnerEntry *mid = first + half;
            if (mid->m_key < key) {
                first = mid + 1;
                count = count - half - 1;
            } else {
                count = half;
            }
        }
        return first;
    }

    __forceinline Unk_IdOwnerEntry *Insert(Unk_IdOwnerEntry *pos, const Unk_IdOwnerEntry &value)
    {
        s32 index = pos - m_begin;
        if (m_end != m_capacityEnd && m_end == pos) {
            new (m_end++) Unk_IdOwnerEntry(value);
        } else if ((u32)(m_end - m_begin) < (u32)(m_capacityEnd - m_begin)) {
            Unk_IdOwnerEntry *last = m_end;
            new (m_end++) Unk_IdOwnerEntry(last[-1]);
            Unk_IdOwnerEntry *src = last - 1;
            for (s32 n = src - pos; n > 0; --n)
                *--last = *--src;
            *pos = value;
        } else {
            u32 capacity = m_capacityEnd - m_begin;
            u32 newCapacity = capacity + (capacity >> 1) + (capacity >> 3);
            if (newCapacity < capacity + 0x20)
                newCapacity = capacity + 0x20;
            Unk_IdOwnerEntry *data = static_cast<Unk_IdOwnerEntry *>(sub_00184910(newCapacity * sizeof(Unk_IdOwnerEntry)));
            Unk_IdOwnerEntry *dst = data;
            for (Unk_IdOwnerEntry *it = m_begin; it != pos; ++it, ++dst)
                new (dst) Unk_IdOwnerEntry(*it);
            new (data + (pos - m_begin)) Unk_IdOwnerEntry(value);
            dst = data + (pos - m_begin);
            for (Unk_IdOwnerEntry *it = pos; it != m_end; ++it)
                new (++dst) Unk_IdOwnerEntry(*it);
            s32 size = m_end - m_begin;
            if (m_begin != 0) {
                for (Unk_IdOwnerEntry *it = m_begin; it != m_end; ++it)
                    it->~Unk_IdOwnerEntry();
                Unk_IdOwnerBlockHeader *header = reinterpret_cast<Unk_IdOwnerBlockHeader *>(m_begin) - 1;
                if (header->m_free != 0)
                    header->m_free(header);
                else
                    sub_main_0030182C(header);
            }
            m_capacityEnd = data + newCapacity;
            m_end = data + size + 1;
            m_begin = data;
        }
        return m_begin + index;
    }

    __forceinline Unk_IdOwnerInsertResult InsertUnique(const Unk_IdOwnerEntry &value)
    {
        Unk_IdOwnerInsertResult result;
        Unk_IdOwnerEntry *pos = LowerBound(value.m_key);
        result.m_inserted = false;
        if (pos == m_end || value.m_key < pos->m_key) {
            pos = Insert(pos, value);
            result.m_inserted = true;
        }
        result.m_pos = pos;
        return result;
    }
};

struct Unk_IdOwnerMap {
    u8 unk_0[8];
    Unk_IdOwnerVector m_entries;
};

extern "C" s32 sub_main_0018DEB0(Unk_IdOwnerMap *map, const u8 *key);

#endif
