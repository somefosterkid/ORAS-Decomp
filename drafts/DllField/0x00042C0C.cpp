//! DllField:0x00042C0C sub_DllField_00042C0C
#include "types.h"
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00042C0C(u8* self, u32 index)
{
        u8 *flag;
    if (index < 0x22) {
        flag = self + index * 0xB8 + 0x1588;
        s32 h2 = 0x1580;
        u8 type = (self + index * 0xB8)[h2];
        u32 *value = (u32*)(self + index * 0xB8 + 0x158C);
        if (type == 0) {
            *flag = 0;
            *value = 0;
        } else if (type == 5) {
            *flag = 0;
            *value = 0;
        } else {
            *flag = 4;
        }
    } else {
        s8 h1 = 0;
        s32 h0 = 0;
        sub_DllField_00000330((u8)h0, (u16)h1, h1);
    }
}
