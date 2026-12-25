//@flags: O1
//! 0x0014E040 sub_main_0014E040
#include "types.h"
extern "C" const u16 *sub_main_0014E040(const u16 *p) {
    const u16 *q;
    q = p;
    if (q[0] == 0x10) {
        q += q[1] + 2;
    }
    return q;
}
