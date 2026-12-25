#ifndef INCLUDE_MAIN_UNK_IDOWNERMAP_H
#define INCLUDE_MAIN_UNK_IDOWNERMAP_H

#include "types.h"
#include "rw/NexVector.h"

extern "C" u8 *sub_main_0017F058(void);
extern "C" void sub_main_0017E9BC(void *mutex);
extern "C" void sub_main_0017EA10(void *mutex);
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
    __forceinline Unk_NexScopedLock(void *mutex) : m_mutex(mutex), m_locked(1) { sub_main_0017E9BC(Get()); }
    __forceinline void *Get() const { return m_mutex; }
    __forceinline ~Unk_NexScopedLock() { if (m_locked) sub_main_0017EA10(m_mutex); }

private:
    void *m_mutex;
    s8 m_locked;
};

// a fixed list of items behind its own lock (sub_00182210 finds an item's index)
struct Unk_sub_main_00182210 {
    u8 unk_0[4];
    u8 m_lock[0x30];
    u8 **m_34;      // one flag byte per slot
    void **m_items;
    s32 m_3c;       // number of slots in use
    u16 m_count;
};

struct Unk_IdOwner {
    u8 unk_0[4];
    u8 m_4;
};

// the one-byte key: a station number in the high half, a number of its own in the low half
struct Unk_IdKey {
    u8 m_value;

    Unk_IdKey() {}
    Unk_IdKey(u8 value) : m_value(value) {}
    operator u8() const { return m_value; }
};

struct Unk_IdOwnerEntry {
    u8 m_key;
    Unk_IdOwner *m_owner;

    Unk_IdOwnerEntry() {}
    Unk_IdOwnerEntry(const Unk_IdOwnerEntry &o) : m_key(o.m_key), m_owner(o.m_owner) {}
    ~Unk_IdOwnerEntry() {}
};

struct Unk_IdOwnerEntryLess {
    bool operator()(const Unk_IdOwnerEntry &entry, u8 key) const { return entry.m_key < key; }
};

// a map kept as a vector of entries sorted by the key
struct Unk_IdOwnerMap {
    typedef std::vector<Unk_IdOwnerEntry, rw::GameHeapAlloc<Unk_IdOwnerEntry> > Vector;
    typedef Vector::iterator iterator;

    u8 unk_0[8];
    Vector m_entries;

    iterator LowerBound(u8 key)
    {
        return std::lower_bound(m_entries.begin(), m_entries.end(), key, Unk_IdOwnerEntryLess());
    }

    std::pair<iterator, bool> Insert(const Unk_IdOwnerEntry &entry)
    {
        bool inserted = false;
        iterator it = LowerBound(entry.m_key);
        if (it == m_entries.end() || entry.m_key < it->m_key) {
            it = m_entries.insert(it, entry);
            inserted = true;
        }
        return std::pair<iterator, bool>(it, inserted);
    }
};

extern "C" s32 sub_main_0018DEB0(Unk_IdOwnerMap *map, const u8 *key);

#endif
