//@flags: fpreg
//! 0x00412B34 sub_main_00412B34
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "proto/sub_main_00102DEC.h"

u32 Unk_WStrLen(const u16 *s);
extern "C" void sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" u16 *sub_main_00102E4A(u16 *str, const u16 *delim, u16 **save);
extern "C" s32 sub_main_00411E1C(s32 arg0, u16 *path);
extern "C" s32 sub_main_001F7AD4(void);
extern "C" s32 sub_main_001F5F78(u16 *path);
extern "C" s32 sub_main_001F5F0C(u16 *path);
extern "C" void sub_main_0041554C(s32 result);

// the game's wide strings are 16 bit (armcc wchar_t)
static __forceinline const u16 *Separator() {
    return reinterpret_cast<const u16 *>(L"/");
}

// the module and description fields of a CTR result code; the named locals keep the game's signed compares
static __forceinline s32 Module(u32 result) {
    s32 m = result & 0x3FC00;
    return m >> 10;
}
static __forceinline s32 Desc(u32 result) {
    s32 d = result & 0x3FF;
    return d;
}
static __forceinline s32 ToError(u32 result) {
    if (Module(result) == 0x11 && Desc(result) >= 0x104 && Desc(result) <= 0x117) {
        return 9;
    }
    if (Module(result) == 0x11 && Desc(result) >= 0x82 && Desc(result) <= 0xB3) {
        return 8;
    }
    if (Module(result) == 0x11 && Desc(result) >= 0x118 && Desc(result) <= 0x14E) {
        return 0xE;
    }
    if (Module(result) == 0x11 && Desc(result) >= 0xC8 && Desc(result) <= 0xDB) {
        return 0xA;
    }
    return 5;
}

extern "C" s32 sub_main_00412B34(s32 arg0, const u16 *source, Unk_PoolAlloc **alloc) {
    s32 error = 0;
    if (alloc == 0) {
        alloc = sub_0040B000();
    }
    u32 size = Unk_WStrLen(source) * sizeof(u16);
    size += sizeof(u16);
    u16 *work = static_cast<u16 *>((*alloc)->Alloc(size, 0x20));
    u16 *path = static_cast<u16 *>((*alloc)->Alloc(size, 0x20));
    sub_main_001003CC(work, source);
    *path = 0;
    u16 *save = 0;
    for (u16 *token = sub_main_00102E4A(work, Separator(), &save); token != 0; token = sub_main_00102E4A(0, Separator(), &save)) {
        if (work == token) {
            sub_main_001003CC(path, token);
            if (path[Unk_WStrLen(path) - 1] == ':') {
                continue;
            }
        } else {
            sub_main_00102DEC(path, const_cast<u16 *>(Separator()));
            sub_main_00102DEC(path, token);
        }
        if (sub_main_00411E1C(arg0, path) == 0) {
            sub_main_001F7AD4();
            sub_main_001F5F78(path);
            sub_main_001F7AD4();
            s32 result = sub_main_001F5F0C(path);
            if (static_cast<s32>(result & 0x80000000) < 0) {
                if (arg0 == 0) {
                    sub_main_0041554C(result);
                }
                error = ToError(result);
                break;
            }
        }
    }
    (*alloc)->Free(work);
    u16 *path_s = path;
    (*alloc)->Free(path_s);
    return error;
}
