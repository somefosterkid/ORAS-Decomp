//@flags: fpreg
//! 0x004DC028 sub_main_004DC028
#include "types.h"
#include "Unk_Rec60_0019C2C8.h"
#include "main/Unk_sub_main_004DC0C4_Rec.h"

extern "C" void sub_main_0019C2C8(Unk_Rec60_0019C2C8 *path, s32 a1, u8 *owner);
extern "C" s32 sub_main_0019C400(s32 a0, Unk_Rec60_0019C2C8 *path);
extern "C" s32 sub_main_0019C408(Unk_Rec60_0019C2C8 *path);
extern "C" s32 sub_main_004DCB44(u8 *self, Unk_Rec60_0019C2C8 *path, Unk_sub_main_004DC0C4_Rec *result);

static __forceinline bool Convert(s32 src, Unk_Rec60_0019C2C8 *dst) {
    return sub_main_0019C400(src, dst) != 0 && sub_main_0019C408(dst) != 0;
}

static __forceinline s32 Run(u8 *self, Unk_Rec60_0019C2C8 *path, s32 *out) {
    Unk_sub_main_004DC0C4_Rec result;
    s32 ret = sub_main_004DCB44(self, path, &result);
    *out = result.m_0[0].m_c;
    return ret;
}
extern "C" s32 sub_main_004DC028(u8 *self, s32 arg1, s32 *out) {
    u8 *owner = *reinterpret_cast<u8 **>(self + 0x8A0);
    Unk_Rec60_0019C2C8 path;
    sub_main_0019C2C8(&path, *reinterpret_cast<s32 *>(owner + 0x7C), owner);
    if (Convert(arg1, &path)) {
        return Run(self, &path, out);
    }
    *out = -1;
    return 0;
}
