//@flags: fpreg
//! 0x00354B68 sub_main_00354B68
#include "types.h"
#include "main/Unk_main_00354B68.h"
extern "C" void sub_0014EA9C(int a, int b, int c);
extern "C" void sub_main_00325A64(Unk_main_00354B68_Tex* t);

extern "C" void sub_main_00354B68(Unk_main_00354B68* self, u32 idx, Unk_main_00354B68_Mats* mats, u32 matIdx, u32 texIdx)
{
    if (!(self->m_8 > idx)) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    if (self->m_4[idx]->m_4 == 0) return;
    {
    if (!(mats->GetCount() > matIdx)) sub_removed(0, 0, 0);
    Unk_main_00354B68_Mat* mat = mats->Get(matIdx);
    Unk_main_00354B68_Tex tex;
    tex = *mat->GetTex(texIdx);
    Unk_main_00354B68_Src* src = self->m_4[idx];
    tex.m_0 = src->m_8;
    tex.m_4 = src->m_C;
    tex.m_8.m_0 = src->m_10.m_0;
    tex.m_8.m_2 = src->m_10.m_2;
    tex.m_8.m_4 = src->m_10.m_4;
    tex.m_8.m_6 = src->m_10.m_6;
    tex.m_10 = (tex.m_10 & ~0xF00) | ((src->m_18 << 8) & 0xF00);
    sub_main_00325A64(&tex);
    mat->GetTexs()[texIdx] = tex;
    mat->m_4D &= 0xFB;
    }
}
