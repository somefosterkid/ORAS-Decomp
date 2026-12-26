//! DllKawaigari:0x0003A9DC sub_DllKawaigari_0003A9DC
#include "types.h"
// classifies a nickname by its morae (fullwidth romaji vowels, kana without the small ones; a symbol at
// position 1-3 is remembered in marks)
static inline void TwinHeld(s8 *marks, int kHeld)
{
    marks[1] = kHeld;
}

static __forceinline s32 Step1(s32 third, s32 i) {
    if (i > 1 && i == 3) {
                    third = 1;
                }
    return third;
}
extern "C" s32 sub_DllKawaigari_0003A9DC(const u16 *str) {
    s32 count;
    s32 afterSymbol;
    bool cons;
    s32 n;
    s32 i;
    const u16 *p_s;
    s32 ch;
    s32 morae;
    bool first;
    s32 third;
    bool vowel;
    s32 j;
    u32 c;
    afterSymbol = 0;
    first = false;
    count = 0;
    s8 marks[4] = { 0, 0, 0, 0 };
    third = 0;
    for (i = 0;; i++) {
        p_s = str + i;
        ch = *p_s;
        if (ch == 0) {
            break;
        }
        if ((u32)(ch - 0xFF41) <= 0x19) {
            n = 0;
            do {
                n++;
            } while (p_s[n] - 0xFF41u <= 0x19);
            cons = false;
            vowel = false;
            morae = 0;
            for (j = 0; j < n; j++) {
                c = p_s[j];
                if (c == 0) {
                    break;
                }
                switch (c) {
                case 0xFF41:
                case 0xFF49:
                case 0xFF4F:
                case 0xFF55:
                case 0xFF59:
                    if (!vowel) {
                        morae++;
                    }
                    cons = false;
                    vowel = true;
                    break;
                case 0xFF45:
                    if (!vowel) {
                        cons = true;
                    }
                    s32 h0 = j;
                    if (((afterSymbol - 1) & h0) == 0) {
                        morae++;
                    }
                    vowel = true;
                    break;
                default:
                    if (cons) {
                        morae++;
                    }
                    cons = false;
                    vowel = false;
                    break;
                }
            }
            i += n - 1;
            count += morae;
            afterSymbol = 0;
        } else if ((u32)(ch - 0x3040) <= 0x53 || (u32)(ch - 0x30A0) <= 0x56) {
            switch (ch) {
            case 0x3041:
            case 0x3043:
            case 0x3045:
            case 0x3047:
            case 0x3049:
            case 0x3063:
            case 0x3083:
            case 0x3085:
            case 0x3087:
            case 0x30A1:
            case 0x30A3:
            case 0x30A5:
            case 0x30A7:
            case 0x30A9:
            case 0x30C3:
            case 0x30E3:
            case 0x30E5:
            case 0x30E7:
                if (i >= 1) {
                    if (i != 1 && i == 3) {
                        third = 1;
                    }
                    if (afterSymbol) {
                        count++;
                    }
                }
                if (i == 1) {
                    first = true;
                }
                if (p_s[1] == 0x3093 || p_s[1] == 0x30F3) {
                    count--;
                }
                break;
            default:
                count++;
                break;
            }
            afterSymbol = 0;
        } else {
            switch (ch) {
            case 0x3F:
            case 0x2012:
            case 0x2015:
            case 0x2026:
            case 0x301C:
            case 0x30FC:
                if (i != 0 && i < 4) {
                    marks[i - 1] = 1;
                }
                break;
            default:
                if (i == 1) {
                    first = true;
                }
                third = Step1(third, i);
                break;
            }
            afterSymbol = 1;
        }
    }
    if (count >= 4) {
        return 8;
    }
    if (count == 3) {
        return 7;
    }
    if (!(count <= 1)) {
        if (first) {
            if (marks[2]) {
                return 4;
            }
            if (marks[1]) {
                return 5;
            }
            return third == 0 ? 3 : 1;
        }
        if (marks[0]) {
            count = marks[1];
            if (count || marks[2]) {
                return 6;
            }
            return 5;
        }
        if (marks[1] || marks[2]) {
            return 2;
        }
        return 1;
    }
    return 0;
}
