//@flags: fpreg
//! DllTitle:0x0001B978 sub_DllTitle_0001B978
#include "types.h"
#include "DllTitle/MoLiveStream.h"

extern "C" void sub_DllTitle_000001A8(void *to, const void *from, u32 size);  // memcpy
extern "C" void sub_DllTitle_00000268(void *to, const void *from, u32 size);  // memmove
extern "C" u32 sub_DllTitle_0000F008(u32 capacity, u32 needed);               // the capacity to grow to

typedef MoLive::Vector<u8> Bytes;

static __forceinline u32 Min(u32 a, u32 b)
{
    u32 least = b;
    if (a < b) {
        least = a;
    }
    return least;
}

static __forceinline void CopyBytes(u8 *to, const u8 *from, const u8 *end)
{
    if (from != end) {
        sub_DllTitle_000001A8(to, from, end - from);
    }
}

static __forceinline bool Reserve(MoLive::Buffer<u8> &buffer, u32 n)
{
    if (n != 0) {
        buffer.m_data = static_cast<u8 *>(buffer.m_alloc->AllocOrReport(n));
        if (buffer.m_data == 0) {
            return false;
        }
        buffer.m_capacity = n;
    }
    return true;
}

static __forceinline bool Insert(Bytes &vector, u8 *pos, u32 n, const u8 &value)
{
    if (n == 0) {
        return true;
    }
    u32 at = pos - vector.m_data;
    u32 size = vector.m_size + n;
    if (vector.m_capacity >= size) {
        u32 tail = vector.m_size - at;
        u32 moved = Min(tail, n);
        u32 rest = tail - moved;
        u8 *end = vector.m_data + vector.m_size;
        u8 *p = end - moved;
        for (u32 to = size - moved; p != end; ++p, ++to) {
            new (&vector.m_data[to]) u8(*p);
        }
        sub_DllTitle_00000268(vector.m_data + (at + n), vector.m_data + at, rest);
    } else {
        u32 capacity = sub_DllTitle_0000F008(vector.m_capacity, size);
        MoLive::TempBuffer<u8> tmp(vector.m_alloc);
        if (!Reserve(tmp, capacity) && (size == capacity || !Reserve(tmp, size))) {
            return false;
        }
        u8 *split = vector.m_data + at;
        CopyBytes(tmp.m_data, vector.m_data, split);
        u8 *p = vector.m_data + at;
        u8 *end = vector.End();
        for (u32 to = at + n; p != end; ++p, ++to) {
            new (tmp.m_data + to) u8(*p);
        }
        vector.Swap(tmp);
    }
    vector.m_size = size;
    do {
        new (vector.m_data + at) u8(value);
        ++at;
    } while (--n != 0);
    return true;
}

static __forceinline void Erase(Bytes &vector, u8 *first, u8 *last)
{
    if (first != last) {
        u32 from = first - vector.m_data;
        u32 to = last - vector.m_data;
        u32 size = vector.m_size - (last - first);
        sub_DllTitle_00000268(vector.m_data + from, vector.m_data + to, vector.m_size - to);
        vector.m_size = size;
    }
}

static __forceinline bool Resize(Bytes &vector, u8 n, const u8 &value)
{
    u8 *data = vector.m_data;
    u32 size = vector.m_size;
    if (n > size) {
        return Insert(vector, data + size, n - size, value);
    }
    Erase(vector, data + n, data + size);
    return true;
}

// the stretches of the ring that hold its first size bytes; true if there are two
static __forceinline bool GetSpans(const MoLive::RingBuffer<u8> &ring, MoLive::SpanPair &spans, u32 size)
{
    if (size == 0) {
        spans.m_first.m_begin = ring.m_data;
        return false;
    }
    u32 pos = ring.m_head;
    u32 capacity = ring.m_capacity;
    u32 end = pos + size;
    if (pos >= capacity) {
        pos -= capacity;
    }
    if (end > capacity) {
        end -= capacity;
    }
    const u8 *data = ring.m_data;
    spans.m_first.m_begin = data + pos;
    if (pos < end) {
        return false;
    }
    spans.m_first.m_end = ring.m_data + capacity;
    spans.m_second.Set(ring.m_data, ring.m_data + end);
    return true;
}

static __forceinline u32 Wrap(u32 pos, u32 capacity)
{
    return pos >= capacity ? pos - capacity : pos;
}

static __forceinline MoLive::PacketPtr &Front(MoLive::RingBuffer<MoLive::PacketPtr> &ring)
{
    u32 head = Wrap(ring.m_head, ring.m_capacity);
    return ring.m_data[head];
}

// the first packet in one piece: where it lies in the ring, or joined in m_54 when it wraps around
extern "C" bool sub_DllTitle_0001B978(MoLive::StreamBuffer *self, const u8 **data, u32 *outSize)
{
    u32 size = Front(self->m_2C).m_ptr->m_size;
    MoLive::SpanPair spans;
    u32 h1 = size;
    u32 h4 = h1;
    if (!GetSpans(self->m_4, spans, h4)) {
        *data = spans.m_first.m_begin;
    } else {
        MoLive::StreamBuffer * h0 = self;
        Bytes &joined = h0->m_54;
        u8 zero = 0;
        if (!Resize(joined, h4, zero)) {
            return false;
        }
        u32 first = spans.m_first.Size();
        u32 second = spans.m_second.Size();
        sub_DllTitle_000001A8(self->m_54.m_data, spans.m_first.m_begin, first);
        sub_DllTitle_000001A8(self->m_54.m_data + first, spans.m_second.m_begin, second);
        *data = self->m_54.m_data;
    }
    *outSize = h4;
    u32 h2 = h4;
    bool h5 = self->m_64 >= h2;
    s32 h3 = h5 ? self->m_64 : h2;
    self->m_64 = h3;
    return true;
}
