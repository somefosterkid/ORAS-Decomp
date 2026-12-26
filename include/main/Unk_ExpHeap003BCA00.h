#ifndef UNK_EXPHEAP003BCA00_H
#define UNK_EXPHEAP003BCA00_H
#include "types.h"
#include "main/Unk_DLink.h"

struct Unk_ExpHeap003BCA00;

struct Unk_CritSec003BCA00;
extern "C" void sub_main_003B81F4(Unk_CritSec003BCA00 *cs);
extern "C" void sub_main_003B82E0(Unk_CritSec003BCA00 *cs);

struct Unk_CritSec003BCA00 {
    u8 m_0[0x1c];
    // returning this is what gives the game's mov before the call
    Unk_CritSec003BCA00 *enter() {
        sub_main_003B81F4(this);
        return this;
    }
    void leave() { sub_main_003B82E0(this); }
};
extern "C" void sub_main_003BD178(Unk_DLink *node);

struct Unk_CondLock003BCA00 {
    Unk_CritSec003BCA00 *m_cs;
    __forceinline Unk_CondLock003BCA00(Unk_CritSec003BCA00 *cs, bool enable) : m_cs(0) {
        if (enable) {
            m_cs = cs->enter();
        }
    }
    __forceinline ~Unk_CondLock003BCA00() {
        // a loop that runs once: an if merges the test with the argument move (movs), the game does not
        for (; m_cs != 0; m_cs = 0) {
            m_cs->leave();
        }
    }
};

// holds the lock for a whole scope
struct Unk_ScopedLock003BCA00 {
    Unk_CritSec003BCA00 *m_cs;
    __forceinline explicit Unk_ScopedLock003BCA00(Unk_CritSec003BCA00 *cs) : m_cs(cs) { sub_main_003B81F4(cs); }
    __forceinline ~Unk_ScopedLock003BCA00() { m_cs->leave(); }
};

struct Unk_MemBlock003BCA00 {
    Unk_DLink m_link;
    u32 m_size;
    u32 m_offset;
    __forceinline Unk_MemBlock003BCA00() {
        m_link.m_next = 0;
        m_link.m_prev = 0;
        m_size = 0;
        m_offset = 0;
    }
};

extern "C" void sub_main_003BD15C(Unk_DLink *head, Unk_DLink *node);

// walks an offset list: the element pointer and the list's link offset
template <typename T>
struct Unk_OffsetIter003BCA00 {
    T *m_ptr;
    s32 m_offset;

    __forceinline Unk_OffsetIter003BCA00(T *ptr, s32 offset) : m_ptr(ptr), m_offset(offset) {}
    __forceinline Unk_OffsetIter003BCA00(const Unk_OffsetIter003BCA00 &o) : m_ptr(o.m_ptr), m_offset(o.m_offset) {}
    static __forceinline T *FromLink(const Unk_DLink *link, s32 offset) {
        return reinterpret_cast<T *>(reinterpret_cast<u8 *>(const_cast<Unk_DLink *>(link)) - offset);
    }
    __forceinline Unk_DLink *Link() const {
        return reinterpret_cast<Unk_DLink *>(reinterpret_cast<u8 *>(m_ptr) + m_offset);
    }
    // the whole iterator is assigned: the game reads the list's offset again on every round
    __forceinline Unk_OffsetIter003BCA00 &operator++() {
        *this = Unk_OffsetIter003BCA00(FromLink(Link()->m_prev, m_offset), m_offset);
        return *this;
    }
    __forceinline T *operator->() const { return m_ptr; }
    friend __forceinline bool operator!=(const Unk_OffsetIter003BCA00 &a, const Unk_OffsetIter003BCA00 &b) {
        return a.m_ptr != b.m_ptr;
    }
};

struct Unk_OffsetList003BCA00 {
    Unk_DLink m_head;
    s32 m_count;
    s32 m_offset;

    // Object pointers are the node address less m_offset; m_head.m_prev is the first node.
    __forceinline u8 *ToObject(const Unk_DLink *link) const {
        return reinterpret_cast<u8 *>(const_cast<Unk_DLink *>(link)) - m_offset;
    }
    __forceinline void PushBack(u8 *object) {
        sub_main_003BD15C(&m_head, reinterpret_cast<Unk_DLink *>(object + m_offset));
        m_count++;
    }
    template <typename T>
    __forceinline Unk_OffsetIter003BCA00<T> Begin() const {
        return Unk_OffsetIter003BCA00<T>(Unk_OffsetIter003BCA00<T>::FromLink(m_head.m_prev, m_offset), m_offset);
    }
    template <typename T>
    __forceinline Unk_OffsetIter003BCA00<T> End() const {
        return Unk_OffsetIter003BCA00<T>(Unk_OffsetIter003BCA00<T>::FromLink(&m_head, m_offset), m_offset);
    }
    // the link of an element lies m_offset bytes into it
    void erase(void *element) {
        sub_main_003BD178(reinterpret_cast<Unk_DLink *>(static_cast<u8 *>(element) + m_offset));
        m_count--;
    }
};

struct Unk_AllocFailedArg003BCA00 {
    Unk_ExpHeap003BCA00 *heap;
    u32 requestSize;
    s32 requestAlignment;
    u32 allocSize;
    s32 allocAlignment;
};

struct Unk_AllocFailedCallback003BCA00 {
    virtual void invoke(const Unk_AllocFailedArg003BCA00 *arg);
};

struct Unk_HeapMgr003BCA00 {
    u32 m_0;
    Unk_AllocFailedCallback003BCA00 *m_4;
};

struct Unk_ExpHeap003BCA00 {
    u8 m_0[0x18];
    void *m_18;  // start of the heap memory
    u32 m_1c;
    Unk_ExpHeap003BCA00 *m_20;   // parent heap
    Unk_OffsetList003BCA00 m_24; // child heaps
    u8 m_34[0x8];
    Unk_OffsetList003BCA00 m_3c;
    s8 m_4c;
    u8 m_4d[3];
    Unk_CritSec003BCA00 m_50;
    u32 m_6c;
    u8 m_70;
    u8 m_71[3];
    Unk_OffsetList003BCA00 m_74;
    Unk_OffsetList003BCA00 m_84;

    // takes a child heap off the list under this heap's lock
    void removeChild(Unk_ExpHeap003BCA00 *child);

    // written this way the game keeps ands; movne; cmp
    bool IsLocking() const {
        u32 v = m_6c;
        v &= 1;
        if (v) v = 1;
        return v;
    }
};
__forceinline void Unk_ExpHeap003BCA00::removeChild(Unk_ExpHeap003BCA00 *child) {
    Unk_CondLock003BCA00 lock(&m_50, IsLocking());
    m_24.erase(child);
}
#endif
