//! 0x0044B684 sub_main_0044B684
#include "types.h"
#include "main/Unk_main_PlayData.h"
#define F(p,t,o) (*(t)((u8 *)(p) + (o)))
extern "C" u8 *sub_main_0044B684(u8 *d, u8 *s) {
    F(d, u32 *, 0x0) = F(s, u32 *, 0x0);
    F(d, u32 *, 0x4) = F(s, u32 *, 0x4);
    F(d, u32 *, 0x8) = F(s, u32 *, 0x8);
    F(d, u32 *, 0xc) = F(s, u32 *, 0xc);
    F(d, u32 *, 0x10) = F(s, u32 *, 0x10);
    F(d, u32 *, 0x14) = F(s, u32 *, 0x14);
    F(d, u32 *, 0x24) = F(s, u32 *, 0x18);
    F(d, u32 *, 0x20) = 0;
    F(d, s32 *, 0x1c) = sub_main_0048AF80(0x12C) + 2;
    return d;
}
