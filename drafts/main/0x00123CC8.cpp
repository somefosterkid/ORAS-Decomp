//! 0x00123CC8 sub_main_00123CC8
#include "types.h"
#include "InlineCopy.h"

// Copy of 144 bytes in 32-byte blocks plus the remainder. The game body is hand-written assembly
// (it saves r4, r5, sb, sl, fp whether or not the copy uses them); this is the portable equivalent.
extern "C" void sub_main_00123CC8(u32* dst, const u32* src) {
    CopyBlockTo<u32, 8>(dst + 0, src + 0);
    CopyBlockTo<u32, 8>(dst + 8, src + 8);
    CopyBlockTo<u32, 8>(dst + 16, src + 16);
    CopyBlockTo<u32, 8>(dst + 24, src + 24);
    CopyBlockTo<u32, 2>(dst + 32, src + 32);
    CopyBlockTo<u32, 2>(dst + 34, src + 34);
}
