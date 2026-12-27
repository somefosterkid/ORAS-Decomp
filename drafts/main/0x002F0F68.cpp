//! 0x002F0F68 sub_main_002F0F68
#include "types.h"
#include "main/Unk_main_Copy_002F0F68.h"

extern "C" void sub_main_001452B4(Unk_main_Mtx_002F0F68 *dst, const Unk_main_Mtx_002F0F68 *src);

// vldmia/vstmia of 8 floats: all loads first, then all stores
static __forceinline void Copy8(Unk_main_Floats8_002F0F68 &d, const Unk_main_Floats8_002F0F68 &s)
{
    f32 fa = s.a, fb = s.b, fc = s.c, fd = s.d, fe = s.e, ff = s.f, fg = s.g, fh = s.h;
    d.a = fa;
    d.b = fb;
    d.c = fc;
    d.d = fd;
    d.e = fe;
    d.f = ff;
    d.g = fg;
    d.h = fh;
}

static __forceinline void Copy4(Unk_main_Floats4_002F0F68 &d, const Unk_main_Floats4_002F0F68 &s)
{
    f32 x = s.x, y = s.y, z = s.z, w = s.w;
    d.x = x;
    d.y = y;
    d.z = z;
    d.w = w;
}

static __forceinline void Copy3(Unk_main_Floats3_002F0F68 &d, const Unk_main_Floats3_002F0F68 &s)
{
    f32 x = s.x, y = s.y, z = s.z;
    d.x = x;
    d.y = y;
    d.z = z;
}

// the body of the copy, run only when the allocation succeeded
static __forceinline void CopyBody(Unk_main_Copy_002F0F68 &d, const Unk_main_Copy_002F0F68 &s)
{
    Copy8(d.m_0, s.m_0);
    d.m_20 = s.m_20;
    Copy8(d.m_30, s.m_30);
    d.m_50 = s.m_50;
    sub_main_001452B4(&d.m_54, &s.m_54);
    sub_main_001452B4(&d.m_84, &s.m_84);
    d.m_b4 = s.m_b4;
    d.m_b5 = s.m_b5;
    d.m_b8 = s.m_b8;
    Copy4(d.m_bc, s.m_bc);
    Copy4(d.m_cc, s.m_cc);
    Copy4(d.m_dc, s.m_dc);
    Copy4(d.m_ec, s.m_ec);
    d.m_fc = s.m_fc;
    d.m_100 = s.m_100;
    d.m_104 = s.m_104;
    d.m_108 = s.m_108;
    Copy3(d.m_10c, s.m_10c);
    d.m_118 = s.m_118;
    d.m_11c = s.m_11c;
    d.m_120 = s.m_120;
    d.m_124 = s.m_124;
    d.m_128 = s.m_128;
    d.m_12c = s.m_12c;
    d.m_130 = s.m_130;
    d.m_131 = s.m_131;
}

extern "C" s32 sub_main_002F0F68(Unk_main_Holder_002F0F68 *self, Unk_main_Alloc_002F0F68 *alloc)
{
    s32 result = 0;
    Unk_main_Copy_002F0F68 *d = static_cast<Unk_main_Copy_002F0F68 *>(alloc->Alloc(sizeof(Unk_main_Copy_002F0F68), 4));
    if (d != 0) {
        Unk_main_Copy_002F0F68** p_811 = &self->m_8;
        Unk_main_Copy_002F0F68 * h0_1 = (*p_811);
        CopyBody(*d, *h0_1);
    }
    Unk_main_Holder_002F0F68 * h0_0 = self;
    h0_0->m_148 = d;
    const Unk_main_Copy_002F0F68 *s = h0_0->m_8;
    Copy8(h0_0->m_14c, s->m_30);
    h0_0->m_16c = s->m_50;
    return result;
}
