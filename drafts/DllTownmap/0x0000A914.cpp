//@flags: fpreg
//! DllTownmap:0x0000A914 _ZN30Unk_DllTownmap_vtable_0000F4B4C1EP22Unk_DllTownmap_ContextjjPvPK25Unk_DllTownmap_MapOptions
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F4B4.h"

extern "C" {
void sub_DllTownmap_00000350(void *window, s32 a1, const u32 *a2, s32 a3);
void sub_DllTownmap_00000358(void *window, s32 a1, s32 a2, s32 a3, s32 a4);
void sub_DllTownmap_000004D8(void *view, Unk_DllTownmap_Context *ctx, u32 a2, s32 a3, const s32 *a4, s32 a5, const s32 *a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11);
void sub_DllTownmap_00000518(Unk_DllTownmap_vtable_0000F4B4 *self, Unk_DllTownmap_vtable_0000F12C *listener);
void sub_DllTownmap_0000973C(Unk_DllTownmap_vtable_0000F4B4 *self);
void sub_DllTownmap_0000A0C8(Unk_DllTownmap_vtable_0000F4B4 *self);
}
extern const s32 data_DllTownmap_0000EA80[];

Unk_DllTownmap_vtable_0000F4B4::Unk_DllTownmap_vtable_0000F4B4(Unk_DllTownmap_Context *ctx, u32 input, u32 layout, void *places,
                                                               const Unk_DllTownmap_MapOptions *options)
    : Unk_main_vtable_005DCCE8(ctx, 0, 0), m_78(ctx), m_7c(static_cast<Unk_Table3C *>(places)), m_84(0.0f, 0.0f, 0.0f), m_90(0.0f, 0.0f, 0.0f),
      m_9c(0.0f, 0.0f, 0.0f), m_a8(0.0f, 0.0f, 0.0f), m_b4(1.0f), m_b8(1.0f), m_bc(1), m_bd(0), m_be(0), m_c0(0), m_ec(-1),
      m_f0(*options), m_fc(0) {
    m_58 = input;
    {
        const s32 &k = 8;
        u32 layout_in = layout;
        {
            s32 arg1_5 = 2;
            sub_DllTownmap_000004D8(this, m_78, layout_in, 1, data_DllTownmap_0000EA80 - 10, arg1_5, data_DllTownmap_0000EA80, 1, 0x21, 1, 0, k);
        }
    }
    sub_DllTownmap_0000973C(this);
    sub_DllTownmap_00000350(m_5c, 0, (const u32 *)(data_DllTownmap_0000EA80 + 6), 1);
    sub_DllTownmap_00000518(this, this);
    for (s32 i = 2; i < 0x94; i++) {
        sub_DllTownmap_00000358(m_5c, 0, i, 1, 1);
    }
    sub_DllTownmap_0000A0C8(this);
}
