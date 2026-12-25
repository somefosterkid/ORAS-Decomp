//@flags: fpreg
//! 0x00123D34 sub_main_00123D34
#include "types.h"
#include "InlineCopy.h"

// Copy of 152 bytes: 4 blocks of 32 with a prefetch each, then 16 and 8. The game body belongs to the hand-written
// copy family 001238AC..00123DA0 (same five saved registers for every size); this is the portable equivalent.
extern "C" void sub_main_00123D34(u32* dst, const u32* src) {
    __pld(src + 20);
    CopyBlockTo<u32, 8>(dst + 0, src + 0);
    __pld(src + 28);
    CopyBlockTo<u32, 8>(dst + 8, src + 8);
    __pld(src + 36);
    CopyBlockTo<u32, 8>(dst + 16, src + 16);
    __pld(src + 44);
    CopyBlockTo<u32, 8>(dst + 24, src + 24);
    CopyBlockTo<u32, 4>(dst + 32, src + 32);
    CopyBlockTo<u32, 2>(dst + 36, src + 36);
}
