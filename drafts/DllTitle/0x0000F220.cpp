//! DllTitle:0x0000F220 sub_DllTitle_0000F220
#include "types.h"
#include "DllTitle/MoLiveStream.h"

extern "C" void sub_DllTitle_000001A8(void *dst, const void *src, u32 n);

static __forceinline void CopyBytes(u8 *to, const u8 *from, const u8 *end)
{
    u8 * to_in = to;
    if (from != end) {
        sub_DllTitle_000001A8(to_in, from, end - from);
    }
}

static __forceinline bool Reserve(MoLive::RingBuffer<u8> &ring, u32 n)
{
    if (n > ring.m_capacity) {
        MoLive::Buffer<u8> tmp(ring.m_alloc);
        if (!tmp.Allocate(n)) {
            tmp.Free();
            return false;
        }
        if (ring.m_size != 0) {
            u32 end = ring.m_head + ring.m_size;
            if (end <= ring.m_capacity) {
                CopyBytes(tmp.m_data, ring.m_data + ring.m_head, ring.m_data + ring.m_head + ring.m_size);
            } else {
                u32 first = ring.m_capacity - ring.m_head;
                u32 rest = ring.m_size - first;
                CopyBytes(tmp.m_data, ring.m_data + ring.m_head, ring.m_data + ring.m_capacity);
                CopyBytes(tmp.m_data + first, ring.m_data, ring.m_data + rest);
            }
        }
        ring.Swap(tmp);
        tmp.Free();
    }
    return true;
}

static __forceinline bool Reserve(MoLive::Vector<MoLive::PacketPtr> &vector, u32 n)
{
    if (n > vector.m_capacity) {
        MoLive::Buffer<MoLive::PacketPtr> tmp(vector.m_alloc);
        if (!tmp.Allocate(n)) {
            tmp.Free();
            return false;
        }
        tmp.CopyIn(vector.m_data, vector.m_data + vector.m_size, 0);
        vector.Swap(tmp);
        sub_DllTitle_000116FC(&tmp, 0, vector.m_size);
        tmp.Free();
    }
    return true;
}

static __forceinline bool Reserve(MoLive::RingBuffer<MoLive::PacketPtr> &ring, u32 n)
{
    if (ring.m_capacity < n) {
        MoLive::Buffer<MoLive::PacketPtr> tmp(ring.m_alloc);
        if (!tmp.Allocate(n)) {
            tmp.Free();
            return false;
        }
        if (ring.m_size != 0) {
            u32 size = ring.m_size;
            u32 head = ring.m_head;
            MoLive::PacketPtr *data = ring.m_data;
            MoLive::PacketPtr *from = data + head;
            u32 end = head + size;
            u32 cap = ring.m_capacity;
            u32 end_in = end;
            if (end_in <= cap) {
                tmp.CopyIn(from, from + size, 0);
                sub_DllTitle_000116FC(&ring, ring.m_head, ring.m_head + ring.m_size);
            } else {
                u32 rest = size - ((u32) (cap - head));
                tmp.CopyIn(from, data + cap, 0);
                tmp.CopyIn(ring.m_data, ring.m_data + rest, ((u32) (cap - head)));
                sub_DllTitle_000116FC(&ring, ring.m_head, cap);
                u32 rest_in = rest;
                sub_DllTitle_000116FC(&ring, 0, rest_in);
            }
        }
        ring.Swap(tmp);
        tmp.Free();
    }
    return true;
}

static __forceinline bool Reserve(MoLive::Vector<u8> &vector, u32 n)
{
    if (!(n > vector.m_capacity)) {
    } else {
        MoLive::Buffer<u8> tmp(vector.m_alloc);
        if (!tmp.Allocate(n)) {
            tmp.Free();
            return false;
        }
        CopyBytes(tmp.m_data, vector.m_data, vector.m_data + vector.m_size);
        vector.Swap(tmp);
        tmp.Free();
    }
    return true;
}

static __forceinline bool ReserveData(MoLive::StreamBuffer *buffer, u32 n)
{
    if (n > buffer->m_4.m_capacity) {
        MoLive::Buffer<u8> tmp(buffer->m_4.m_alloc);
        if (!tmp.Allocate(n)) {
            tmp.Free();
            return false;
        }
        if (buffer->m_4.m_size != 0) {
            if (buffer->m_4.m_head + buffer->m_4.m_size <= buffer->m_4.m_capacity) {
                CopyBytes(tmp.m_data, buffer->m_4.m_data + buffer->m_4.m_head, buffer->m_4.m_data + buffer->m_4.m_head + buffer->m_4.m_size);
            } else {
                u32 first = buffer->m_4.m_capacity - buffer->m_4.m_head;
                u32 rest = buffer->m_4.m_size - first;
                u32 first_in = first;
                CopyBytes(tmp.m_data, buffer->m_4.m_data + buffer->m_4.m_head, buffer->m_4.m_data + buffer->m_4.m_capacity);
                CopyBytes(tmp.m_data + first_in, buffer->m_4.m_data, buffer->m_4.m_data + rest);
            }
        }
        buffer->m_4.Swap(tmp);
        tmp.Free();
    }
    return true;
}

extern "C" bool sub_DllTitle_0000F220(MoLive::StreamBuffer *buffer, u32 index, const MoLive::StreamTable *table)
{
    for (u32 i = 0; i < table->m_count; ++i) {
        if (table->m_infos[i].m_index == index) {
            if (!ReserveData(buffer, table->m_infos[i].m_size)) {
                return false;
            }
            bool h0_0 = table->m_infos[i].m_8;
            if (!(h0_0 > buffer->m_1C.m_capacity)) {
            } else {
                MoLive::Buffer<MoLive::PacketPtr> tmp(buffer->m_1C.m_alloc);
                if (!tmp.Allocate(h0_0)) {
                    tmp.Free();
                    return false;
                }
                tmp.CopyIn(buffer->m_1C.m_data, buffer->m_1C.m_data + buffer->m_1C.m_size, 0);
                buffer->m_1C.Swap(tmp);
                sub_DllTitle_000116FC(&tmp, 0, buffer->m_1C.m_size);
                tmp.Free();
            }
            for (u32 n = table->m_infos[i].m_8 - 1; n != 0xffffffff; n--) {
                bool ok;
                {
                    MoLive::PacketPtr packet(buffer->m_alloc, new (buffer->m_alloc->Alloc(sizeof(MoLive::PacketInfo))) MoLive::PacketInfo);
                    ok = sub_DllTitle_000113F4(&buffer->m_1C, packet);
                }
                if (!ok) {
                    return false;
                }
            }
            u32 h0_1 = table->m_infos[i].m_C;
            if (!Reserve(buffer->m_2C, h0_1)) {
                return false;
            }
            if (!Reserve(buffer->m_54, table->m_infos[i].m_10)) {
                return false;
            }
            return true;
        }
    }
    return true;
}
