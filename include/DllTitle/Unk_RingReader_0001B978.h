#ifndef INCLUDE_DLLTITLE_UNK_RINGREADER_0001B978_H
#define INCLUDE_DLLTITLE_UNK_RINGREADER_0001B978_H
#include <new>
#include "types.h"
#include "DllTitle/Unk_LinkedVector_000113F4.h"

extern "C" {
void sub_DllTitle_000001A8(void *dst, const void *src, u32 n);   // copy
void sub_DllTitle_00000268(void *dst, const void *src, u32 n);   // overlapping copy
u32 sub_DllTitle_0000F008(u32 capacity, u32 needed);             // next capacity
}

// temporary holder of a byte block; frees it on leaving the scope
class Unk_ByteBlock_0001B978 {
public:
    Unk_Allocator_000113F4 *m_0;
    u8 *m_4;
    u32 m_8;

    Unk_ByteBlock_0001B978(Unk_Allocator_000113F4 *alloc) : m_0(alloc), m_4(0), m_8(0) {}
    ~Unk_ByteBlock_0001B978() { m_0->Free(m_4); }
    bool Allocate(u32 n)
    {
        if (n == 0)
            return true;
        m_4 = static_cast<u8 *>(m_0->Alloc(n));
        if (m_4 == 0)
            m_0->Fail(data_DllTitle_0001E3EC, n);
        if (m_4 != 0)
            m_8 = n;
        return m_4 != 0;
    }
};

class Unk_ByteVector_0001B978 {
public:
    Unk_Allocator_000113F4 *m_0;
    u8 *m_4;    // data
    u32 m_8;    // capacity
    u32 m_C;    // size

    u8 *End() { return m_4 + m_C; }
    static u32 Min(u32 a, u32 b) { return a < b ? a : b; }

    bool Insert(u8 *pos, u32 n, const u8 &value)
    {
        if (n == 0)
            return true;
        u32 index = pos - m_4;
        u32 size = m_C + n;
        if (m_8 >= size) {
            u32 tail = m_C - index;
            u32 moved = Min(tail, n);
            u8 *end = End();
            u32 i = size - moved;
            for (u8 *p = end - moved; p != end; ++p, ++i)
                new (m_4 + i) u8(*p);
            sub_DllTitle_00000268(m_4 + (index + n), m_4 + index, tail - moved);
        } else {
            u32 capacity = sub_DllTitle_0000F008(m_8, size);
            Unk_ByteBlock_0001B978 block(m_0);
            if (!block.Allocate(capacity) && !(size != capacity && block.Allocate(size)))
                return false;
            u8 *split = m_4 + index;
            if (m_4 != split)
                sub_DllTitle_000001A8(block.m_4, m_4, split - m_4);
            u8 *p = m_4 + index;
            u8 *end = m_4 + m_C;
            for (u32 i = index + n; p != end; ++p, ++i)
                new (block.m_4 + i) u8(*p);
            u8 *old = m_4;
            m_4 = block.m_4;
            m_8 = block.m_8;
            block.m_4 = old;
        }
        m_C = size;
        do {
            new (m_4 + index) u8(value);
            ++index;
        } while (--n != 0);
        return true;
    }

    void Erase(u8 *first, u8 *last)
    {
        if (first != last) {
            u32 from = first - m_4;
            u32 to = last - m_4;
            u32 count = last - first;
            u32 size = m_C - count;
            sub_DllTitle_00000268(m_4 + from, m_4 + to, m_C - to);
            m_C = size;
        }
    }

    bool Resize(u32 n, const u8 &value)
    {
        if (n > m_C)
            return Insert(End(), n - m_C, value);
        Erase(m_4 + n, End());
        return true;
    }
};

struct Unk_Span_0001B978 {
    u8 *m_begin;
    u8 *m_end;
    void Set(u8 *begin, u8 *end) { m_begin = begin; m_end = end; }
    u32 Size() const { return m_end - m_begin; }
};

struct Unk_Spans_0001B978 {
    Unk_Span_0001B978 m_0;
    Unk_Span_0001B978 m_8;
};

struct Unk_RingBlock_0001B978 {
    u32 m_0;
    u32 m_4;
    u32 m_8;    // byte size
};

struct Unk_RingEntry_0001B978 {
    u32 m_0;
    Unk_RingBlock_0001B978 *m_4;
    u32 m_8;
    u32 m_C;
    Unk_RingBlock_0001B978 *Block() const { return m_4; }
};

class Unk_RingReader_0001B978 {
public:
    u32 m_0;
    u32 m_4;
    u8 *m_8;                         // ring storage
    u32 m_C;                         // ring size
    u32 m_10;
    u32 m_14;                        // read position
    u32 m_18[6];
    Unk_RingEntry_0001B978 *m_30;    // queue of entries
    u32 m_34;                        // queue size
    u32 m_38;
    u32 m_3C;                        // queue position
    u32 m_40[5];
    Unk_ByteVector_0001B978 m_54;    // joined copy of a wrapped entry
    u32 m_64;                        // largest entry seen

    static u32 Wrap(u32 pos, u32 size) { return pos >= size ? pos - size : pos; }

    // the one or two stretches of ring storage that hold the entry at the read position; true if two
    bool GetSpans(Unk_Spans_0001B978 &spans, u32 size)
    {
        if (size == 0) {
            spans.m_0.m_begin = m_8;
            return false;
        }
        u32 pos = m_14;
        u32 ring = m_C;
        u32 end = pos + size;
        if (pos >= ring)
            pos -= ring;
        if (end > ring)
            end -= ring;
        spans.m_0.m_begin = m_8 + pos;
        if (pos < end)
            return false;
        spans.m_8.Set(m_8, m_8 + end);
        spans.m_0.m_end = m_8 + ring;
        return true;
    }
};

#endif
