//@flags: fpreg
//! DllField:0x00012A24 sub_DllField_00012A24
#include "types.h"
extern "C" u8 *sub_DllField_00000660(void);
extern "C" s32 sub_DllField_00000878(u8 *, u8 *);
extern "C" void sub_DllField_000124D0(u8 *, u8, s32 *, u32, u8 *);
extern "C" void sub_DllField_00012A24(u8 *self) {
    u8 *w = *(u8 **)(self + 0x24);
    if (*(u8 **)(w + 4) != 0 && *(u8 **)(w + 0x20) != 0) {
        u8 *mgr = sub_DllField_00000660();
        s32 ids[4];
        u32 n = *(s32 *)(*(u8 **)(w + 0x20) + 0x50) + 1;
        if (n > 4) n = 4;
        for (u32 i = 0; i < n; i++) {
            ids[i] = sub_DllField_00000878(mgr, *(u8 **)(w + 0x20) + 0x10 + i * 0x10);
        }
        sub_DllField_000124D0(*(u8 **)(w + 4), *(*(u8 **)(w + 0x20) + 0x58), ids, n, *(u8 **)(w + 0x20) + 0x54);
    }
}
