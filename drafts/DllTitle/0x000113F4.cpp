//! DllTitle:0x000113F4 sub_DllTitle_000113F4
#include "types.h"
#include "DllTitle/Unk_LinkedVector_000113F4.h"

extern "C" void sub_DllTitle_000112B0(Unk_LinkedElem_000113F4 *dst, Unk_LinkedElem_000113F4 *src, u32 count);
extern "C" void sub_DllTitle_000116FC(Unk_LinkedVector_000113F4 *self, u32 from, u32 to);
extern "C" u32 sub_DllTitle_0000F008(u32 capacity, u32 needed);

static __forceinline u32 Min(const u32 &a, const u32 &b)
{
    return a < b ? a : b;
}

static __forceinline void Swap(Unk_LinkedElem_000113F4 *&a, Unk_LinkedElem_000113F4 *&b)
{
    Unk_LinkedElem_000113F4 *t = a;
    a = b;
    b = t;
}

static __forceinline void Swap(u32 &a, u32 &b)
{
    u32 t = a;
    a = b;
    b = t;
}

static __forceinline bool Insert(Unk_LinkedVector_000113F4 *self, Unk_LinkedElem_000113F4 *pos, const u32 &count,
                                 const Unk_LinkedElem_000113F4 &value)
{
    u32 newSize = self->m_C + count;
    u32 index = pos - self->m_4;
    u32 index_in = index;
    if (self->m_8 >= newSize) {
        u32 tail = self->m_C - index_in;
        u32 m = Min(tail, count);
        u32 d = newSize - m;
        Unk_LinkedElem_000113F4 *end = self->m_4 + self->m_C;
        for (Unk_LinkedElem_000113F4 *src = end - m; src != end; ++src) {
            new (&self->m_4[d++]) Unk_LinkedElem_000113F4(*src);
        }
        sub_DllTitle_000112B0(self->m_4 + (index_in + count), self->m_4 + index_in, tail - m);
        sub_DllTitle_000116FC(self, index_in, Min(index_in + count, self->m_C));
    } else {
        u32 newCapacity = sub_DllTitle_0000F008(self->m_8, newSize);
        Unk_LinkedBuffer_000113F4 tmp(self->m_0);
        if (newCapacity != 0 && !tmp.Allocate(newCapacity)) {
            if (newSize == newCapacity) {
                return false;
            }
            if (newSize != 0 && !tmp.Allocate(newSize)) {
                return false;
            }
        }
        u32 d = 0;
        Unk_LinkedElem_000113F4 *last = self->m_4 + index_in;
        for (Unk_LinkedElem_000113F4 *src = self->m_4; src != last; ++src) {
            new (&tmp.m_4[d++]) Unk_LinkedElem_000113F4(*src);
        }
        d = index_in + count;
        Unk_LinkedElem_000113F4 *end = self->m_4 + self->m_C;
        for (Unk_LinkedElem_000113F4 *src = self->m_4 + index_in; src != end; ++src) {
            Unk_LinkedElem_000113F4 * src_in = src;
new (&tmp.m_4[d++]) Unk_LinkedElem_000113F4(*src_in);
        }
        Swap(self->m_4, tmp.m_4);
        Swap(self->m_8, tmp.m_8);
        sub_DllTitle_000116FC((Unk_LinkedVector_000113F4 *)(&tmp), 0, self->m_C);
    }
    self->m_C = newSize;
    new (&self->m_4[index_in]) Unk_LinkedElem_000113F4(value);
    return true;
}

extern "C" bool sub_DllTitle_000113F4(Unk_LinkedVector_000113F4 *self, const Unk_LinkedElem_000113F4 *value)
{
    return Insert(self, self->m_4 + self->m_C, 1, *value);
}
