//! 0x0046546C sub_main_0046546C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_main_0046546C(u8 *arg0) {
    u8 *p = arg0 + 0x1C8D4;
    p[0x260] = 0;
}
