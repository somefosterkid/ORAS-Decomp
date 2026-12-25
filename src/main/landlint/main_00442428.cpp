//! 0x00442428 sub_main_00442428
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#define F(p,t,o) (*(t)((u8 *)(p) + (o)))
static __forceinline u8 *At(u8 *s, u32 i) {
    u8 *base = F(s, u8 **, 0x38);
    if (i >= 3) { sub_00126174(0, 0, 0); return 0; }
    return base + i * 0xC + 0xCE0;
}
extern "C" s32 sub_main_00442428(u8 *s, u32 i) {
    u8 *e = At(s, i);
    if (e != 0) return F(e, s32 *, 0);
    return 0;
}
