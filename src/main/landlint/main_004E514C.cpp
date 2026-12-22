//! 0x004E514C sub_main_004E514C
#include "types.h"
extern "C" s32 sub_main_004E514C(u8 *arg0) {
if (arg0[0x12C] == 0) { u32 i = 1; do { u8 *p = arg0 + i + 0x100; if (p[0x2C] != 0 || p[0x2D] != 0) return 1; i += 2; } while (i < 0xD); return 0; } return 1;
}
