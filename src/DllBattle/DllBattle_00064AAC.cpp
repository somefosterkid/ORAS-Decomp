//! DllBattle:0x00064AAC sub_DllBattle_00064AAC
#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/TexMap.h"
#include "DllBattle/sub_DllBattle_00000530.h"
#include "DllBattle/sub_DllBattle_00000538.h"
#include "DllBattle/sub_DllBattle_00064AAC.h"

extern "C" void sub_DllBattle_00064AAC(nw::lyt::Material *material, s32 index, void *src) {
    nw::lyt::TexMap &map = sub_DllBattle_00000530(material)[index];
    map.Set(*static_cast<const nw::lyt::TextureInfo *>(src));
    sub_DllBattle_00000538(&map);
    material->m_flags4D &= 0xFB;
}
