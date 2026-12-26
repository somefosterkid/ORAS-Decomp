//! DllTitle:0x0000EA00 sub_DllTitle_0000EA00
#include "types.h"
#include "DllTitle/Unk_DllTitle_0000EA00_Ring.h"

extern "C" s32 sub_DllTitle_000001A8(void* dst, const void* src, u32 n);
extern "C" const char data_DllTitle_0001E290[];

static __forceinline u8* Allocate(Unk_DllTitle_0000EA00_Allocator *const &allocator, u32 size)
{
    Unk_DllTitle_0000EA00_Allocator* allocator_in_2 = allocator;
    u8* p = static_cast<u8*>(allocator_in_2->vf0(size));
    if (p == 0) {
        Unk_DllTitle_0000EA00_Allocator* allocator_in = allocator;
        allocator_in->vf2(data_DllTitle_0001E290, size);
    }
    return p;
}

static __forceinline bool AllocateEither(Unk_DllTitle_0000EA00_Allocator* allocator, const u32 &fallbackSize, u32 size, u8*& buffer, u32& capacity)
{
    if (size != 0) {
        buffer = Allocate(allocator, size);
        if (buffer == 0) {
            if (fallbackSize == size) {
                return false;
            }
            size = fallbackSize;
            if (size == 0) {
                return true;
            }
            buffer = Allocate(allocator, size);
            if (buffer == 0) {
                return false;
            }
        }
        capacity = size;
    }
    return true;
}

static __forceinline void CopyRange(u8* dst, const u8 *const &first, const u8* last)
{
    if (first != last) {
        sub_DllTitle_000001A8(dst, first, last - first);
    }
}

extern "C" s32 sub_DllTitle_0000EA00(Unk_DllTitle_0000EA00_Ring* ring, u32 fallbackSize, u32 size, u32 offset)
{
    Unk_DllTitle_0000EA00_Allocator* allocator = ring->m_allocator0;
    u8* buffer = 0;
    u32 capacity = 0;
    if (!AllocateEither(allocator, fallbackSize, size, buffer, capacity)) {
        Unk_DllTitle_0000EA00_Allocator * allocator_f = allocator;
        u8 * buffer_in = buffer;
        allocator_f->vf1(buffer_in);
        return 0;
    }
    if (((u32) (ring->m_countC)) != 0) {
        u8* data = ring->m_data4;
        u32* p_capacity832 = &ring->m_capacity8;
        u32 oldCapacity = (*p_capacity832);
        u8* first = data + ((u32) (ring->m_start10));
        u8 *first_in1 = first;
        u8 * first_in = first;
        if (((u32) (ring->m_start10)) + ((u32) (ring->m_countC)) <= oldCapacity) {
            u32 val = ((u32) (ring->m_countC));
            CopyRange(buffer + offset, first_in, first_in1 + val);
        } else {
            u32 head = oldCapacity - ((u32) (ring->m_start10));
            u32 tail = ((u32) (ring->m_countC)) - head;
            {
                const u8* last = data + oldCapacity;
                if (first_in1 != last) {
                    sub_DllTitle_000001A8(((u8 *) (buffer + offset)), first_in1, last - first_in1);
                }
            }
            CopyRange(buffer + (offset + head), ring->m_data4, data + tail);
        }
    }
    Unk_DllTitle_0000EA00_Allocator * allocator_c = allocator;
    u8* old = ring->m_data4;
    ring->m_data4 = buffer;
    ring->m_capacity8 = capacity;
    allocator_c->vf1(old);
    return 1;
}
