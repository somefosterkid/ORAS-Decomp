//@flags: fpreg
//! 0x0041D620 sub_main_0041D620
#include "types.h"
#include "InlineCopy.h"
#include "main/Unk_main_0041D620.h"

extern "C" void sub_main_0011F074(u16 a, u16 b, u32 c);
extern "C" void sub_main_00325C64(Unk_main_TexMap_0041D620 *texMap);
extern "C" void sub_main_00325A64(void *texMap);
extern "C" void sub_main_0041DA20(Unk_main_Self_0041D620 *self, Unk_main_Anim_0041D620 *anim, Unk_main_TexMap_0041D620 *texMap);

extern "C" void sub_main_0041D620(Unk_main_Self_0041D620 *self, Unk_main_Anim_0041D620 *anim)
{
    Unk_main_TexMap_0041D620 tex;
    const Unk_main_TexMap_0041D620 *src;
    nw::lyt::Material *mat;
    bool arg1_0;
    if (anim->m_4 < anim->m_0->GetMaterialNum() && anim->m_6 < (mat = anim->m_0->GetMaterial(anim->m_4))->m_memNum.texMap) {
        u8 * h3 = mat->m_mem;
        src = reinterpret_cast<Unk_main_TexMap_0041D620 *>(h3) + anim->m_6;
        u32 * h0 = reinterpret_cast<u32 *>(&anim->m_c);
        CopyBlockTo<u32, 8>(h0, reinterpret_cast<const u32 *>(src));
    } else {
        {
            s32 h5 = 0;
            u8 arg1_1 = 0;
            arg1_0 = 0;
            sub_main_0011F074(arg1_0, arg1_1, h5);
        }
        sub_main_00325C64(&tex);
        src = &tex;
        u32 * h2 = reinterpret_cast<u32 *>(&anim->m_c);
        CopyBlockTo<u32, 8>(h2, reinterpret_cast<const u32 *>(src));
    }
    s32 kept1 = 0;
    switch (anim->m_7) {
    case 0:
        break;
    case 1:
    case 2:
        anim->m_8 = kept1;
        break;
    case 3:
        anim->m_8 = anim->m_0->m_b7_0 ? 1 : 2;
        break;
    }
    switch (anim->m_7) {
    case 0:
        break;
    case 1:
        sub_main_00325C64(&tex);
        tex.m_0 = self->m_14.m_0;
        tex.m_4 = self->m_14.m_4;
        tex.m_8 = self->m_14.m_8;
        tex.m_a = self->m_14.m_a;
        tex.m_c = self->m_14.m_c;
        Unk_main_Self_0041D620 * h4 = self;
        tex.m_e = h4->m_14.m_e;
        tex.m_10_8 = h4->m_14.m_10_0;
        void * arg2_0 = &tex;
        sub_main_00325A64(arg2_0);
        Unk_main_Self_0041D620 * h1 = h4;
        sub_main_0041DA20(h1, anim, &tex);
        break;
    case 2:
        break;
    case 3:
        anim->m_0->m_b7_0 = kept1;
        break;
    }
}
