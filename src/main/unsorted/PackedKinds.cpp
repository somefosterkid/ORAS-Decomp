#include "types.h"

// Predicates on the kind byte (top 8 bits) of a packed id.
// Not matched: 0x004035F0 (kinds 2,4,0x33,0x34,0x2B) and 0x00403694 (kind -> 0..3 or 9):
// the game keeps a copy of the kind for the last comparison.

//! 0x0040384C sub_0040384C
bool sub_0040384C(u32 v) {
    u32 k = v >> 24;
    return k == 0x31 || k == 0x32 || k == 0x33 || k == 0x34 || k == 0x20 || k == 0x21 || k == 0x22 || k == 0x23 ||
           k == 0x35;
}
