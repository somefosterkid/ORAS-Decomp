//@flags: fpreg
//! 0x00365C54 sub_main_00365C54
#include "types.h"

extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0012B740(...);

extern "C" u8 *sub_main_00365C54(u8 *arg0, void *arg1) {
    s32 *slot = (s32 *)arg0;
    slot[0] = 0;
    slot[1] = 0;
    for (u8 i = 0; i < 2; i = (u8)(i + 1)) slot[i] = 0;
    void *heap = arg1;
    u32 k = 0;
    do {
        if (slot[k] == 0) {
            s32 r = sub_main_001235A8(0x10, heap);
            if (r != 0) {
                r = sub_main_0012B740(r, 0x200, heap);
            }
            slot[k] = r;
        }
        k += 1;
    } while (k < 2U);
    return arg0;
}
