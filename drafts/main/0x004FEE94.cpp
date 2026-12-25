//! 0x004FEE94 sub_main_004FEE94
#include "types.h"
#include "Vec3.h"
#include "main/Unk_data_005F40E4.h"

extern "C" Unk_data_0062FBA8 data_0062FBA8;
extern "C" Unk_data_005F40E4 data_005F40E4;
extern "C" Unk_data_005F40EC data_005F40EC;

static __forceinline void SetC(Unk_main_004FEE94_Color &c, u32 r, u32 g, u32 b, u32 a) { c.r = r; c.g = g; c.b = b; c.a = a; }
static __forceinline void Two(Unk_main_004FEE94_Color *c) { SetC(c[0], 0xFF, 0xD7, 0xD7, 0xFF); SetC(c[1], 0xC8, 0xE6, 0xFF, 0xFF); }
static __forceinline void InitColors(Unk_data_005F40E4 &d) {
    Two(&d.m_0);
}

static __forceinline void InitParams(Unk_data_005F40EC &d) {
    d.m_c = 1.0f;
    d.m_10 = 1.0f;
    d.m_14.Set(0.0f, 0.0f, 0.0f);
    d.m_24.Set(0.0f, -290.0f, 0.0f);
    d.m_30 = 1.0f;
    d.m_38.Set(0.0f, 0.0f, 0.0f);
    d.m_34 = 1.0f;
}

extern "C" void sub_main_004FEE94(void) {
    data_0062FBA8.m_0 = 0.7f;
    data_0062FBA8.m_4 = 0.7f;
    data_0062FBA8.m_8 = 1.0f;
    data_0062FBA8.m_c = 1.0f;
    InitColors(data_005F40E4);
    { float k0 = 0.0f; data_005F40E4.m_8.Set(k0, 0.0f, 0.0f);
     }InitParams(data_005F40EC);
}
