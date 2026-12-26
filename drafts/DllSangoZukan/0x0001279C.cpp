//@flags: fpregO2
//! DllSangoZukan:0x0001279C sub_DllSangoZukan_0001279C
#include "types.h"
#include "DllSangoZukan/ZukanProbe.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/TexMap.h"
#include "Unk_DllSangoZukan_vtable_00030FF8.h"

extern "C" void sub_DllSangoZukan_00000A40(nw::lyt::TexMap *tex);
extern "C" nw::lyt::TexMap *sub_DllSangoZukan_00000A48(nw::lyt::Material *material);
extern "C" nw::lyt::TextureInfo sub_DllSangoZukan_00000A50(ZukanTexRef ref, u32 flags);
extern "C" void sub_DllSangoZukan_00000A58(nw::lyt::TexMap *tex);
extern "C" nw::lyt::TexMap *sub_DllSangoZukan_00000A60(nw::lyt::Material *material);
extern "C" ZukanKindRec *sub_DllSangoZukan_000116F8(void *self, u32 key);

static __forceinline void SetTexture(nw::lyt::TexMap *tex, const nw::lyt::TextureInfo &info) {
    tex->Set(info);
    sub_DllSangoZukan_00000A58(tex);
}

extern "C" u32 sub_DllSangoZukan_0001279C(void *self, u32 key, Unk_DllSangoZukan_vtable_00030FF8 *pane, u32 materialIndex, u32 texIndex)
{
    nw::lyt::TexMap tex;
  void * self_l = self;
    sub_DllSangoZukan_00000A40(&tex);
    if ((u32)pane->vf9() > materialIndex) {
        nw::lyt::Material *material = pane->vf10(materialIndex);
        if (material->m_memNum.texMap > texIndex) {
            tex = sub_DllSangoZukan_00000A48(material)[texIndex];
            ZukanKindRec *rec = sub_DllSangoZukan_000116F8(self_l, key);
            if (rec != 0 && rec->m_10 == 2 && rec->m_11 == 0) {
                nw::lyt::TextureInfo info = sub_DllSangoZukan_00000A50(sub_DllSangoZukan_000116F8(self_l, key)->m_14, 0x2010000);
                SetTexture(&tex, info);
                sub_DllSangoZukan_00000A60(material)[texIndex] = tex;
                material->m_flags4D &= 0xfb;
            }
        }
    }
    return key;
}
