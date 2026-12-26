//! DllTitle:0x0001ADE8 sub_DllTitle_0001ADE8
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_000108B8.h"
#include "DllTitle/MoLiveBitReader.h"

using namespace MoLive;


extern "C" {
u64 sub_DllTitle_0000EB8C(BitReader *reader, u32 count);
void sub_DllTitle_000105A4(StreamBuffer *buffer);
u32 sub_DllTitle_0000F008(u32 capacity, u32 needed);
s32 sub_DllTitle_0000EA00(RingBuffer<u8> *ring, u32 needed, u32 capacity, u32 flags);
s32 sub_DllTitle_0001003C(RingBuffer<PacketPtr> *ring, PacketPtr *const &from, PacketPtr *const &end);
void sub_DllTitle_000001A8(void *to, const void *from, u32 size);
}

static __forceinline void Reset(Unk_DllTitle_this_000108B8 *self)
{
    self->m_total = 0;
    self->m_perStep = 0;
    self->m_1480 = 0x40;
    self->m_1484 = 0x10000;
    self->m_148F = 0;
    self->m_1491 = 0;
}

static __forceinline void CopyBytes(const u8 *end, const u8 *const &from, u8 *to)
{
    if (from != end) {
        sub_DllTitle_000001A8(to, from, end - from);
    }
}

static __forceinline bool Write(RingBuffer<u8> *ring, const u8 *from, const u8 *end)
{
    if (from != end) {
        RingBuffer<u8> * ring_in = ring;
        u32 size = ring_in->m_size + ((u32) (end - from));
        if (size <= ring->m_capacity) {
            u32 tail = ring->m_head + ring->m_size;
            if (tail >= ring->m_capacity) {
                tail -= ring->m_capacity;
            }
            if (tail + ((u32) (end - from)) <= ring->m_capacity) {
                sub_DllTitle_000001A8(ring->m_data + tail, from, ((u32) (end - from)));
                ring->m_size = size;
            } else {
                u32 first = ring->m_capacity - tail;
                u32 first_in = first;
                CopyBytes(from + first_in, from, ring->m_data + tail);
                CopyBytes(from + ((u32) (end - from)), from + first_in, ring->m_data);
                ring->m_size = size;
            }
        } else {
            {
                u32 mask = ((u32) (ring->m_step)) - 1;
                u32 needed = (size + mask) & ~mask;
                u32 capacity = sub_DllTitle_0000F008(ring->m_capacity, size);
                if (!sub_DllTitle_0000EA00(ring, needed, (capacity + mask) & ~mask, 0)) {
                    return false;
                }
            }
            RingBuffer<u8> * ring_in_2 = ring;
            CopyBytes(end, from, ring_in_2->m_data + ring_in_2->m_size);
            ring->m_head = 0;
            ring->m_size = size;
        }
    }
    return true;
}

static __forceinline bool Write(RingBuffer<u8> *ring, u8 *from, u8 *end)
{
    if (from != end) {
        u32 count = end - from;
        u32 size = ring->m_size + count;
        if (size <= ring->m_capacity) {
            u32 tail = ring->m_head + ring->m_size;
            if (tail >= ring->m_capacity) {
                tail -= ring->m_capacity;
            }
            if (tail + count <= ring->m_capacity) {
                ring->CopyIn(from, end, tail);
            } else {
                u32 first = ring->m_capacity - tail;
                ring->CopyIn(from, from + first, tail);
                ring->CopyIn(from + first, from + count, 0);
            }
            ring->m_size = size;
        } else {
            u32 step = ring->m_step;
            u32 mask = step - 1;
            u32 needed = (size + mask) & ~mask;
            u32 capacity = sub_DllTitle_0000F008(ring->m_capacity, size);
            if (!sub_DllTitle_0000EA00(ring, needed, (capacity + mask) & ~mask, 0)) {
                return false;
            }
            ring->CopyIn(from, end, ring->m_size);
            ring->m_head = 0;
            ring->m_size = size;
        }
    }
    return true;
}

