#ifndef INCLUDE_DLLTITLE_UNK_LINKEDVECTOR_000113F4_H
#define INCLUDE_DLLTITLE_UNK_LINKEDVECTOR_000113F4_H
#include <new>
#include "types.h"

class Unk_Allocator_000113F4 {
public:
    virtual void *Alloc(u32 size);
    virtual void Free(void *p);
    virtual void Fail(const void *name, u32 size);
};

// element that links itself in before its source when copied
struct Unk_LinkedElem_000113F4 {
    u32 m_0;
    u32 m_4;
    Unk_LinkedElem_000113F4 *m_8;
    mutable Unk_LinkedElem_000113F4 *m_C;

    Unk_LinkedElem_000113F4(const Unk_LinkedElem_000113F4 &o) : m_0(o.m_0), m_4(o.m_4), m_C(o.m_C)
    {
        m_C->m_8 = this;
        m_8 = const_cast<Unk_LinkedElem_000113F4 *>(&o);
        o.m_C = this;
    }
};

extern "C" u8 data_DllTitle_0001E3EC[];

class Unk_LinkedBuffer_000113F4 {
public:
    Unk_Allocator_000113F4 *m_0;
    Unk_LinkedElem_000113F4 *m_4;
    u32 m_8;

    Unk_LinkedBuffer_000113F4(Unk_Allocator_000113F4 *alloc) : m_0(alloc), m_4(0), m_8(0) {}
    ~Unk_LinkedBuffer_000113F4()
    {
        m_0->Free(m_4);
        m_4 = 0;
        m_8 = 0;
    }
    bool Allocate(u32 n)
    {
        void *p = m_0->Alloc(n * sizeof(Unk_LinkedElem_000113F4));
        if (p == 0)
            m_0->Fail(data_DllTitle_0001E3EC, n * sizeof(Unk_LinkedElem_000113F4));
        m_4 = static_cast<Unk_LinkedElem_000113F4 *>(p);
        if (p != 0)
            m_8 = n;
        return p != 0;
    }
};

class Unk_LinkedVector_000113F4 : public Unk_LinkedBuffer_000113F4 {
public:
    u32 m_C;
};

#endif
