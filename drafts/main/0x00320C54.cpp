//! 0x00320C54 sub_main_00320C54
#include "types.h"
extern "C" u8 *sub_main_00339B74(u8 *);
extern "C" u8 *sub_main_0054CF08(u8 *);
extern "C" u8 *sub_main_00320C54(u8 *arg0) {
    *(u32 *)arg0 = 0;
    *(u32 *)(arg0 + 4) = 0;
    u8 *self = sub_main_0054CF08(sub_main_00339B74(arg0 + 8) + 0xF0) - 0xF8;
    *(u32 *)(self + 0x15C) = 0;
    *(u32 *)(self + 0x160) = 0;
    self[0x2E0] = 0;
    return self;
}
