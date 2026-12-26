//@flags: fpreg
//! 0x004BA5AC sub_main_004BA5AC
#include "types.h"
#include "main/Unk_main_004BA5AC.h"

extern "C" {
s32 sub_main_0031E108(Unk_main_004BA5AC_Matrices *mtx, Unk_main_004BA5AC_State *state, Unk_main_004BA5AC_LightTable *lights);
PicaWord *sub_main_001F9794(PicaWord *cur, u32 reg, const void *src, s32 count);
void sub_main_004BB07C(Unk_main_004BA5AC_Context *ctx, PicaWord **cmd, Unk_main_004BA5AC_LightTable *lights, Unk_main_004BA5AC_State *state);
}

__forceinline u32 ColorWord(const Unk_main_004BA5AC_Color &c) {
    u32 word = c.m_Word & 0xffffff;
    u8 a = c.m_Word >> 24;
    word |= a << 24;
    return word;
}

__forceinline f32 ToFloat(int value) {
    return value * (1.0f / 255.0f);
}

__forceinline Vec3 ToVec3(Unk_main_004BA5AC_Color c) {
    Vec3 v;
    v.x = ToFloat((u8)c.m_Rgba.r);
    v.y = ToFloat((u8)c.m_Rgba.g);
    v.z = ToFloat((u8)c.m_Rgba.b);
    return v;
}

__forceinline Vec4 ToVec4(const Unk_main_004BA5AC_Color &c) {
    Vec4 v;
    v.x = ToFloat((u8)c.m_Rgba.r);
    u8 val_2 = (u8)c.m_Rgba.g;
    v.y = ToFloat(val_2);
    v.z = ToFloat((u8)c.m_Rgba.b);
    u8 val = (u8)c.m_Rgba.a;
    u8 val_in = val;
    v.w = ToFloat(val_in);
    return v;
}

__forceinline void Put(PicaWord *&cur, u32 data, u32 header) {
    PicaWord *p = cur;
    (p++)->m_U32 = data;
    (p++)->m_U32 = header;
    cur = p;
}

__forceinline void PutStage(PicaWord *&cur, u32 stage, Unk_main_004BA5AC_Color c) {
    PicaWord *p = cur;
    u32 data = c.m_Word & 0xffffff;
    u8 a = c.m_Word >> 24;
    data |= a << 24;
    (p++)->m_U32 = data;
    (p++)->m_U32 = 0xf0000 | (stage < 4 ? 0xc3 + stage * 8 : (stage < 6 ? 0xd3 + stage * 8 : 0x103));
    cur = p;
}

__forceinline u32 AlphaWord(const Unk_main_004BA5AC_Color &c) {
    Unk_main_004BA5AC_Color d = c;
    d.m_Rgba.a = c.m_Rgba.a;
    return d.m_Word;
}

__forceinline void PutColor(PicaWord *&cur, const Unk_main_004BA5AC_Color &c, u32 header) {
    PicaWord *p = cur;
    u32 data = AlphaWord(c);
    (p++)->m_U32 = data;
    (p++)->m_U32 = header;
    cur = p;
}

__forceinline void PutAmbient(PicaWord *&cur, u32 r, u32 g, u32 b) {
    PicaWord *p = cur;
    u32 data = b | (g << 10) | (r << 20);
    (p++)->m_U32 = data;
    (p++)->m_U32 = 0xf01c0;
    cur = p;
}

__forceinline void PutDistAttn(PicaWord *&cur, const Unk_main_004BA5AC_Light &light, u32 pad) {
    PicaWord *p = cur;
    Put(p, light.m_DistAttnBias, (0x14a + light.m_Id * 0x10) | 0x801f0000);
    Put(p, light.m_DistAttnScale, pad);
    cur = p;
}

extern "C" void sub_main_004BA5AC(Unk_main_004BA5AC_Context *ctx, PicaWord **cmd, Unk_main_004BA5AC_State *state, Unk_main_004BA5AC_LightTable *lights) {
    u32 zero = 0;
    if (state->m_Flags & 0x400) {
        u32 c = state->m_Combiners;
        PutStage(*cmd, 0, state->m_Colors[c & 0xf]);
        PutStage(*cmd, 1, state->m_Colors[(c & 0xf0) >> 4]);
        PutStage(*cmd, 2, state->m_Colors[(c & 0xf00) >> 8]);
        PutStage(*cmd, 3, state->m_Colors[(c & 0xf000) >> 12]);
        PutStage(*cmd, 4, state->m_Colors[(c & 0xf0000) >> 16]);
        PutStage(*cmd, 5, state->m_Colors[(c & 0xf00000) >> 20]);
    }
    if (state->m_Flags & 0x800) {
        PutStage(*cmd, 6, state->m_Colors[11]);
    }
    if (sub_main_0031E108(&state->m_Matrices, state, lights)) {
        Unk_main_004BA5AC_Matrices &mtx = state->m_Matrices;
        s32 val = 8;
        *cmd = sub_main_001F9794(*cmd, ctx->m_Renderer->m_Program->m_Symbols->m_CC.m_Start, &mtx, val);
        if (mtx.m_90) {
            PicaPutVertexVec4(*cmd, ctx->m_Renderer->m_Program->m_Symbols->m_E4, mtx.m_80);
        }
    }
    if (state->m_Flags & 0x8000) {
        PutColor(*cmd, state->m_BorderColors[0], 0xf0081);
        PutColor(*cmd, state->m_BorderColors[1], 0xf0091);
        PutColor(*cmd, state->m_BorderColors[2], 0xf0099);
    }
    if (state->m_Flags & 0x200) {
        Vec3 v0 = ToVec3(state->m_Colors[7]);
        Vec4 v1 = ToVec4(state->m_Colors[8]);
        Vec3 arg1_2 = v0;
        PicaPutVertexVec4(*cmd, ctx->m_Renderer->m_Program->m_Symbols->m_F4, arg1_2, ctx->m_Renderer->m_88);
        PicaPutVertexVec4(*cmd, ctx->m_Renderer->m_Program->m_Symbols->m_FC, v1);
    }
    if (state->m_Flags & 1) {
        const Unk_main_004BA5AC_LightSet &set = lights->m_Entries[state->m_LightIndex].m_Set;
        if ((lights->m_Entries[state->m_LightIndex].m_Flags & 1) || (state->m_Flags & 0x200)) {
            sub_main_004BB07C(ctx, cmd, lights, state);
            {
                PicaWord *&cur = *cmd;
                u32 r = set.m_AmbientR;
                u32 g = set.m_AmbientG;
                u32 b = set.m_AmbientB;
                PicaWord *p = cur;
                u32 data = b | (g << 10) | (r << 20);
                (p++)->m_U32 = data;
                (p++)->m_U32 = 0xf01c0;
                cur = p;
            }
        }
        if (lights->m_Entries[state->m_LightIndex].m_Flags & 2) {
            for (s32 i = 0; i < 8; i++) {
                if (set.m_Enabled[i]) {
                    PutDistAttn(*cmd, set.m_Lights[i], zero);
                }
            }
        }
    }
}
