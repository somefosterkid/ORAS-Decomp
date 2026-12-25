//! DllKawaigari:0x0003A88C sub_DllKawaigari_0003A88C
#include "types.h"
static __forceinline bool IsSmall(u16 c) { return (u32)(c - 0xFF41) <= 0x19; }
static __forceinline s32 SmallLen(const u16 *p)
{
    s32 len = 0;
    do {
        len++;
    } while (IsSmall(p[len]));
    return len;
}
static inline void G6H_3A6F8_118(bool silent, s32& num);
static void G6H_3A6F8_40(s32& total, s32 num);
static void G6H_3A6F8_561(s32& len, const u16* p);
//! DllKawaigari:0x0003A88C sub_DllKawaigari_0003A88C
extern "C" s32 sub_DllKawaigari_0003A88C(const u16 *str)
{
    bool vowel;
    s32 total = 0;
    bool flag = false;
    for (s32 i = 0;; i++) {
        const u16 *p = str + i;
        if (((u16) (*p)) == 0) {
            break;
        }
        if (IsSmall(((u16) (*p)))) {
            s32 len ;
            G6H_3A6F8_561(len, p);
            vowel = false;
            bool silent = false;
            s32 num = 0;
            for (s32 j = 0; j < len; ++j) {
                u32 ch = p[j];
                if (ch == 0) {
                    break;
                }
                switch (ch) {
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
                    G6H_3A6F8_118(silent, num);
                    vowel = false;
                    silent = false;
                    break;
                }
            }
            i += len - 1;
            G6H_3A6F8_40(total, num);
            flag = false;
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
static void G6H_3A6F8_561(s32& len, const u16* p) { len = SmallLen(p); }

static inline void G6H_3A6F8_118(bool silent, s32& num) { if (silent)
                        num++; }

static void G6H_3A6F8_40(s32& total, s32 num) { total += num; }

