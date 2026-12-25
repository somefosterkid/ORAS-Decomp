//! 0x004E69E4 sub_main_004E69E4
#include "types.h"

extern "C" const u16 *data_0062C208[];
extern "C" s32 sub_main_0010046E(const u16 *a, const u16 *b);

static __forceinline const u16 *GetExtension(u8 type)
{
    const u16 *ext = data_0062C208[type];
    if (*ext == '.') {
        ext++;
    }
    return ext;
}

static inline char ToUpper(char c)
{
    return (c >= 'a' && c <= 'z') ? c - 0x20 : c;
}

static __forceinline s32 CopyUpper(u16 *dst, const char *src, s32 n)
{
    s32 i;
    for (i = 0; i < n; i++) {
        char c = src[i];
        if (c == 0) {
            break;
        }
        dst[i] = ToUpper(c);
    }
    return i;
}

extern "C" s32 sub_main_004E69E4(const char *str)
{
    u16 name[5];
    name[CopyUpper(name, str, 4)] = 0;
    const u16 *key = name;
    for (s32 i = 0; i < 4; i++) {
        u8 type = i;
        if (sub_main_0010046E(key, GetExtension(type)) == 0) {
            return type;
        }
    }
    return 0;
}
