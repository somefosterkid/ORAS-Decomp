//@flags: O2
//! DllField:0x000E9654 sub_DllField_000E9654
#include "types.h"
#include "InlineCopy.h"

extern "C" s32 sub_DllField_000005E8(s32, u8 *);
extern "C" s32 sub_DllField_00005060(s32, u8 *);

extern "C" void sub_DllField_000E9654(u8 *arg0, u8 *arg1) {
    u8 *obj = arg0 - 0x57C;
    u8 *sub = arg0 - 0x7C;
    if ((sub[0xD5] == 0) && (sub[0xD4] == 0)) {
        s32 handle = *reinterpret_cast<s32 *>(obj + 0x588);
        if (sub_DllField_000005E8(handle, arg1) != 0) {
            obj[0x5D5] = 1;
            u32 *dst = reinterpret_cast<u32 *>(obj + 0x400 + 0x118);
            CopyBlockTo<u32, 4>(dst, reinterpret_cast<const u32 *>(arg1));
            sub_DllField_00005060(*reinterpret_cast<s32 *>(obj + 0x588), arg1);
        }
    }
}
