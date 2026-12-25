//! DllPCMenu:0x00001C00 sub_DllPCMenu_00001C00
#include "types.h"
extern "C" s32 sub_DllPCMenu_00000230(s32);
extern "C" void sub_DllPCMenu_00001410(u8 *, int);
static inline bool Check(u8 *p, s32 v) { return *(u8 *)(p + 0x14) == 1 ? v == 4 : v == 0; }
static inline s32 Body(u8 *arg0, u8 *sub) {
    u8 **a = *(u8 ***)(arg0 + 0x28);
    u8 *b = *a;
    s32 v = sub_DllPCMenu_00000230(*(s32 *)(b + 8));
    if (!Check(b, v)) return 3;
    if (*(u8 *)((u8 *)a + 8) == 1) sub_DllPCMenu_00001410(**(u8 ***)(arg0 + 0x28), 0);
    return *(s32 *)(sub + 0x18);
}
extern "C" s32 sub_DllPCMenu_00001C00(u8 *arg0) { u8 *sub = arg0 + 4; return Body(arg0, sub); }
