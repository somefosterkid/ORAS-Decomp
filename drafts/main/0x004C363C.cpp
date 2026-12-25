//@flags: fpreg
//! 0x004C363C sub_main_004C363C
#include "types.h"
#include "nw_gfx_AnimMemberApply.h"

using namespace nw::gfx;

extern "C" {
u32 sub_main_00152510(const FloatColor4 *color);
void sub_main_00302F9C(Unk_Obj3035F4 *transform, const AnimTransformValue *value);
void sub_main_003033FC(Unk_Obj3035F4 *transform);
void sub_main_00303314(Unk_Obj3035F4 *transform);
void sub_main_0030F0A8(ResTextureMapper *mapper, ResTextureData *texture);
void sub_main_004B94C8(TextureMapperCommands *out, ResMode *sampler);
void sub_main_004C39F4(AnimMemberApply *self, void *target, const void *value);
void sub_main_004C3AC4(AnimMemberApply *self, void *target, const void *value);
void sub_main_004C3D60(AnimMemberApply *self, void *target, const void *value);
void sub_main_004C3F24(AnimMemberApply *self, void *target, const void *value);
void sub_main_004C3FB0(AnimMemberApply *self, void *target, const void *value);
void sub_main_004C40A0(AnimMemberApply *self, void *target, const void *value);
}
void sub_003035F4(Unk_Obj3035F4 *obj);

static __forceinline void SetBorderColor(ResMode &sampler, const FloatColor4 &color) {
    ResModeData *data = sampler.m_Data;
    CopyColor(&data->m_BorderColor, color);
    u32 word = sub_main_00152510(&data->m_BorderColor);
    TextureMapperCommands commands;
    sub_main_004B94C8(&commands, &sampler);
    commands.m_Target->m_BorderColor = word;
}

