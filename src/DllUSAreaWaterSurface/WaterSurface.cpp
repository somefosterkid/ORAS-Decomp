#include "DllUSAreaWaterSurface/WaterSurface.h"
#include "main/Unk_004EAF44.h"


void sub_0014EA9C(u32 a, u32 b, u32 c);
u16 *sub_0011FBB8(u8 *a, u32 b);
void *sub_001235A8(u32 size, u32 heap);
void *sub_00453078(void *p, u32 a, u32 b, u32 c, u32 d, u32 e);
extern WaterSurfaceEntry g_WaterSurfaceTable[2];

//! DllUSAreaWaterSurface:0x00000790 f_DllUSAreaWaterSurface_00000790
u32 WaterSurface::f_DllUSAreaWaterSurface_00000790()
{
    u32 v = *m_40;
    u32 a = v & 0xFF;
    u32 b = (v << 8) >> 24;
    if (m_10->m_0 == 0x20) {
        u32 r = ((Unk_004EAF44 *)(m_8->m_60->m_1c->m_0 + 0xEF0))->sub_004EAF44();
        u16 h = *sub_0011FBB8(m_8->m_60->m_1c->m_0 + 0x13140, 0x4010);
        if (r != 0x11 && h != 2)
            return 1;
    }
    WaterSurfaceEntry *e = m_10;
    switch (e->m_1c) {
    case 0:
        if (e->m_18 == a) {
            if (e->m_1a == 9 || e->m_1a == b)
                return 1;
        }
        break;
    case 1:
        if (e->m_18 != a) {
            if (e->m_1a == 9 || e->m_1a != b)
                return 1;
        }
        break;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return 0;
}
