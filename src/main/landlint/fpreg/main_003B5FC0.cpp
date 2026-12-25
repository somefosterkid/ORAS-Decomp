//@flags: fpreg
//! 0x003B5FC0 sub_main_003B5FC0
#include "types.h"
#include "main/Unk_main_0049A658.h"

extern "C" void sub_main_0013A1EC(s32);

static __forceinline s32 Get(const s32 *objects, u32 i) {
    if (i < 6) {
        return objects[i];
    }
    sub_main_0011F074(0, 0, 0);
    return 0;
}

extern "C" void sub_main_003B5FC0(const u8 *arg0) {
    u32 num = arg0[0x18];
    for (u8 i = 0; i < num; i++) {
        i = static_cast<u8>(i);
        sub_main_0013A1EC(Get(reinterpret_cast<const s32 *>(arg0), i));
    }
}
