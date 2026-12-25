//! 0x0046EF00 sub_main_0046EF00
#include "types.h"
#include "Unk_IdValueTable0058A92C.h"
#include "Unk_GroupLists_004416FC.h"
static inline s32 FindIndex(s32 value) {
    for (s32 i = 0; i < 0x30; i += 2) {
        const IdValueEntry *e = &data_0058A92C[i];
        if (e[0].value == value) return i;
        if (e[1].value == value) return i + 1;
    }
    sub_00126174(0, 0, 0);
    return -1;
}
extern "C" s32 sub_main_0046EF00(const u8 *bits, s32 value) {
    s32 n = FindIndex(value);
    if (n < 0) return 0;
    return (bits[n / 8] & (1 << (n % 8))) != 0;
}
