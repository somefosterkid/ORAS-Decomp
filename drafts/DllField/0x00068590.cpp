//@flags: fpregO2
//! DllField:0x00068590 sub_DllField_00068590
#include "types.h"
#include "DllField/Unk_DllField_flow_0002DF20_A3.h"
#include "DllField/Unk_DllField_CamRec_6849C.h"


extern "C" {
bool sub_DllField_0006849C(Unk_DllField_flow_0002DF20_A3 *self, Unk_DllField_CamRec_6849C *rec, s32 mode);
f32 sub_DllField_00000F60(f32 a0);
}

static __forceinline f32 LerpAng(f32 a, f32 b, f32 t) {
    f32 rb = b * 0.017453292f;
    f32 na = -a;
    na *= 0.017453292f;
    f32 ra = a * 0.017453292f;
    f32 d = rb + na;
    d = sub_DllField_00000F60(d);
    d *= t;
    ra += d;
    return sub_DllField_00000F60(ra) * 57.295776f;
}

extern "C" void sub_DllField_00068590(Unk_DllField_flow_0002DF20_A3 *self, Unk_DllField_CamRec_6849C *out, s32 modeA, const Unk_DllField_CamRec_6849C *srcA, s32 modeB, const Unk_DllField_CamRec_6849C *srcB, f32 t) {
  s32 modeA_l = modeA;
  s32 modeB_l = modeB;
    Unk_DllField_CamRec_6849C a = *srcA;
    sub_DllField_0006849C(self, &a, modeA_l);
    Unk_DllField_CamRec_6849C b = *srcB;
    sub_DllField_0006849C(self, &b, modeB_l);
    if (t <= 0.0f) {
        *out = a;
        return;
    }
    if (t >= 1.0f) {
        *out = b;
        return;
    }
    {
        out->m_0 = a.m_0 + t * (b.m_0 - a.m_0);
        out->m_4 = a.m_4 + t * (b.m_4 - a.m_4);
        out->m_10 = a.m_10 + t * (b.m_10 - a.m_10);
        out->m_14 = a.m_14 + t * (b.m_14 - a.m_14);
        out->m_8 = LerpAng(a.m_8, b.m_8, t);
        out->m_c = LerpAng(a.m_c, b.m_c, t);
        out->m_18 = LerpAng(a.m_18, b.m_18, t);
    }
}
