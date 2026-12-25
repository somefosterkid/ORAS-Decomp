//! 0x0046F154 sub_main_0046F154
#include "types.h"
#include "Unk_IdValueTable0058A92C.h"
#include "main/sub_main_0014EA9C.h"
static inline s32 FindIndex(s32 id, s32 value) {
    for (s32 i = 0; i < 0x30; i += 2) {
        const IdValueEntry *e = &data_0058A92C[i];
        if (e[0].id == id && (e[0].value == value || id == 0x180)) return i;
        if (e[1].id == id && (e[1].value == value || id == 0x180)) return i + 1;
    }
    sub_main_0014EA9C(0, 0, 0);
    return -1;
}
extern "C" void sub_main_0046F154(u8 *bits, s32 id, s32 value) {
    s32 n = FindIndex(id, value);
    if (n >= 0) bits[n / 8] |= 1 << (n % 8);
}
