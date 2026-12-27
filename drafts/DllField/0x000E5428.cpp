//@flags: fpreg
//! DllField:0x000E5428 sub_DllField_000E5428
#include "types.h"

extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_000030B8(s32, int, int);
extern "C" s32 sub_DllField_00004268(s32);
extern "C" s32 sub_DllField_00004280(s32, int, int);
extern "C" s32 sub_DllField_00004308(s32);
extern "C" s32 sub_DllField_0007DE7C(...);
extern "C" u8 *sub_DllField_0007E090(s32, s32, s32, s32);
extern "C" u8 *sub_DllField_0007E168(s32);

extern "C" u8 *sub_DllField_000E5428(s32 arg0, u8 *arg1, void *arg2, s32 arg3) {
    s32 arg3_c = arg3;
    s32 owner = *(s32 *)(*(u8 **)(arg1 + 0x1C) + 0x28);
    if (sub_DllField_00004280(owner, 3, 0) == 0) {
        return 0;
    }
    s32 info = sub_DllField_000030B8(owner, 3, 0);
    if (info == 0) {
        return 0;
    }
    s32 kind = sub_DllField_00004308(arg3_c);
    if (sub_DllField_00004268(arg3_c) != 0x42) {
        if (kind & 2) {
            kind = 3;
        } else {
            switch (sub_DllField_00004268(arg3_c)) {
            case 0x27:
                kind = 1;
                break;
            case 0x1F:
            case 0x20:
            case 0x24:
            case 0x25:
            case 0x2B:
            case 0x2D:
                kind = 0;
                break;
            default:
                return 0;
            }
        }
    } else {
        kind = 0;
    }
    void * h0 = arg2;
    void * arg2_c = h0;
    u8 *res = sub_DllField_0007E090(arg0, arg3_c, kind, info);
    if (res == 0) {
        return res;
    }
    s32 mem = sub_DllField_000001F8(0xA4, arg2_c);
    u8 *obj;
    if (mem != 0) {
        obj = sub_DllField_0007E168(mem);
    } else {
        obj = 0;
    }
    sub_DllField_0007DE7C(obj, arg1, 1, arg3_c, kind, (s32)*(u8 *)(*(u8 **)(arg1 + 0x2C) + 0x1C));
    *(u8 **)(obj + 0x84) = res;
    return obj;
}
