//! 0x0046F02C sub_main_0046F02C
#include "types.h"
static inline int tb(const u8 *p, int i) { return p[i / 8] & (1 << (i % 8)); }
extern "C" bool sub_main_0046F02C(const u8 *bits) {
    for (int i = 0; i < 48; i += 2) {
        if (tb(bits, i) || tb(bits, i + 1)) {
            return true;
        }
    }
    return false;
}
