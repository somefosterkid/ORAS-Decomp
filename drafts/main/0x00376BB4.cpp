//@flags: fpreg
//! 0x00376BB4 sub_main_00376BB4
#include "types.h"
// Puts one more texture in front of a model material's textures: coordinators, mappers and combiner stages move up by
// one (two for the stages), then texture 0 and stages 0 and 1 are set up for a projected or shadow texture.
#include "nw_gfx_Model_g6t888.h"
#include "Unk_main_vtable_005DD758.h"
using namespace nw::gfx;
extern "C" void sub_main_00149BE0(ResTexture *self);
extern "C" u32 sub_main_00152510(const float *color);
extern "C" void sub_main_0030F0A8(ResTextureMapper *self, ResTextureData *texture);
extern "C" void sub_main_0030F25C(ResTextureMapper *self);
extern "C" void sub_main_0030F6D0(ResMode *self, s32 mode);
extern "C" void sub_main_0030F76C(ResMode *self);
extern "C" void sub_main_00310028(ResTextureCoordinator *self, const nw::lyt::Vec2 *scale);
extern "C" void sub_main_0030FFE0(ResTextureCoordinator *self, const nw::lyt::Vec2 *translate);
extern "C" void sub_main_004B94C8(ModeTargetRef *ref, ResMode *self);

static inline u32 GetMagFilter(ResMode *s);
static inline void SetMagFilter(ResMode *s, u32 value);
static inline u32 GetTextureType(ResMode *s);
static inline void SetTextureType(ResMode *s, u32 value);
static inline u32 GetWrapS(ResMode *s);
static inline ResMode * SetWrapS(ResMode *s, u32 value);
static inline u32 GetWrapT(ResMode *s);
static inline void SetWrapT(ResMode *s, u32 value);
static inline u32 GetMinLod(ResMode *s);

