//@flags: fpregO2
//! 0x004BB804 sub_main_004BB804
#include "types.h"
#include "main/Unk_MaterialAnimState.h"

static __forceinline void CopyMtx(Unk_Mtx23 &dst, const Unk_Mtx23 &src)
{
    f32 a = src.m[0][0];
    f32 b = src.m[0][1];
    f32 c = src.m[0][2];
    f32 d = src.m[1][0];
    f32 e = src.m[1][1];
    f32 f = src.m[1][2];
    dst.m[0][0] = a;
    dst.m[0][1] = b;
    dst.m[0][2] = c;
    dst.m[1][0] = d;
    dst.m[1][1] = e;
    dst.m[1][2] = f;
}

extern "C" void sub_main_004BB804(Unk_MatAnimSet *set, int index, Unk_MatAnimState *state)
{
    const Unk_MatAnimValues *values = set->m_entries[index].m_values;
    if (values) {
        state->m_flags00 |= values->m_flags04;
        u32 *list1 = state->m_unk3C;
        list1[0] = values->m_unk58[0];
        state->m_unk3C[1] = values->m_unk58[1];
        state->m_unk3C[2] = values->m_unk58[2];
        state->m_unk3C[3] = values->m_unk58[3];
        state->m_unk3C[4] = values->m_unk58[4];
        for (int i = 0; i < 6; i++) {
            state->m_unk24[i].m_value = values->m_unk6C[i].m_value;
        }
        Unk_MatAnimState * state_in = state;
        state_in->m_unk50 = values->m_unk84;
        state_in->m_unk03 = values->m_unkA4 >> 4;
        {
            Unk_Mtx23 &dst = state_in->m_texMtx[0];
            const Unk_Mtx23 &src = values->m_texMtx[0];
            f32 a = src.m[0][0];
            f32 b = src.m[0][1];
            f32 c = src.m[0][2];
            f32 d = src.m[1][0];
            f32 e = src.m[1][1];
            f32 f = src.m[1][2];
            dst.m[0][0] = a;
            dst.m[0][1] = b;
            dst.m[0][2] = c;
            dst.m[1][0] = d;
            dst.m[1][1] = e;
            dst.m[1][2] = f;
        }
        {
            Unk_Mtx23 &dst = state_in->m_texMtx[1];
            const Unk_Mtx23 &src = values->m_texMtx[1];
            f32 a = src.m[0][0];
            f32 b = src.m[0][1];
            f32 c = src.m[0][2];
            f32 d = src.m[1][0];
            f32 e = src.m[1][1];
            f32 f = src.m[1][2];
            dst.m[0][0] = a;
            dst.m[0][1] = b;
            dst.m[0][2] = c;
            dst.m[1][0] = d;
            dst.m[1][1] = e;
            dst.m[1][2] = f;
        }
        {
            Unk_Mtx23 &dst = state_in->m_texMtx[2];
            const Unk_MatAnimValues * values_in = values;
            const Unk_Mtx23 &src = values_in->m_texMtx[2];
            f32 a = src.m[0][0];
            f32 b = src.m[0][1];
            f32 c = src.m[0][2];
            f32 d = src.m[1][0];
            f32 e = src.m[1][1];
            f32 f = src.m[1][2];
            dst.m[0][0] = a;
            dst.m[0][1] = b;
            dst.m[0][2] = c;
            dst.m[1][0] = d;
            dst.m[1][1] = e;
            dst.m[1][2] = f;
        }
        state_in->m_unk08 = values->m_unkC0;
        state_in->m_unk20 = values->m_unk54;
        state_in->m_unk22 = values->m_unk56;
    }
    const Unk_MatAnimEntry &colorEntry = set->m_entries[index];
    state->m_unk130[0] = colorEntry.m_color->m_unk0C;
    state->m_unk130[1] = colorEntry.m_color->m_unk1C;
    state->m_unk130[2] = colorEntry.m_color->m_unk2C;
    const Unk_MatAnimEntry &entry = set->m_entries[index];
    const Unk_MatAnimTexture *tex0 = entry.m_tex0;
    if (tex0) {
        state->SetTexture(0, 1, tex0->m_size[0], tex0->m_format);
    }
    const Unk_MatAnimTexture *tex1 = entry.m_tex1;
    if (tex1) {
        state->SetTexture(1, 2, tex1->m_size[1], tex1->m_format);
    }
    const Unk_MatAnimTexture *tex2 = entry.m_tex2;
    if (tex2) {
        const Unk_MatAnimTexture * tex2_in = tex2;
        state->SetTexture(2, 4, tex2_in->m_size[2], tex2_in->m_format);
    }
}
