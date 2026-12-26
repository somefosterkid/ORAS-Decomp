//! 0x0014E08C sub_main_0014E08C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u32 sub_main_0014E278(void *, void *, u32);
extern "C" u32 sub_main_0014E08C(u8 *a, void *b) {
 s8 s = M2C_FIELD(a, s8 *, 0xC);
 u16 v;
 v = s; if (s != 0) { v = sub_main_0014E278(M2C_FIELD(a, void **, 4), M2C_FIELD(b, void **, 4), M2C_FIELD(a, u16 *, 8)); M2C_FIELD(a, u16 *, 0xA) = v; } return v;
}
