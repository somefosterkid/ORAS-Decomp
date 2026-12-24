//! 0x003AA8BC sub_main_003AA8BC
#include "types.h"
extern "C" void sub_main_002DB060(void *self, const u32 *key, s32 length);
// The seed is the two-word key of the generator's init-by-array.
extern "C" void sub_main_003AA8BC(void *self, u64 seed) {
    sub_main_002DB060(self, reinterpret_cast<const u32 *>(&seed), 2);
}
