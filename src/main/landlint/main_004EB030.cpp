//! 0x004EB030 sub_main_004EB030
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern u8 data_0058C4A4;
static inline s32 FindEntry(s32 key) {
    for (s32 i = 0; *(u16 *)(&data_0058C4A4 + i * 6) != 0; i++) {
        if (*(u16 *)(&data_0058C4A4 + i * 6) == key) return i;
    }
    return -1;
}
extern "C" u16 sub_main_004EB030(s32 arg0, s32 arg1) {
    s32 n = FindEntry(arg1);
    if (n != -1) return *(u16 *)(&data_0058C4A4 + n * 6 + 2);
    return 1U;
}
