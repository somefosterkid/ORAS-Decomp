//@flags: fpreg
//! DllField:0x000803DC sub_DllField_000803DC
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FieldRandom.h"
extern "C" u8 sub_DllField_000803DC(const u8 *list, u32 num, s32 exclude) {
    s32 count = 0;
    for (u32 i = 0; i < num; i++) {
        if (list[i] != exclude) count++;
    }
    if (count == 0) return 9;
    s32 pick = sub_DllField_00000BF8(count);
    s32 k = 0;
    for (u32 i = 0; i < num; i++) {
        if (list[i] != exclude) {
            if (k == pick) return list[i];
            k++;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return 9;
}
