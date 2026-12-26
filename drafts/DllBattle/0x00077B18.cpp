//! DllBattle:0x00077B18 sub_DllBattle_00077B18
#include "types.h"
#define F(p, T, o) (*(T *)((u8 *)(p) + (o)))
typedef u16 U16x3[3];
typedef u16 U16x1[1];

static __forceinline u16 Get_77B18(u8 *self, u32 i) {
    u8 *s = self + 0xD4;
    if (F(s, u8, 0x14) != 0 && F(s, u16, 0x16) > i) {
        return F(s, u16, 0x18 + i * 2);
    }
    return 0;
}
static __forceinline void Add_77B18(u8 *d, u16 v) {
    u16 n = F(d, u16, 0xA4E);
    if (n < 3) {
        F(d, u16, 0xA4E) = n + 1;
        F(d + n * 2, u16, 0xA48) = v;
    }
}
static __forceinline u16 Init_77B18(u8 *s) {
    u8 *s_s = s;
    if (F(s, u8, 0x14) == 0) {
        u32 n = F(s_s, u32, 0);
        F(s_s, u8, 0x14) = 1;
        F(s_s, u16, 0x16) = n;
        for (u32 i = 0; i < F(s_s, u16, 0x16); i++) {
            F(s_s, U16x1, 0x18)[i] = F(F(s_s, u8 *, 4), u16, 0xA);
        }
    }
    return F(s_s, u16, 0x16);
}

static __forceinline void All_77B18(u8 *self, u32 count) {
    for (u32 i = 0; i < count; i++) {
        Add_77B18(F(self, u8 *, 0), Get_77B18(self, i));
    }
}

extern "C" void sub_DllBattle_00077B18(u8 *self) {
    All_77B18(self, Init_77B18(self + 0xD4));
}
