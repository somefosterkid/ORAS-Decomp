//! DllKawaigari:0x0003A6F8 sub_DllKawaigari_0003A6F8
#include "types.h"
static __forceinline bool Value1(u16 c_1) { return ( u32 ) ( c_1 - 0xFF41 ) <= 0x19; }
static __forceinline bool IsSmall(u16 c) { return Value1(c); }
static __forceinline s32 SmallLen(const u16 *p)
{
    s32 len = 0;
    do {
        len++;
    } while (IsSmall(p[len]));
    return len;
}
extern "C" s32 sub_DllKawaigari_0003A6F8(const u16 *str)
{
    bool silent;
    bool flag = false;
    s32 total = 0;
    for (s32 i = 0; ; i++) {
        const u16 *p = str + i;
        u16 c = *p;
        if (c == 0) {
            break;
        }
        if (IsSmall(c)) {
            s32 len = SmallLen(p);
            {
                s32 num = 0;
                {
                    silent = false;
                    bool vowel = false;
                    for (s32 j = 0; j < len; j++) {
                        if (((u32) p[j]) == 0) {
                            break;
                        }
                        switch (((u32) p[j])) {
                        case 0xFF41:
                        case 0xFF49:
                        case 0xFF4F:
                        case 0xFF55:
                        case 0xFF59:
                            if (!vowel) {
                                num++;
                            }
                            silent = false;
                            vowel = true;
                            break;
                        case 0xFF45:
                            if (!vowel) {
                                silent = true;
                            }
                            if (flag || j == 0) {
                                num++;
                            }
                            vowel = true;
                            break;
                        default:
                            if (silent) {
                                num++;
                            }
                            silent = false;
                            vowel = false;
                            break;
                        }
                    }
                }
                i += len - 1;
                total += num;
            }
            flag = false;
        } else if ((u32)(c - 0x3130) <= 0x5F || (u32)(c - 0xA960) <= 0x1F || (u32)(c - 0xAC00) <= 0x2BAF || (u32)(c - 0xD7B0) <= 0x4F) {
            flag = false;
            total++;
        } else {
            flag = true;
        }
    }
    if (total >= 4) {
        return 8;
    }
    if (total == 3) {
        return 7;
    }
    if (total == 2) {
        return 1;
    }
    return 0;
}
