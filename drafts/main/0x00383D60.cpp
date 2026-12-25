//! 0x00383D60 sub_main_00383D60
#include "types.h"

static __forceinline u32 *PutDummies(u32 *words, u32 n) {
for (u32 i = 0; i < n / 2; i++) { words[i * 2] = 0xEAD0FEAD; words[i * 2 + 1] = 0xEAD0FEAD; }
return words + (n - n % 2);
}

extern "C" u32 *sub_main_00383D60(u32 *words, u32 value) {
    *words++ = 0x300;
    *words++ = 0x2025E;
    *words++ = 0;
    *words++ = 0x900251;
    words = PutDummies(words, 10);
    *words++ = 0;
    *words++ = 0x1D00200;
    words = PutDummies(words, 30);
    *words++ = value ? 2 : 0;
    *words++ = 0x10229;
    *words++ = 0;
    *words++ = 0x1D00200;
    words = PutDummies(words, 30);
    *words++ = value;
    *words++ = 0x10244;
    return words;
}
