//@flags: fpreg
#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"

// the three layout ids of a spot kind (DllTownmap:0x0000E6E0, indexed by CallBack::Draw's idx)
struct Unk_DllTownmap_SpotLayout {
    s32 m_00;
    s32 m_04;
    s32 m_08;
};
extern Unk_DllTownmap_SpotLayout data_0000E6E0[];
extern "C" s32 sub_DllTownmap_00000278(Unk_main_vtable_005DCC80_Target* w, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllTownmap_00000358(Unk_main_vtable_005DCC80_Target* w, s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllTownmap_00000468(Unk_main_vtable_005DCC80_Target* w, s32 a);
extern "C" s32 sub_DllTownmap_00000498(Unk_main_vtable_005DCC80_Target* w, s32 a, s32 b, s32 c);
extern "C" u32 sub_DllTownmap_00000500(Unk_main_vtable_005DCC80_Target* w);
extern "C" s32 sub_DllTownmap_00000570(u32 a, s32 b, s32 c);
extern "C" s32 sub_DllTownmap_00000688(s32 a, u8* b);
extern "C" s32 sub_DllTownmap_00000690(Unk_main_vtable_005DCC80_Target* w, s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllTownmap_00000698(Unk_main_vtable_005DCC80_Target* w, s32 a, s32 b, s32 c);

// Draw overrides CallBack slot 2 (Unk_DllTownmap_vtable_0000F150): armcc emits the _ZThn120_ thunk with it.
//! DllTownmap:0x00004CB8 _ZN30Unk_DllTownmap_vtable_0000F3404DrawEiP24Unk_DllTownmap_DrawParamii
//! DllTownmap:0x0000C86C _ZThn120_N30Unk_DllTownmap_vtable_0000F3404DrawEiP24Unk_DllTownmap_DrawParamii
void Unk_DllTownmap_vtable_0000F340::Draw(s32 arg1, Unk_DllTownmap_DrawParam* params, s32 idx, s32 arg4)
{
    Unk_DllTownmap_Spot* spot = &m_spots[arg4 + m_596];
    s32 h;
    s32 f;
    h = sub_DllTownmap_00000468(m_5c, 1);
    sub_DllTownmap_00000688(h, spot->m_0e);
    sub_DllTownmap_00000690(m_5c, 0, h, spot->m_0c, 0);
    sub_DllTownmap_00000498(m_5c, 0, params[idx].m_04, 0x108);
    sub_DllTownmap_00000570(sub_DllTownmap_00000500(m_5c), 0, spot->m_04);
    sub_DllTownmap_00000498(m_5c, 0, data_0000E6E0[idx].m_00, 0x10);
    f = (spot->m_0a != 0) ? 1 : 0;
    Unk_main_vtable_005DCC80_Target* w = m_5c;
    sub_DllTownmap_00000278(w, 0, data_0000E6E0[idx].m_04, f);
    if (spot->m_0a == 1) {
        sub_DllTownmap_00000698(m_5c, 0, idx + 8, 0);
        sub_DllTownmap_00000358(m_5c, 0, idx + 2, 1, 1);
    } else {
        sub_DllTownmap_00000698(m_5c, 0, idx + 2, 0);
        sub_DllTownmap_00000358(m_5c, 0, idx + 8, 1, 1);
    }
    f = (spot->m_0b != 0) ? 1 : 0;
    sub_DllTownmap_00000278(m_5c, 0, data_0000E6E0[idx].m_08, f);
}
