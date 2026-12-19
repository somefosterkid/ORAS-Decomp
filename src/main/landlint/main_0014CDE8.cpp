//! 0x0014CDE8 sub_main_0014CDE8
#include "types.h"
extern "C" s32 sub_main_00141274(void);
extern "C" s32 sub_main_0016E0C0(int, u8 *);
static inline void Stop(u8 *self) {
    if (*self != 0) {
        sub_main_0016E0C0(1, self + 4);
        sub_main_00141274();
        *self = 0;
    }
}
extern "C" u8 *sub_main_0014CDE8(u8 *arg0) {
    Stop(arg0);
    return arg0;
}
