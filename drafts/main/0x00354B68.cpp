//@flags: fpreg
//! 0x00354B68 sub_main_00354B68
#include "types.h"
#include "main/Unk_main_00354B68.h"
extern "C" void sub_0014EA9C(int a, int b, int c);
extern "C" void sub_main_00325A64(Unk_main_00354B68_Tex* t);

extern "C" void sub_main_00354B68(Unk_main_00354B68* self, u32 idx, Unk_main_00354B68_Mats* mats, u32 matIdx, u32 texIdx)
{
    Unk_main_00354B68_Mats* h0 = mats;
    u32 h6 = matIdx;
    Unk_main_00354B68* h2 = self;
    u32 h3 = idx;
    idx = h3;
    if (!(h2->m_8 > h3)) {
        s32 h4;
        h4 = 0;
        s32 h7 = 0;
        sub_0014EA9C(h7, h4, (u16)h7);
        return;
    }
    if (h2->m_4[idx]->m_4 == 0) {
        return;
    }
    u32 h1 = texIdx;
    {
        if (!(h0->GetCount() > h6)) {
            sub_removed(0, 0, 0);
        }
        h0 = h0;
        Unk_main_00354B68_Mat* mat = h0->Get(h6);
        Unk_main_00354B68_Tex tex;
        tex = *mat->GetTex(h1);
        Unk_main_00354B68_Src* src = h2->m_4[h3];
        tex.m_0 = src->m_8;
        tex.m_4 = src->m_C;
        tex.m_8.m_0 = src->m_10.m_0;
        tex.m_8.m_2 = src->m_10.m_2;
        tex.m_8.m_4 = src->m_10.m_4;
        tex.m_8.m_6 = src->m_10.m_6;
        texIdx = tex.m_10 & ~0xF00;
        tex.m_10 = (texIdx) | ((src->m_18 << 8) & 0xF00);
        sub_main_00325A64(&tex);
        mat->GetTexs()[h1] = tex;
        mat->m_4D &= 0xFB;
    }
}
