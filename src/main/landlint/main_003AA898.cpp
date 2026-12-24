//! 0x003AA898 sub_main_003AA898
#include "types.h"
extern "C" void sub_main_002DBCF0(void *self, const u32 *key, s32 length);
// The seed is the two-word key of the generator's init-by-array.
extern "C" void sub_main_003AA898(void *self, u64 seed) {
    sub_main_002DBCF0(self, reinterpret_cast<const u32 *>(&seed), 2);
}
