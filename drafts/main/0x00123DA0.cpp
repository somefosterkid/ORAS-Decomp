//@flags: fpreg
//! 0x00123DA0 sub_main_00123DA0
#include "types.h"
#include "InlineCopy.h"

// Copy of 312 bytes: 9 blocks of 32 with a prefetch each, then 16 and 8. The game body belongs to the hand-written
// copy family 001238AC..00123DA0 (same five saved registers for every size); this is the portable equivalent.
extern "C" void sub_main_00123DA0(u32* dst, const u32* src) {
    __pld(src + 20);
    CopyBlockTo<u32, 8>(dst + 0, src + 0);
    __pld(src + 28);
    CopyBlockTo<u32, 8>(dst + 8, src + 8);
    __pld(src + 36);
    CopyBlockTo<u32, 8>(dst + 16, src + 16);
    __pld(src + 44);
    CopyBlockTo<u32, 8>(dst + 24, src + 24);
    __pld(src + 52);
    CopyBlockTo<u32, 8>(dst + 32, src + 32);
    __pld(src + 60);
    CopyBlockTo<u32, 8>(dst + 40, src + 40);
    __pld(src + 68);
    CopyBlockTo<u32, 8>(dst + 48, src + 48);
    __pld(src + 76);
    CopyBlockTo<u32, 8>(dst + 56, src + 56);
    __pld(src + 84);
    CopyBlockTo<u32, 8>(dst + 64, src + 64);
    CopyBlockTo<u32, 4>(dst + 72, src + 72);
    CopyBlockTo<u32, 2>(dst + 76, src + 76);
}
