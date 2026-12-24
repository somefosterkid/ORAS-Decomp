#include "DllTownmap/Unk_DllTownmap_vtable_0000F52C.h"

//! DllTownmap:0x0000B110 _ZN30Unk_DllTownmap_vtable_0000F52C5navi2Ei
//! DllTownmap:0x0000D018 _ZThn124_N30Unk_DllTownmap_vtable_0000F52C5navi2Ei
void Unk_DllTownmap_vtable_0000F52C::navi2(s32 step)
{
    u16 row = m_rows[step + m_6f6].m_a;
    m_70c->vf0(row);
}
