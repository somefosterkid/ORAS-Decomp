//@flags: fpreg
//! DllTitle:0x000111C4 sub_DllTitle_000111C4
#include "types.h"
#include "DllTitle/MoLiveContainers.h"
#include "DllTitle/Unk_RingReader_0001B978.h"


// memmove inside the ring
extern "C" void sub_DllTitle_000111C4(MoLive::Buffer<u8> *ring, u32 to, u32 from, u32 size, int down) {
    if (size == 0) {
        return;
    }
    u32 capacity = ring->m_capacity;
    if (to + size <= capacity && from + size <= capacity) {
        u8 *d = ring->m_data + to;
        u8 *s = ring->m_data + from;
        sub_DllTitle_00000268(d, s, size);
        return;
    }
    u32 first = to + size > capacity ? capacity - to : capacity - from;
    u32 to2 = to + first;
    u32 from2 = from + first;
    if (to2 >= capacity) {
        to2 -= capacity;
    }
    if (from2 >= capacity) {
        from2 -= capacity;
    }
    u32 rest = size - first;
    if (down != 0) {
        sub_DllTitle_000111C4(ring, to, from, first, 1);
        sub_DllTitle_000111C4(ring, to2, from2, rest, 1);
    } else {
        sub_DllTitle_000111C4(ring, to2, from2, rest, 0);
        sub_DllTitle_000111C4(ring, to, from, first, 0);
    }
}
