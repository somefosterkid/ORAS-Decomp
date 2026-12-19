//! 0x00409568 sub_main_00409568
#include "types.h"
extern "C" void sub_main_00409568(u8 **arg0, s32 a1, s32 a2) {
    (*(void (**)(u8 **, s32, s32, s64, s32))(*arg0 + 0xC))(arg0, a1, a2, 0, 0);
}
