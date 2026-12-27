//@flags: fpreg
//! DllTownmap:0x0000A770 _ZN30Unk_DllTownmap_vtable_0000F4B4C1EP22Unk_DllTownmap_ContextjPvS2_PK25Unk_DllTownmap_MapOptions
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"

extern "C" {
void sub_DllTownmap_00000358(void *window, s32 a1, s32 a2, s32 a3, s32 a4);
u32 sub_DllTownmap_00000378(void *res, s32 a1);
u32 sub_DllTownmap_00000450(void *res);
u32 sub_DllTownmap_00000460(void *res);
u32 sub_DllTownmap_00000500(void *res);
void sub_DllTownmap_00000508(void *view, Unk_DllTownmap_Context *ctx, u32 a2, u32 a3, Unk_DllTownmap_MapLayout *a4, s32 a5, u32 a6, u32 a7);
void sub_DllTownmap_00000510(void *view, s32 a1);
void sub_DllTownmap_00000518(Unk_DllTownmap_vtable_0000F4B4 *self, Unk_DllTownmap_vtable_0000F12C *listener);
void sub_DllTownmap_0000973C(Unk_DllTownmap_vtable_0000F4B4 *self);
void sub_DllTownmap_0000A0C8(Unk_DllTownmap_vtable_0000F4B4 *self);
}

Unk_DllTownmap_vtable_0000F4B4::Unk_DllTownmap_vtable_0000F4B4(Unk_DllTownmap_Context *ctx, u32 input, void *res, void *places,
                                                               const Unk_DllTownmap_MapOptions *options)
    : Unk_main_vtable_005DCCE8(ctx, 0, 0), m_78(ctx), m_7c(static_cast<Unk_Table3C *>(places)), m_84(0.0f, 0.0f, 0.0f), m_90(0.0f, 0.0f, 0.0f),
      m_9c(0.0f, 0.0f, 0.0f), m_a8(0.0f, 0.0f, 0.0f), m_b4(1.0f), m_b8(1.0f), m_bc(1), m_bd(0), m_be(0), m_c0(0), m_ec(-1),
      m_f0(*options), m_fc(0) {
    void * h0 = res;
    m_58 = input;
    m_f4.m_0 = sub_DllTownmap_00000378(h0, 1);
    m_f4.m_4 = 1;
    m_f4.m_5 = 1;
    sub_DllTownmap_00000508(this, m_78, sub_DllTownmap_00000450(h0), 0xf, &m_f4, 1, sub_DllTownmap_00000460(h0), sub_DllTownmap_00000500(h0));
    sub_DllTownmap_00000510(this, 1);
    sub_DllTownmap_0000973C(this);
    sub_DllTownmap_00000518(this, this);
    for (s32 i = 2; i < 0x94; i++) {
        s32 arg1_2 = i;
        sub_DllTownmap_00000358(m_5c, 0, arg1_2, 1, 1);
    }
    sub_DllTownmap_0000A0C8(this);
}
