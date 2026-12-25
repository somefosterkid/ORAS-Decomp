//! 0x003A5F00 sub_main_003A5F00
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u32 sub_main_0014E278(void *, void *, u32);
extern "C" u32 sub_main_003A5F00(u8 *a, void *b) {
 s32 s = M2C_FIELD(a, s8 *, 0xC);
 if (s == 0) return s;
 u16 v = sub_main_0014E278(M2C_FIELD(a, void **, 4), b, M2C_FIELD(a, u16 *, 8));
 M2C_FIELD(a, u16 *, 0xA) = v;
 return v;
}
