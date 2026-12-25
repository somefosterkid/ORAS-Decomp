//@flags: fpreg
//! 0x004586AC sub_main_004586AC
#include "types.h"
#include "Unk_TextureFileLoader.h"
#include "nw/lyt/MaterialRes.h"

extern "C" void sub_main_00134AD8(nw::lyt::TextureInfo *info, const void *data, u32 size, u32 version);

extern "C" void sub_main_004586AC(TextureFileLoader *loader, TextureLoadItem *item) {
    if (loader->m_Data != 0 && item->m_DefaultSet == 0) {
        nw::lyt::Material *material = item->m_Pane->GetMaterial(item->m_MaterialIndex);
        nw::lyt::TexMap texMap = material->GetTexMap(item->m_TexMapIndex);
        nw::lyt::TextureInfo info;
        sub_main_00134AD8(&info, loader->m_Data, loader->m_Size, 0x02010000);
        texMap.m_address = info.m_address;
        texMap.m_4 = info.m_4;
        texMap.m_width = info.m_width;
        texMap.m_height = info.m_height;
        texMap.m_c = info.m_c;
        texMap.m_e = info.m_e;
        texMap.m_format = info.m_format;
        nw::lyt::TexMap *texMapPtr = &texMap;
        sub_main_00325A64(texMapPtr);
        material->SetTexMap(item->m_TexMapIndex, texMap);
        item->m_DefaultSet = 1;
    }
}
