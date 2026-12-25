#include "DllTownmap/Unk_DllTownmap_vtable_0000F340.h"
#include "proto/sub_DllTownmap_00000468.h"
#include "proto/sub_DllTownmap_00000470.h"

//! DllTownmap:0x0000CF8C _ZThn124_N30Unk_DllTownmap_vtable_0000F3405navi2Ei
void Unk_DllTownmap_vtable_0000F340::navi2(s32 step)
{
    Unk_DllTownmap_Spot *spot = &m_spots[m_596 + step];
    Unk_main_vtable_005DE3BC *h = sub_DllTownmap_00000468(m_5c, 0);
    sub_DllTownmap_00000470(m_5b0, spot->m_08, h);
    m_5ac->vf0(h);
}
