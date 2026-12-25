//! 0x0014E13C sub_main_0014E13C
#include "types.h"
#include "proto/sub_main_0014E13C.h"
extern "C" u32 sub_main_0014E13C(const wchar_t *p) {
    u32 n = 0;
    if (*p != 0) {
        do {
            if (*p == 0x10) {
                const wchar_t *q = p;
                u32 k = p[1] + 2;
                p += k;
                n += p - q;
            } else {
                p++;
                n++;
            }
        } while (n < 0x800 && *p != 0);
    }
    return n;
}
