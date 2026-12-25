//! 0x004340C0 sub_main_004340C0
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"
extern "C" int sub_main_002DF8E4(u8 *, u8 *, u32, Unk_main_vtable_005DAC48 *, u32);
static __forceinline u16 Kind(const u8 *p) { return *(const u16 *)(p + 0x10a); }
static __forceinline u32 Size(const u8 *p) { return Kind(p) == 0x100 || Kind(p) == 0x600 ? 0x188 : 0xe8; }
static __forceinline u8 *Head(u8 *p) { switch (Kind(p)) { case 0x100: return p + 0x1584; default: return p + 0x1584; } }
extern "C" int sub_main_004340C0(u8 *p, int n, Unk_main_vtable_005DAC48 *o, u32 a) {
    u32 size = Size(p) * n;
    return (sub_main_002DF8E4(Head(p), p + 0x110, size, o, a) >> 31) + 1;
}
