//@flags: fpregO2
//! 0x0036C598 sub_main_0036C598
#include "types.h"
#include "main/sub_main_001F4318.h"
#include "proto/sub_main_0036B840.h"
extern "C" s32 sub_main_0036C360(u8 *self);
extern "C" void sub_main_001F7AD4(void);
extern "C" s32 sub_main_001F5C50(s32 name, u64 size);
extern "C" s32 sub_main_0036C4C8(s32 v);
extern "C" s32 sub_main_0036C530(u8 *self);
extern "C" void sub_main_0054010C(s32 a, s32 b);
extern "C" s32 data_005A569C;

static __forceinline s32 Open(s32 name, u64 size)
{
    sub_main_001F7AD4();
    return sub_main_001F5C50(name, size);
}

extern "C" s32 sub_main_0036C598(u8 *self, s32 name, u32 align)
{
    s32 result = sub_main_0036C360(self);
    if (result == 0) {
        {
            s32 handle = Open(name, align);
            result = sub_main_0036C4C8(sub_main_0036B840(&handle));
        }
        if (result != 0) {
            sub_main_0036C530(self);
            return result;
        }
        if (self[0x10A44] != 0) {
            s32 r = sub_main_001F4318(&data_005A569C);
            s32 sign = r & 0x80000000;
            if (sign < 0) {
                sub_main_0054010C(r, sign);
            }
        }
        return sub_main_0036C530(self);
    }
    return result;
}