static inline ResTextureData *Target(ResTextureData *t) {
    if (__builtin_expect(t->m_TypeInfo == ResTextureData::TYPE_REFERENCE, 0)) {
        t = t->m_Target.Get();
    }
    return t;
}
static inline ResTexture Follow(ResTexture t) {
    if (t.m_Data->m_TypeInfo == ResTextureData::TYPE_REFERENCE) {
        ResTexture r;
        r.m_Data = t.m_Data->m_Target.Get();
        return r;
    }
    return t;
}
static inline void Halt() {
    for (;;) {
        if (g_unk_halt_hooks.m_6c) {
            g_unk_halt_hooks.m_6c(g_unk_halt_arg);
        }
    }
}
static inline ResTextureCoordinatorData *Coordinator(const ResMaterial &res, s32 i) {
    return &res.m_Data->m_Coordinators[i];
}
static inline ResTextureMapperData *Mapper(ResMaterial res, s32 i) {
    return res.m_Data->m_TextureMappers[i].Get();
}
static inline f32 Clamp01(f32 v) { return v > 1.0f ? 1.0f : (v < 0.0f ? 0.0f : v); }
static inline u32 ToByte(const f32 &v, float lo, float hi) {
    return (u8)(Clamp01(v) * 255.0f + 0.5f);
}
static inline u32 PackColor(const FloatColor4 &c) {
    u32 r = ToByte(c.r, 0.0f, 1.0f);
    u32 g = ToByte(c.g, 0.0f, 1.0f);
    u32 b = ToByte(c.b, 0.0f, 1.0f);
    u32 a = ToByte(c.a, 0.0f, 1.0f);
    return (a << 24) | (b << 16) | (g << 8) | r;
}
static inline bool Equal(const nw::lyt::Vec2 &a, const nw::lyt::Vec2 &b) {
    return a.x == b.x && a.y == b.y;
}
static inline void SetXY(nw::lyt::Vec2 &d, f32 x, f32 y) {
    d.x = x;
    d.y = y;
}
static inline void SetScale(ResTextureCoordinatorData *c, const nw::lyt::Vec2 &v) {
    if (!Equal(c->m_Scale, v)) {
        SetXY(c->m_Scale, v.x, v.y);
        c->m_IsDirty = true;
    }
}
static inline void SetTranslate(ResTextureCoordinatorData *c, const nw::lyt::Vec2 &v) {
    if (!Equal(c->m_Translate, v)) {
        SetXY(c->m_Translate, v.x, v.y);
        c->m_IsDirty = true;
    }
}
static inline void SetRotate(ResTextureCoordinatorData *c, f32 v) {
    if (c->m_Rotate != v) {
        c->m_Rotate = v;
        c->m_IsDirty = true;
    }
}
static inline void CopyCoordinator(ResTextureCoordinatorData *dst, const ResTextureCoordinatorData *src) {
    SetScale(dst, src->m_Scale);
    SetRotate(dst, src->m_Rotate);
    SetTranslate(dst, src->m_Translate);
    dst->m_Source = src->m_Source;
    dst->m_MappingMethod = (u8)src->m_MappingMethod;
    dst->m_ReferenceCamera = src->m_ReferenceCamera;
    dst->m_MatrixMode = (u8)src->m_MatrixMode;
    dst->m_IsDirty = src->m_IsDirty != 0;
    const ResTextureCoordinatorData * src_in = src;
    dst->m_IsEnabled = src_in->m_IsEnabled != 0;
    dst->m_Matrix = src->m_Matrix;
}
static inline void SetMinLod(ResMode *s, u8 value) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    if (s->m_Data->m_Mode == 0 || s->m_Data->m_Mode == 1) {
        value = 0;
    }
    u32 &word1 = ref.m_Target->m_Lod;
    word1 = (word1 & ~(0xf << 24)) | ((value & 0xf) << 24);
}
static inline void SetMinFilter(ResMode *s, u32 mode) {
    s->m_Data->m_Mode = mode;
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    u32 bit2[6] = { 0, 1, 0, 0, 1, 1 };
    u32 &word2 = ref.m_Target->m_Flags;
    word2 = (word2 & ~(1 << 2)) | ((bit2[mode] & 1) << 2);
    u32 bit24[6] = { 0, 0, 0, 1, 0, 1 };
    u32 &word3 = ref.m_Target->m_Flags;
    word3 = (word3 & ~(1 << 24)) | ((bit24[mode] & 1) << 24);
    sub_main_0030F76C(s);
}
static inline void SetBorderWord(ResMode *s, u32 word) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    ref.m_Target->m_BorderColor = word;
}
static inline s32 LodBiasToFixed(f32 bias) {
    f32 v = (bias + 16.0f) * 256.0f;
    f32 r = v < 0.0f ? 0.0f : v >= 8192.0f ? 8191.0f : v;
    return (s32)(r - 4096.0f);
}
static inline void SetLodBias(ResMode *s, f32 bias) {
    s->m_Data->m_LodBias = bias;
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    f32 bias_in = bias;
    u32 &word4 = ref.m_Target->m_Lod;
    word4 = (word4 & ~0x1fff) | (LodBiasToFixed(bias_in) & 0x1fff);
}

static inline void SetColor(FloatColor4 *const &dst, f32 r, f32 g, f32 b, f32 a) {
    dst->r = r;
    dst->g = g;
    dst->b = b;
    dst->a = a;
}
static inline void MoveBufferInputs(ResFragmentShader *shader) {
    for (s32 i = 4; i > 2; i--) {
        shader->SetBufferInputRgb(i, shader->GetBufferInputRgb(i - 2));
        shader->SetBufferInputAlpha(i, shader->GetBufferInputAlpha(i - 2));
    }
}
static inline void UsePrevious(ResTextureCombiner *stage) {
    for (s32 i = 0; i < 3; i++) {
        if (stage->GetSourceRgb(i) == ResTextureCombinerData::SOURCE_TEXTURE1) {
            stage->SetSourceRgb(i, ResTextureCombinerData::SOURCE_PREVIOUS);
        }
    }
}

