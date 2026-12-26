//@flags: fpreg
//~ DllTitle:0x000112B0 sub_DllTitle_000112B0
#include "types.h"
#include "DllTitle/MoLiveStream.h"

// memmove of packet pointers
static __forceinline void Step1(MoLive::PacketPtr *to, MoLive::PacketPtr *from, u32 count) {
    if (to <= from) {
        for (; count != 0; count--) {
            *to++ = *from++;
        }
    } else {
        to += count;
        from += count;
        for (; count != 0; count--) {
            --from;
            --to;
            *to = *from;
        }
    }
}
extern "C" void sub_DllTitle_000112B0(MoLive::PacketPtr *to, MoLive::PacketPtr *from, u32 count) {
    if (count == 0) {
        return;
    }
    Step1(to, from, count);
}
