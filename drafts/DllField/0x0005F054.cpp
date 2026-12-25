//! DllField:0x0005F054 sub_DllField_0005F054
#include "types.h"
extern "C" u8 * sub_DllField_000E5D98(const void *);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_0005F054(void) {
    u8 *p = sub_DllField_000E5D98((u8 *)(*(u8 **)(*(u8 **)(sub_DllField_00001048() + 0xC) + 0x48)));
    u8 *sub = p + 0x13A0;
    sub[0x10] = 0;
    return 0;
}
