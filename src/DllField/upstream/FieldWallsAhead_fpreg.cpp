//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWallsAhead.cpp
#include "types.h"
#include "DllField/upstream/FieldWallsAhead.h"
//! DllField:0x000611A0 f_DllField_000611A0
extern "C" u32 f_DllField_000611A0(void* a0, const u32* a1) {
    u32 times = (u8)a1[2];
    u32 who = (u16)a1[1];
    u32 out = a1[3];
    u8** game = f_DllField_00001048()->unk_C->unk_1C;
    u32 step[2];
    f_DllField_00003508(step, *game + 0x20400, who);
    u32 egg[4];
    f_DllField_000034A8(egg);
    if (f_DllField_00003400(step)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_000033D0(egg);
        f_DllField_00003408(step);
        return 0;
    }
    f_DllField_000034B0(step, egg);
    unsigned long long more = f_DllField_00001500(*game + 0x1044);
    if (!f_DllField_000033C8(egg)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_000033D0(egg);
        f_DllField_00003408(step);
        return 0;
    }
    unsigned long long sum;
    if (f_DllField_00003510(egg)) {
        sum = f_DllField_00003518(egg) + more;
    } else {
        Unk_DllField_WSum found;
        f_DllField_00003520(egg, &found);
        sum = found.unk_8 + more;
    }
    u32 dice[4];
    f_DllField_00002B00(dice);
    f_DllField_00003528(dice, sum);
    for (s32 i = times; i > 0; i--) {
        f_DllField_00002B10(dice);
    }
    u32 value = f_DllField_00003530(dice, out);
    f_DllField_00002B18(dice);
    f_DllField_000033D0(egg);
    f_DllField_00003408(step);
    return value;
}
