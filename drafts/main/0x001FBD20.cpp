//! 0x001FBD20 sub_001FBD20
// twin of 0x003A5CF0 sub_003A5CF0 (tools/g6/twinxfer.py, distance 4)
#include "types.h"

void sub_0019BE30(unsigned long long* out, unsigned long long* self, u32 arg);

// updates *self in place using the 8-byte result of sub_0019BE30
void sub_001FBD20(unsigned long long* self, u32 arg) {
    unsigned long long tmp;
    sub_0019BE30(&tmp, self, arg);
    *self = tmp;
}