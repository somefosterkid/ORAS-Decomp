//! 0x0033A600 sub_main_0033A600
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u32 sub_main_004D1FA8(void);
extern "C" u8 sub_main_0033A614(u8 v);
extern "C" u8 sub_main_0033A600(void) { return sub_main_0033A614(sub_main_004D1FA8()); }
