//! DllSangoZukan:0x00018F08 sub_DllSangoZukan_00018F08
#include "types.h"
#include "Unk_ZukanLink.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/TexMap.h"
#include "DllSangoZukan/sub_DllSangoZukan_00018F08.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000A58.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000A60.h"

extern "C" void sub_DllSangoZukan_00018F08(nw::lyt::Material *material, u32 index, Unk_ZukanIconRect *rect) {
    nw::lyt::TexMap &texMap = sub_DllSangoZukan_00000A60(material)[index];
    texMap.m_address = rect->m_0;
    texMap.m_4 = rect->m_4;
    texMap.m_width = rect->m_8;
    texMap.m_height = rect->m_a;
    texMap.m_c = rect->m_c;
    texMap.m_e = rect->m_e;
    texMap.m_format = rect->m_10;
    sub_DllSangoZukan_00000A58(&texMap);
    material->m_flags4D &= 0xFB;
}
