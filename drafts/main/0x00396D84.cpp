//@flags: fpreg
//! 0x00396D84 sub_main_00396D84
#include "types.h"
#include "main/Unk_main_00396A58.h"
#include "main/Unk_RenderStateCache.h"
#include "main/Unk_main_004BA5AC.h"
#include "proto/sub_00145334.h"

typedef Unk_NwCommandJump Writer;
typedef Unk_004BA090_Model Mesh;
typedef Unk_004BA090_Material Material;

extern "C" void sub_main_00396A58(Unk_main_00396A58_Self *self, Unk_main_00396A58_Context *ctx,
                                  Unk_main_00396A58_Model *model, u32 index);
extern "C" void sub_main_004BA9F8(Mesh *mesh, Writer *w, Material *material, Unk_004BA090_Scene *scene);
extern "C" void sub_main_004BA090(Mesh *mesh, Writer *w, Material *material, Unk_004BA090_Scene *scene);
extern "C" void sub_main_004BAD2C(Mesh *mesh, Writer *w, Material *material, Unk_004BA090_Scene *scene);
extern "C" void sub_main_004BA5AC(Mesh *mesh, Writer *w, Material *material, Unk_004BA090_Scene *scene);
extern "C" void sub_main_004BAFB4(Mesh *mesh, Writer *w, Material *material);
extern "C" void sub_main_00381798(Unk_00381798 *state, Writer *w);
extern "C" void sub_main_004CA47C(Unk_00381798 *state, Writer *w, Material *material);
extern "C" const u32 data_005A49FC[6];

static __forceinline u32 *PutDepthFog(u32 *p, const Unk_004BA090_DepthFog *fog) {
    *p++ = (fog->m_enabled ? 5 : 0) | ((fog->m_flipZ ? 1 : 0) << 16);
    *p++ = 0x500E0;
    *p++ = *reinterpret_cast<const u32 *>(fog->m_colour) & 0xFFFFFF;
    *p++ = 0xF00E1;
    return p;
}

static __forceinline bool IsNone(const u32 &index, const u32 &none) { return none == index; }

static __forceinline void WriteDepthFog(Writer *w, Material *material, Unk_main_00396A58_Model *model) {
    if (material->m_flags & 0x10) {
        s32 index = material->m_22;
        if (IsNone(index, 0xFFFF)) {
            u32 *p = Unk_NwCursor(w);
            Unk_NwSetCursor(w, PutDepthFog(p, &model->m_8.m_8[index]));
        } else {
            const Unk_004BA090_DepthFog *fog = &model->m_8.m_8[index];
            u32 *p = PutDepthFog(Unk_NwCursor(w), fog);
            if (fog->m_enabled) {
                sub_00145334(p, model->m_90[index], 0x210);
                p += 0x210 / sizeof(u32);
            }
            Unk_NwSetCursor(w, p);
        }
    } else {
        u32 *p = Unk_NwCursor(w);
        *p++ = 0;
        *p++ = 0x100E0;
        Unk_NwSetCursor(w, p);
    }
}

static __forceinline void WriteColour(Writer *w, const Unk_main_004BA5AC_Color &value, u32 reg) {
    u32 *p = Unk_NwCursor(w);
    Unk_main_004BA5AC_Color out;
    out.m_Word = 0;
    out.m_Bits.m_Rgb = value.m_Bits.m_Rgb;
    out.m_Bits.m_A = value.m_Bits.m_A;
    *p++ = out.m_Word;
    *p++ = ((reg & 0xFFFF) + 3) | 0xF0000;
    Unk_NwSetCursor(w, p);
}

static __forceinline void AddCommands(Writer *const &w, const u32 *data, u32 size) {
    Unk_NwJump(w, data, size);
}

static __forceinline void PutVec4(Writer *w, u32 start, const f32 *v) {
    u32 *p = Unk_NwCursor(w);
    *p++ = start | 0x80000000;
    *p++ = 0x804F02C0;
    const u32 *bits = reinterpret_cast<const u32 *>(v);
    *p++ = bits[3];
    *p++ = bits[2];
    *p++ = bits[1];
    *p++ = bits[0];
    Unk_NwSetCursor(w, p);
}
static __forceinline bool NeedsSetup(const Unk_main_00396A58_Self *self, const Material *material, s32 force) {
    if (force || (self->m_e4 & 8) || (material->m_flags & 0x100)) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00396D84(Unk_main_00396A58_Self *self, Unk_main_00396A58_Context *ctx,
                                  Unk_main_00396A58_Model *model, u32 index, s32 force)
{
    if (model->m_94 & 1) {
        return;
    }
    Material *material = &self->m_30[index];
    Writer *w = ctx->m_20;
    Mesh *mesh = &self->m_28->m_34[index];
    Unk_004BA090_Scene *scene = &model->m_8;
    Unk_00381798 *state = self->m_6c ? &self->m_6c[index] : 0;
    if (!(model->m_94 & 2)) {
        sub_main_00396A58(self, ctx, model, index);
    }
    bool dirty = NeedsSetup(self, material, force);
    if (data_0066ED98.m_4 != material->m_20) {
        dirty = true;
    }
    if (data_0066ED98.m_8 != material->m_22) {
        data_0066ED98.m_0 = 0;
    }
    if (data_0066ED98.m_0 != 0 && mesh->m_0->m_0 == data_0066ED98.m_0->m_0) {
        if (dirty) {
            sub_main_004BA9F8(mesh, w, material, scene);
            material->m_flags &= ~0x100;
        } else {
            AddCommands(w, mesh->m_0->m_c8, mesh->m_0->m_cc << 2);
            {
                Unk_NwCommandChain chain(w);
                chain.Add(mesh->m_10, mesh->m_14);
                chain.Add(material->m_13c, material->m_140);
                chain.Add(material->m_144, material->m_148);
                chain.Add(material->m_14c, material->m_150);
            }
        }
    } else {
        if (dirty) {
            sub_main_004BA9F8(mesh, w, material, scene);
            material->m_flags &= ~0x100;
        } else {
            sub_main_004BA090(mesh, w, material, scene);
        }
        if (material->m_flags & 1) {
            sub_main_004BAD2C(mesh, w, material, scene);
        }
        WriteDepthFog(w, material, model);
    }
    sub_main_004BA5AC(mesh, w, material, scene);
    const Unk_main_00396A58_TextureSlot *slot = self->m_2c && self->m_2c->m_c ? &self->m_2c->m_c[index] : 0;
    u32 size;
    if (slot && slot->m_8 && (size = (slot->m_0->m_Cur - slot->m_0->m_Base) << 2) != 0) {
        Unk_NwJump(w, slot->m_0->m_Base, size);
    } else {
        sub_main_004BAFB4(mesh, w, material);
    }
    if (state != 0) {
        if (!(model->m_94 & 2)) {
            Writer *out = ctx->m_20;
            for (s32 i = 0; i < state->m_15C; i++) {
                const Unk_00381798_Uniform *u = state->m_16C[i];
                if (u && u->m_symbol) {
                    PutVec4(out, u->m_start, u->m_value);
                }
            }
        }
        sub_main_00381798(state, w);
        for (s32 i = 0; i < 6; i++) {
            s32 colour = state->m_118[i];
            if (colour != -1) {
                WriteColour(w, material->m_24[colour], data_005A49FC[i]);
            }
        }
        sub_main_004CA47C(state, w, material);
    }
    self->m_e4 &= ~8;
    data_0066ED98.m_0 = mesh->m_0;
    data_0066ED98.m_4 = material->m_20;
    data_0066ED98.m_8 = material->m_22;
}