static __forceinline void SetColor(FloatColor4 *dst, const FloatColor4 &src) {
    f32 r = src.r, g = src.g, b = src.b, a = src.a;
    dst->r = r;
    dst->g = g;
    dst->b = b;
    dst->a = a;
}
static __forceinline void UpdateScaleFlags(Unk_Obj3035F4 *transform) {
    if (!transform->flags_3c.IsOn(3)) {
        transform->flags_3c.bits &= ~0x600u;
        const Vec3 &scale = transform->scale;
        if (scale.x == scale.y && scale.x == scale.z) {
            transform->flags_3c.bits |= 0x400;
            if (scale.x == 1.0f) {
                u32 bits = transform->flags_3c.bits | 0x200;
                transform->flags_3c.bits = bits;
            }
        }
    }
}
extern "C" void sub_main_004C363C(const AnimMemberApply *self, void *target, void *value) {
    const ResAnimTargetMemberData *member = self->m_Member;
    switch (member->m_ObjectType) {
    case ResAnimTargetMemberData::OBJECT_TRANSFORM:
        {
            const AnimTransformValue *transform = static_cast<const AnimTransformValue *>(value);
            sub_main_00302F9C(static_cast<Unk_Obj3035F4 *>(target), transform);
            UpdateScaleFlags(static_cast<Unk_Obj3035F4 *>(target));
            sub_main_003033FC(static_cast<Unk_Obj3035F4 *>(target));
            sub_main_00303314(static_cast<Unk_Obj3035F4 *>(target));
            sub_003035F4(static_cast<Unk_Obj3035F4 *>(target));
            return;
        }
    case ResAnimTargetMemberData::OBJECT_MATERIAL_COLOR:
        {
            AnimMemberApply apply = { self->m_Member };
            sub_main_004C3D60(&apply, target, value);
            return;
        }
    case ResAnimTargetMemberData::OBJECT_TEXTURE_SAMPLER:
        {
            ResMode sampler = { static_cast<ResTextureMapperData *>(target)->m_Sampler.Get() };
            if (member->m_ValueOffset == 0) {
                SetBorderColor(sampler, *static_cast<const FloatColor4 *>(value));
            }
            return;
        }
    case ResAnimTargetMemberData::OBJECT_TEXTURE_MAPPER:
        const ResAnimTargetMemberData * member_in = member;
        {
            ResTextureMapper mapper = { static_cast<ResTextureMapperData *>(target) };
            ResTextureData *reference = static_cast<ResPtr<ResTextureData> *>(value)->Get();
            if (member_in->m_ValueOffset == 0) {
                sub_main_0030F0A8(&mapper, reference->m_Target.Get());
            }
            return;
        }
    case ResAnimTargetMemberData::OBJECT_BLEND_OPERATION:
        if (member->m_ValueOffset == 0) {
            const FloatColor4 *color = static_cast<const FloatColor4 *>(value);
            f32 r = color->r, g = color->g, b = color->b, a = color->a;
            FloatColor4 *out = &static_cast<ResBlendOperationData *>(target)->m_Color;
            out->r = r;
            out->g = g;
            out->b = b;
            static_cast<ResBlendOperationData *>(target)->m_Color.a = a;
            static_cast<ResBlendOperationData *>(target)->m_Command[4] = sub_main_00152510(&static_cast<ResBlendOperationData *>(target)->m_Color);
        }
        return;
    case ResAnimTargetMemberData::OBJECT_TEXTURE_COORDINATOR:
        {
            AnimMemberApply apply = { self->m_Member };
            sub_main_004C40A0(&apply, target, value);
            return;
        }
    case ResAnimTargetMemberData::OBJECT_MODEL:
        if (member->m_ValueOffset == 0) {
            static_cast<AnimModelTarget *>(target)->m_IsVisible = *static_cast<const u8 *>(value);
        } else if (member->m_ValueOffset == 1) {
            static_cast<AnimModelTarget *>(target)->m_IsBranchVisible = *static_cast<const u8 *>(value);
        }
        return;
    case ResAnimTargetMemberData::OBJECT_MESH:
        static_cast<ResMeshData *>(target)->m_IsVisible = *static_cast<const u8 *>(value);
        return;
    case ResAnimTargetMemberData::OBJECT_MESH_NODE_VISIBILITY:
        static_cast<ResMeshNodeVisibilityData *>(target)->m_IsVisible = *static_cast<const u8 *>(value);
        return;
    case ResAnimTargetMemberData::OBJECT_TRANSFORM_NODE:
        {
            const AnimTransformValue *transform = static_cast<const AnimTransformValue *>(value);
            if (member->m_ValueOffset != 0) {
                return;
            }
            sub_main_00302F9C(&static_cast<AnimTransformNodeTarget *>(target)->m_Transform, transform);
            static_cast<AnimTransformNodeTarget *>(target)->m_Transform.flags_3c.bits |= 0x800;
            return;
        }
    case ResAnimTargetMemberData::OBJECT_VIEW_UPDATER:
        switch (static_cast<ResViewUpdaterData *>(target)->m_TypeInfo) {
        case ResViewUpdaterData::TYPE_LOOKAT:
            {
                if (member->m_ValueOffset == 0) {
                    static_cast<ResLookAtViewUpdaterData *>(target)->m_Target = *static_cast<const Vec3 *>(value);
                } else {
                    if (member->m_ValueOffset != 2) {
                        return;
                    }
                    static_cast<ResLookAtViewUpdaterData *>(target)->m_UpVector = *static_cast<const Vec3 *>(value);
                }
                return;
            }
        case ResViewUpdaterData::TYPE_AIM:
            {
                switch (member->m_ValueOffset) {
                case 0:
                    static_cast<ResAimViewUpdaterData *>(target)->m_Target = *static_cast<const Vec3 *>(value);
                    return;
                case 1:
                    {
                        static_cast<ResAimViewUpdaterData *>(target)->m_Twist = *static_cast<const f32 *>(value);
                    }
                }
                return;
            }
        case ResViewUpdaterData::TYPE_ROTATE:
            if (member->m_ValueOffset == 3) {
                static_cast<ResViewUpdaterData *>(target)->m_Target = *static_cast<const Vec3 *>(value);
            }
            return;
        }
        return;
    case ResAnimTargetMemberData::OBJECT_PROJECTION_UPDATER:
        {
            AnimMemberApply apply = { self->m_Member };
            sub_main_004C3FB0(&apply, target, value);
            return;
        }
    case ResAnimTargetMemberData::OBJECT_LIGHT:
        {
            s8 enabled = *static_cast<const s8 *>(value);
            if (member->m_ValueOffset == 0) {
                static_cast<ResFragmentLight *>(target)->m_IsEnabled = enabled;
            }
            return;
        }
    case ResAnimTargetMemberData::OBJECT_FRAGMENT_LIGHT:
        {
            AnimMemberApply apply = { self->m_Member };
            sub_main_004C3AC4(&apply, target, value);
            return;
        }
    case ResAnimTargetMemberData::OBJECT_AMBIENT_LIGHT:
        if (member->m_ValueOffset == 0) {
            ResAmbientLightColors *light = static_cast<ResAmbientLightColors *>(target);
            FloatColor4 *ambient = &light->m_Ambient;
            const FloatColor4 *color = static_cast<const FloatColor4 *>(value);
            f32 r = color->r, g = color->g, b = color->b, a = color->a;
            ambient->r = r;
            ambient->g = g;
            ambient->b = b;
            light->m_Ambient.a = a;
            light->m_AmbientWord = sub_main_00152510(&light->m_Ambient);
        }
        return;
    case ResAnimTargetMemberData::OBJECT_VERTEX_LIGHT:
        {
            AnimMemberApply apply = { self->m_Member };
            sub_main_004C39F4(&apply, target, value);
            return;
        }
    case ResAnimTargetMemberData::OBJECT_HEMISPHERE_LIGHT:
        {
            AnimMemberApply apply = { self->m_Member };
            sub_main_004C3F24(&apply, target, value);
            return;
        }
    case ResAnimTargetMemberData::OBJECT_FOG:
        if (member->m_ValueOffset == 0) {
            static_cast<ResFog *>(target)->m_Color = *static_cast<const Vec4 *>(value);
        }
        return;
    }
}
