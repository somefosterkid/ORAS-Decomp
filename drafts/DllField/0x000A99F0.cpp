//@flags: fpreg
//! DllField:0x000A99F0 sub_DllField_000A99F0
#include "types.h"
#include "proto/sub_DllField_00002BE0.h"
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00001030(Unk_DllField_MsgFont_00054308 *h, u32 slot, s32 value, s32 digits, u32 attr, u32 mode);
extern "C" u64 sub_DllField_00001970(...);
extern "C" s32 sub_DllField_00002B08(s32, u8);
extern "C" s32 sub_DllField_00002B10(s32);
extern "C" s32 sub_DllField_00002C70(void *, int, u16);
extern "C" s32 sub_DllField_00073D18(...);
extern s32 data_DllField_000FB9E4;

static inline s32 *push(s32 *cur, s32 *end, s32 v) {
    if (cur <= end) { *cur = v; return cur + 1; }
    sub_DllField_00000330(0, 0, 0);
    return cur;
}
static inline u32 SetAndRoll(u8 *a, u8 k, u32 n) { sub_DllField_00002B08(*(s32 *)(a + 0x68), k); return (u32)(sub_DllField_00001970(sub_DllField_00002B10(*(s32 *)(a + 0x68)), n) >> 32); }
extern "C" void sub_DllField_000A99F0(u8 *arg0, u8 *arg1) {
    u8 *p = arg1 + 0x30;
    Unk_DllField_MsgFont_00054308 *w = *(Unk_DllField_MsgFont_00054308 **)(*(u8 **)(arg0 + 0x10) + 0xD0);
    sub_DllField_00073D18(arg0, w, 0, arg1 + 0x10, (s32) arg1[0x2D]);
    sub_DllField_00002C70(w, 1, *(u16 *)p);
    sub_DllField_00002BE0(w, 2, *(u16 *)(p + 2), *(u16 *)(p + 4));
    sub_DllField_00001030(w, 3, *(u16 *)(p + 4), 4, 0, 1);
    sub_DllField_00001030(w, 4, *(s32 *)(p + 8), 0xA, 0, 1);
    s32 *c0 = (s32 *)(arg0 + 0x6C);
    s32 *end = (s32 *)(arg0 + 0xE8);
    s32 *c1 = push(c0, end, 0x2C);
    s32 *end_s = end;
    s32 *c2 = push(c1, end, 0x2D);
    s32 v = *(&data_DllField_000FB9E4 + SetAndRoll(arg0, p[0xD], 4));
    s32 *c3 = push(c2, end_s, v);
    if (p[0xC] != 0) c3 = push(c3, end_s, 0x32);
    push(c3, end_s, 0x33);
}
