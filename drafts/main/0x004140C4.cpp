//@flags: fpreg
//! 0x004140C4 sub_main_004140C4
#include "types.h"
#include "Unk_PoolAlloc.h"
#include "Unk_FileFinder_00417354.h"

extern "C" {
wchar_t *sub_main_001003CC(wchar_t *dst, const wchar_t *src);   // copies a string
wchar_t *sub_main_00102DEC(wchar_t *dst, const wchar_t *src);   // appends a string
u32 sub_main_001003E8(const wchar_t *s);                // length of a string
s32 sub_main_001F5F78(const wchar_t *path);             // removes an empty directory
s32 sub_main_001F7AD4(void);
Unk_PoolAlloc **sub_main_0040B000(void);
s32 sub_main_00411D40(s32 archive, const wchar_t *path);  // removes a file
void sub_main_0041554C(s32 result);
bool sub_main_004E689C(Unk_FileFinder_00417354 *finder);  // the entry is a file
s32 sub_main_004140C4(u8 archive, const wchar_t *path);
}

// the parts of a system result
static inline s32 ResultModule(s32 result)
{
    s32 module = (u32)(result & 0x3fc00) >> 10;
    return module;
}
static inline s32 ResultDescription(s32 result)
{
    s32 description = (u32)(result << 22) >> 22;
    return description;
}

static inline bool IsMediaMissing(s32 result)
{
    return ResultModule(result) == 0x11 && ResultDescription(result) >= 0x104 && ResultDescription(result) < 0x118;
}
static inline bool IsFull(s32 result)
{
    return ResultModule(result) == 0x11 && ResultDescription(result) >= 0x82 && ResultDescription(result) <= 0xb3;
}
static inline bool IsDenied(s32 result)
{
    return ResultModule(result) == 0x11 && ResultDescription(result) >= 0x118 && ResultDescription(result) <= 0x14e;
}

// removes a directory with everything in it; 0 or an error number
extern "C" s32 sub_main_004140C4(u8 archive, const wchar_t *path)
{
    s32 error = 0;
    const u16 * h0 = (const u16 *)path;
    Unk_FileFinder_00417354 finder;
    sub_main_00417354(&finder, sub_main_0040B000(), archive, h0, 0x3e8);
    if (finder.m_4) {
        while (sub_main_004172A0(&finder)) {
            const wchar_t * r_ = (const wchar_t *)sub_main_004E68F4(&finder);
            const wchar_t *name = r_;
            s32 length = sub_main_001003E8(path);
            length += sub_main_001003E8(L"/");
            length += sub_main_001003E8(name);
            wchar_t *entry = (wchar_t *)(*sub_main_0040B000())->Alloc((length + 1) * sizeof(wchar_t), 4);
            sub_main_001003CC(entry, r_);
            sub_main_00102DEC(entry, L"/");
            sub_main_00102DEC(entry, name);
            if (sub_main_004E689C(&finder)) {
                error = sub_main_00411D40(archive, entry);
            } else if (sub_main_004E6848(&finder)) {
                error = sub_main_004140C4(archive, entry);
            }
            (*sub_main_0040B000())->Free(entry);
            if (error != 0) {
                sub_main_00417424(&finder);
                return error;
            }
        }
    }
    sub_main_00417424(&finder);
    sub_main_001F7AD4();
    s32 result = sub_main_001F5F78(path);
    if ((s32)(result & 0x80000000) < 0) {
        if (archive == 0) {
            sub_main_0041554C(result);
        }
        if (IsMediaMissing(result)) {
            error = 9;
        } else if (IsFull(result)) {
            error = 8;
        } else if (IsDenied(result)) {
            error = 14;
        } else {
            error = 5;
        }
    }
    return error;
}
