//@flags: fpreg
//! 0x004176C8 sub_main_004176C8
#include "types.h"
#include "Unk_FileEntryEndings.h"
#include "main/sub_main_0010046E.h"

extern "C" u32 sub_main_004176C8(const u16 *name) {
    for (s32 i = 0; i < 4; ++i) {
        u8 k = i;
        const u16 *s = data_0062C208[k];
        if (*s == '.') {
            ++s;
        }
        if (sub_main_0010046E(name, s) == 0) {
            return k;
        }
    }
    return 0;
}
