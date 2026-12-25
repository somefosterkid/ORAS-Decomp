//@flags: O2
//! 0x004EBA34 sub_main_004EBA34
#include "types.h"
#include "main/sub_main_0014EA9C.h"
extern "C" s32 sub_main_004EBC1C(void *, bool, void *);
extern "C" s32 sub_main_004EBA8C(void *, bool);
extern "C" s32 sub_main_004EBA34(u8 *self, s32 kind)
{
    bool first; if (kind != 0) first = false; else first = true;
    switch (kind) {
    case 0:
        return sub_main_004EBC1C(*(void **)(self + 4), first, *(void **)(self + 0xc));
    case 1:
        return sub_main_004EBA8C(*(void **)(self + 4), false);
    }
    sub_main_0014EA9C(0, 0, 0);
    return 0;
}
