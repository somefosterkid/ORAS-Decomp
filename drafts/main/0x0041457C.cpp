//@flags: fpreg
//! 0x0041457C sub_main_0041457C
#include "types.h"
#include "main/Unk_main_FileStream_0041457C.h"

extern "C" s32 sub_main_00414050(u16 *dst, s32 cap, s32 quiet, u32 a1, u32 a2);
extern "C" u16 *sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" u32 sub_main_001003E8(const u16 *s);
extern "C" void sub_main_0041351C(u16 *dst, s32 cap, u32 a1, u32 a2);
extern "C" void sub_main_0041554C(s32 result);
extern const u16 *data_0062C208[];

static __forceinline bool IsSuccess_0041457C(s32 result) {
    return !((s32)(result & 0x80000000) < 0);
}

extern "C" s32 sub_main_0041457C(s32 arg0, u32 a1, u32 a2, s32 quiet) {
    u32 a1_s = a1;
    u16 path[0x2c];
    s32 len = sub_main_00414050(path, 0x2c, quiet, a1, a2);
    sub_main_001003CC(path + len, (const u16 *)L"/");
    len = sub_main_001003E8(path);
    sub_main_0041351C(path + len, 0x2c - len, a1_s, a2);
    u16 *end = path + sub_main_001003E8(path);
    for (s32 i = 0; i < 4; i++) {
        u8 kind = i;
        if (kind == 0) {
            continue;
        }
        sub_main_001003CC(end, data_0062C208[kind]);
        bool found;
        {
            Unk_main_FileStream_0041457C file;
            u16 *path_at = path;
            s32 result = file.Open(path_at, 1);
            if (IsSuccess_0041457C(result)) {
                file.Close();
            } else if (quiet == 0) {
                sub_main_0041554C(result);
            }
            found = result >= 0;
        }
        if (found) {
            return 0;
        }
    }
    return 1;
}