static __forceinline bool Ask1(s32 kind) {
    if (kind == 1) {
        return true;
    }
    return false;
}

static __forceinline bool Ask2(ResMode srcSampler) {
    if (srcSampler.m_Data == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_00376BB4(Material *self, ResTextureData *texture, s32 kind, s32 blend, f32 color, s32 camera) {
    ResMaterial coords;
    coords.m_Data = self->m_CoordinatorRes;
    if (coords.m_Data->m_CoordinatorCount <= 0) {
        Halt();
    }
    if (coords.m_Data->m_CoordinatorCount > 3) {
        Halt();
    }
    for (s32 i = 2; i > 0; i--) {
        ResTextureCoordinatorData *src = Coordinator(coords, i - 1);
        ResTextureCoordinatorData *dst = Coordinator(coords, i);
        if (src != 0) {
            if (dst == 0) {
                Halt();
            }
            CopyCoordinator(dst, src);
        } else if (dst != 0) {
            dst->m_IsEnabled = false;
        }
    }
    coords.m_Data->m_CoordinatorHash = 0;
    ResMaterial mappers;
    mappers.m_Data = self->m_MapperRes;
    bool isLast = true;
    for (s32 i = 2; i > 0; i--) {
        ResTextureMapper dst;
        dst.m_Data = Mapper(mappers, i);
        ResTextureMapperData *src = Mapper(mappers, i - 1);
        if (src != 0) {
            if (dst.m_Data != 0) {
            } else {
                continue;
            }
            ResTexture old;
            ResTextureData *oldData = dst.m_Data->m_Texture.Get();
            old.m_Data = oldData;
            if (isLast) {
                if (old.m_Data != 0) {
                    old.m_Data = Target(old.m_Data);
                    sub_main_00149BE0(&old);
                }
                isLast = false;
            }
            ResTextureData *srcTexture = src->m_Texture.Get();
            sub_main_0030F0A8(&dst, Target(srcTexture));
            ResMode dstSampler;
            dstSampler.m_Data = dst.m_Data->m_Sampler.Get();
            ResMode srcSampler;
            srcSampler.m_Data = src->m_Sampler.Get();
            if (Ask2(srcSampler)) {
                continue;
            }
            SetMinFilter(&dstSampler, (u8)srcSampler.m_Data->m_Mode);
            SetMagFilter(&dstSampler, GetMagFilter(&srcSampler));
            SetTextureType(&dstSampler, GetTextureType(&srcSampler));
            ResMode dstStandard;
            dstStandard.m_Data = StandardSamplerOrNull(dstSampler.m_Data);
            ResMode srcStandard;
            srcStandard.m_Data = StandardSamplerOrNull(srcSampler.m_Data);
            if (srcStandard.m_Data == 0) {
                continue;
            }
            dstStandard.m_Data->m_BorderColor = srcStandard.m_Data->m_BorderColor;
            u32 border = PackColor(dstStandard.m_Data->m_BorderColor);
            SetBorderWord(&dstStandard, border);
            SetWrapS(&dstStandard, GetWrapS(&srcStandard));
            ResMode *srcStandard_at = &srcStandard;
            SetWrapT(&dstStandard, GetWrapT(srcStandard_at));
            SetMinLod(&dstStandard, GetMinLod(srcStandard_at));
            SetLodBias(&dstStandard, srcStandard.m_Data->m_LodBias);
            SetMinFilter(&dstStandard, (u8)srcStandard.m_Data->m_Mode);
            SetMagFilter(&dstStandard, GetMagFilter(srcStandard_at));
        } else if (dst.m_Data != 0) {
            sub_main_0030F25C(&dst);
        }
    }
    ResFragmentShader shader;
    shader.m_Data = self->m_FragmentShaderRes->m_FragmentShader.Get();
    if (shader.m_Data == 0) {
        Halt();
    }
    MoveBufferInputs(&shader);
    for (s32 i = 5; i > 1; i--) {
        ResTextureCombiner src = shader.GetTextureCombiner(i - 2);
        ResTextureCombiner dst = shader.GetTextureCombiner(i);
        dst.m_Data->m_Constant = (u8)src.m_Data->m_Constant;
        const u32 combineRgb = src.GetCombineRgb();
        dst.SetCombineRgb(combineRgb);
        const u32 combineAlpha = src.GetCombineAlpha();
        dst.SetCombineAlpha(src.GetCombineAlpha());
        dst.SetScaleRgb(src.GetScaleRgb());
        dst.SetScaleAlpha(src.GetScaleAlpha());
        for (s32 j = 0; j < 3; j++) {
            dst.SetSourceRgb(j, src.GetSourceRgb(j));
            dst.SetSourceAlpha(j, src.GetSourceAlpha(j));
            dst.SetOperandRgb(j, src.GetOperandRgb(j));
            dst.SetOperandAlpha(j, src.GetOperandAlpha(j));
            u32 rgb = dst.GetSourceRgb(j);
            if (rgb >= ResTextureCombinerData::SOURCE_TEXTURE0 && rgb <= ResTextureCombinerData::SOURCE_TEXTURE1) {
                dst.SetSourceRgb(j, rgb + 1);
            } else if (rgb == ResTextureCombinerData::SOURCE_TEXTURE2) {
                Halt();
            }
            u32 alpha = dst.GetSourceAlpha(j);
            if (alpha >= ResTextureCombinerData::SOURCE_TEXTURE0 && alpha <= ResTextureCombinerData::SOURCE_TEXTURE1) {
                dst.SetSourceAlpha(j, alpha + 1);
            } else if (alpha == ResTextureCombinerData::SOURCE_TEXTURE2) {
                Halt();
            }
        }
    }
    MaterialColorData *colors = &self->m_ColorRes->m_Color;
    SetColor(&colors->m_Constants[5], color, color, color, 1.0f);
    colors->m_ConstantWords[5] = sub_main_00152510(&colors->m_Constants[5].r);
    {
        ResTextureCoordinator coord;
        coord.m_Data = &self->m_CoordinatorRes->m_Coordinators[0];
        coord.m_Data->m_ReferenceCamera = camera;
        if (!Ask1(kind)) {
            if (kind == 2) {
                coord.m_Data->m_MappingMethod = 4;
            }
        } else {
            coord.m_Data->m_MappingMethod = 3;
        }
        {
            nw::lyt::Vec2 v;
            v.x = 1.0f;
            v.y = 1.0f;
            sub_main_00310028(&coord, &v);
            SetRotate(coord.m_Data, 0.0f);
            v.x = 0.0f;
            v.y = 0.0f;
            sub_main_0030FFE0(&coord, &v);
        }
        coord.m_Data->m_IsEnabled = true;
    }
    ResTextureMapper mapper;
    ResMaterial textures;
    textures.m_Data = self->m_MapperRes;
    mapper.m_Data = Mapper(textures, 0);
    sub_main_0030F0A8(&mapper, texture);
    ResMode sampler;
    sampler.m_Data = mapper.m_Data->m_Sampler.Get();
    sub_main_0030F6D0(&sampler, 3);
    SetMagFilter(&sampler, 1);
    if (kind == 1) {
        {
            SetTextureType(&sampler, 3);
            ResMode standard;
            standard.m_Data = StandardSamplerOrNull(sampler.m_Data);
            FloatColor4 &border = standard.m_Data->m_BorderColor;
            border.r = 1.0f;
            border.g = 1.0f;
            border.b = 1.0f;
            border.a = 1.0f;
            u32 word = sub_main_00152510(&standard.m_Data->m_BorderColor.r);
            SetBorderWord(&standard, word);
            ResMode * r_ = SetWrapS(&standard, 1);
            SetWrapT(r_, 1);
        }
    } else if (kind == 2) {
        SetTextureType(&sampler, 2);
    }
    ResTextureCombiner stage = shader.GetTextureCombiner(0);
    stage.m_Data->m_Constant = 5;
    u32 &sources = stage.m_Data->m_Sources;
    u32 &operands = stage.m_Data->m_Operands;
    u32 source = sources;
    u32 operand = operands;
    source = WithCommandField(source, 0xf, 0, ResTextureCombinerData::SOURCE_TEXTURE0);
    source = WithCommandField(source, 0xf, 4, ResTextureCombinerData::SOURCE_CONSTANT);
    operand = WithCommandField(operand, 0xf, 0, 1);
    { f32 arg1_1 = 0xf; s32 arg1_2 = 4; s32 arg1_3 = 0; operand = WithCommandField(operand, arg1_1, arg1_2, arg1_3); }
    sources = source;
    operands = operand;
    stage.SetCombineRgb(1);
    stage = shader.GetTextureCombiner(1);
    if (blend == 4) {
        stage.SetSourceRgb(0, ResTextureCombinerData::SOURCE_PREVIOUS);
        stage.SetOperandRgb(0, 1);
        stage.SetCombineRgb(1);
    } else {
        u32 &nextSources = stage.m_Data->m_Sources;
        u32 &nextOperands = stage.m_Data->m_Operands;
        u32 nextSource = nextSources;
        u32 nextOperand = nextOperands;
        s32 r_ = WithCommandField(nextSource, 0xf, 0, ResTextureCombinerData::SOURCE_TEXTURE1);
        nextSource = r_;
        nextSource = WithCommandField(nextSource, 0xf, 4, r_);
        nextOperand = WithCommandField(nextOperand, 0xf, 0, 0);
        nextOperand = WithCommandField(nextOperand, 0xf, 4, 1);
        nextSources = nextSource;
        nextOperands = nextOperand;
        stage.SetCombineRgb(1);
    }
    stage = shader.GetTextureCombiner(2);
    UsePrevious(&stage);
    textures.m_Data->m_2A8 = 0;
    textures.m_Data->m_2B0 = 0;
    textures.m_Data->m_2AC = 0;
    textures.m_Data->m_2C8 = 0;
    textures.m_Data->m_2B4 = 0;
}

static inline u32 GetMagFilter(ResMode *s) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    return (ref.m_Target->m_Flags >> 1) & 1;
}
static inline void SetMagFilter(ResMode *s, u32 value) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    u32 &word5 = ref.m_Target->m_Flags;
    word5 = (word5 & ~(1 << 1)) | ((value & 1) << 1);
}
static inline u32 GetTextureType(ResMode *s) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    return (ref.m_Target->m_Flags >> 28) & 7;
}
static inline void SetTextureType(ResMode *s, u32 value) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    u32 &word6 = ref.m_Target->m_Flags;
    word6 = (word6 & ~(7 << 28)) | (value << 28);
}
static inline u32 GetWrapS(ResMode *s) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    return (ref.m_Target->m_Flags >> 12) & 7;
}
static inline ResMode * SetWrapS(ResMode *s, u32 value) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    u32 &word7 = ref.m_Target->m_Flags;
    word7 = (word7 & ~(7 << 12)) | ((value & 7) << 12);
}
static inline u32 GetWrapT(ResMode *s) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    return (ref.m_Target->m_Flags >> 8) & 7;
}
static inline void SetWrapT(ResMode *s, u32 value) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    u32 &word8 = ref.m_Target->m_Flags;
    word8 = (word8 & ~(7 << 8)) | ((value & 7) << 8);
}
static inline u32 GetMinLod(ResMode *s) {
    ModeTargetRef ref;
    sub_main_004B94C8(&ref, s);
    return (ref.m_Target->m_Lod >> 24) & 0xf;
}
