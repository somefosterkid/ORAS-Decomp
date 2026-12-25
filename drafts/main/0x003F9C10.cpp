//@flags: O2
//! 0x003F9C10 sub_main_003F9C10
#include "types.h"
extern "C" u32 sub_main_0019C7F0(u16, int, int);
extern "C" u8 *sub_main_004D85F8(void *, int);
extern "C" u16 sub_main_004E3F90(u8 *);
#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))
static inline u32 Get(u32 v) { u32 lo = v & 0xFFF; u32 hi = v >> 24; if (v == 0xFFFFFFFF || hi == 0xFF) lo = 1; return lo; }
extern "C" void sub_main_003F9C10(u8 *p) {
    if (F(p, u16, 0xC) == 0xFF) {
        u16 id = sub_main_004E3F90(p);
        if (id != 0) {
            u32 g = (F(sub_main_004D85F8(F(F(F(p, u8 *, 0x8B4), u8 *, 4), void *, 0x28), 0), u16, 0x20) & 0x400) >> 10;
            if (!g) {
                int f = 1;
                if ((Get(F(p, u32, 0x148)) & 0x40) == 0) f = g;
                sub_main_0019C7F0(id, 1, f ^ 1);
                sub_main_0019C7F0(id, 4, f);
            }
        }
    }
}
