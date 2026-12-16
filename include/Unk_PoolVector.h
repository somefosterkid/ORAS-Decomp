#pragma once
#include "types.h"

// A growable array of T that takes its storage from a heap object (virtual Alloc/Free), with the
// capacity in the low 30 bits of a word and a 2-bit mode in the top (1 = may grow).
// Only the offsets are the game's; the names are guesses.
struct Unk_PoolHeap {
    virtual ~Unk_PoolHeap();
    virtual void* Alloc(u32 size, u32 align);
    virtual void Free(void* p);
};

template <class T>
struct Unk_PoolVector {
    Unk_PoolHeap* m_heap;
    T* m_begin;
    T* m_end;
    u32 m_capMode;

    u32 Cap() const { return m_capMode & 0x3fffffff; }
    u32 Mode() const { return m_capMode & 0xc0000000; }
    void SetCap(u32 n) { m_capMode = (m_capMode & 0xc0000000) | n; }

    bool Reserve(u32 n);
    bool PushBack(const T* v);
    static void CopyRange(T* first, T* last, T* dst);
};

template <class T>
bool Unk_PoolVector<T>::Reserve(u32 n)
{
    if ((s32)Cap() < (s32)n) {
    if (m_heap == 0 || Mode() != 0x40000000) return false;
    T* mem = (T*)m_heap->Alloc(n * sizeof(T), 0x20);
    if (mem == 0) return false;
    u32 count = 0;
    if (m_begin != m_end) {
        CopyRange(m_begin, m_end, mem);
        count = m_end - m_begin;
    }
    if (m_begin) m_heap->Free(m_begin);
    m_end = mem + count;
    m_begin = mem;
    SetCap(n);
    }
    return true;
}

template <class T>
void Unk_PoolVector<T>::CopyRange(T* first, T* last, T* dst)
{
    for (; first != last; first++, dst++) {
        if (dst) *dst = *first;
    }
}

template <class T>
bool Unk_PoolVector<T>::PushBack(const T* v)
{
    bool ok = true;
    if ((s32)Cap() <= (s32)(m_end - m_begin)) {
        u32 n = Cap() == 0 ? 1 : Cap() * 2;
        if (!Reserve(n)) return false;
    }
    if (m_end) *m_end = *v;
    m_end++;
    return ok;
}
