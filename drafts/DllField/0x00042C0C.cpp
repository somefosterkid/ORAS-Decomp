//@flags: O2
//! DllField:0x00042C0C sub_DllField_00042C0C
#include "types.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00042C0C(u8* self, u32 index)
{
    if (index < 0x22) {
        u8 *e = self + index * 0xB8;
        u8 *flag = e + 0x1588;
        u8 type = e[0x1580];
        u32 *value = (u32*)(e + 0x158C);
        switch (type) {
        case 0:
        case 5:
            *flag = 0;
            *value = 0;
            break;
        default:
            *flag = 4;
            break;
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
    }
}