static __forceinline void Start(BitReader *reader, const u8 *ptr)
{
    reader->m_cache0 = 0;
    reader->m_cache1 = 0;
    reader->m_ptr = ptr;
    reader->m_bits = 0;
}

// a number whose width is the count of zero bits before it
static __forceinline u64 ReadGamma(BitReader *reader, u32 width, u32 step)
{
    while (sub_DllTitle_0000EB8C(reader, 1) == 0) {
        width += step;
    }
    return sub_DllTitle_0000EB8C(reader, width);
}

extern "C" u32 sub_DllTitle_0001ADE8(Unk_DllTitle_this_000108B8 *self, const u8 *data, u32 *pos, u32 end)
{
    u32 hasTime;
    BitReader reader;
    if (*pos != end) {
        if (*pos > end) {
            Reset(self);
            return 0x43;
        }
        if (data[*pos] == 0) {
            (*pos)++;
            if (!self->m_148D) {
                *pos = self->m_147C;
            }
            return 0x101;
        }
        Start(&reader, data + *pos);
        StreamBuffer *buffer;
        u32 index = ReadGamma(&reader, 1, 1);
        StreamMap *map = &self->m_streams;
        Pair<StreamMap::Iter, StreamMap::Iter> range;
        range.first = map->LowerBound(index);
        range.second = map->UpperBound(index);
        if (range.first.m_node == map->m_header) {
            if (self->m_message != 0) {
                self->m_message("...", index);
            }
            Reset(self);
            return 0x47;
        }
        Stream *stream = 0;
        for (StreamMap::Iter it = range.first; it.m_node != range.second.m_node; ++it) {
            if (it.m_node->m_value.second.m_ptr->m_buffer->m_68) {
                stream = it.m_node->m_value.second.m_ptr;
            }
        }
        if (stream == 0) {
            if (self->m_message != 0) {
                self->m_message("...", index);
            }
            Reset(self);
            return 0x48;
        }
        buffer = stream->m_buffer;
        hasTime = sub_DllTitle_0000EB8C(&reader, 1);
        sub_DllTitle_000105A4(buffer);
        if (hasTime) {
            u32 kind = ReadGamma(&reader, 1, 1);
            u32 negative = sub_DllTitle_0000EB8C(&reader, 1);
            s32 arg1_2 = 2;
            s32 arg2_2 = arg1_2;
            s64 time = ReadGamma(&reader, 0x1c, arg2_2);
            if (negative) {
                time = -time;
            }
            buffer->m_44.m_ptr->m_kind = kind;
            buffer->m_44.m_ptr->m_time = time + self->m_total;
        }
        u32 size = sub_DllTitle_0000EB8C(&reader, 0xd);
        *pos += reader.m_ptr - (data + *pos);
        size++;
        if (*pos + size > end) {
            if (self->m_message != 0) {
                self->m_message("...");
            }
            Reset(self);
            return 0x43;
        }
        if (!Write(&buffer->m_4, data + *pos, data + *pos + size)) {
            return 0x44;
        }
        buffer->m_44.m_ptr->m_size += size;
        buffer->m_44.m_ptr->m_total += size;
        *pos += size;
        u32 hasTime_in = hasTime;
        if (!hasTime_in) {
        } else {
            if (((u32) (buffer->m_44.m_ptr->m_total & 3))) {
                u8 pad[4];
                u32 count = 4 - ((u32) (buffer->m_44.m_ptr->m_total & 3));
                if (!Write(&buffer->m_4, pad, pad + count)) {
                    return 0x44;
                }
                buffer->m_44.m_ptr->m_total += count;
            }
            RingBuffer<PacketPtr> * arg3_0 = &buffer->m_2C;
            if (!sub_DllTitle_0001003C(arg3_0, &buffer->m_44, &buffer->m_44 + 1)) {
                return 0x44;
            }
            buffer->m_44.Clear();
        }
        if (*pos < end) {
            return 0;
        }
    }
    return 0x101;
}
