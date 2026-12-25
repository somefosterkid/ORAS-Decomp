// Writing an animated value into the member of an nw::gfx object that an animation group member names (code.bin
// 0x004C363C and the per-object functions it calls). Class names follow the SDK's object kinds, members are ours;
// the layouts come from the stores of these functions.
#ifndef NW_GFX_ANIMMEMBERAPPLY_H
#define NW_GFX_ANIMMEMBERAPPLY_H
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj3035F4.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_SceneContext.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_TextureSettings.h"

namespace nw { namespace gfx {

// which object an animation group member writes to, and which of its members
struct ResAnimTargetMemberData : public ResAnimGroupMemberData {
    enum {
        OBJECT_TRANSFORM = 0,
        OBJECT_MATERIAL_COLOR = 1,
        OBJECT_TEXTURE_SAMPLER = 2,
        OBJECT_TEXTURE_MAPPER = 3,
        OBJECT_BLEND_OPERATION = 4,
        OBJECT_TEXTURE_COORDINATOR = 5,
        OBJECT_MODEL = 6,
        OBJECT_MESH = 7,
        OBJECT_MESH_NODE_VISIBILITY = 8,
        OBJECT_TRANSFORM_NODE = 9,
        OBJECT_VIEW_UPDATER = 10,
        OBJECT_PROJECTION_UPDATER = 11,
        OBJECT_LIGHT = 12,
        OBJECT_FRAGMENT_LIGHT = 13,
        OBJECT_VERTEX_LIGHT = 14,
        OBJECT_HEMISPHERE_LIGHT = 15,
        OBJECT_AMBIENT_LIGHT = 16,
        OBJECT_FOG = 17
    };
    // the kind is the base's m_ObjectType; its m_ValueOffset is the index of the written member (0 = the first)
};

// the function object: only the member it writes
struct AnimMemberApply {
    const ResAnimTargetMemberData *m_Member;
};

// scale, rotation and translation as the transform animation delivers them
struct AnimTransformValue {
    Vec3 m_Scale;
    Vec3 m_Rotate;
    Vec3 m_Translate;
};

// the register commands of a texture mapper and their size in bytes
struct TextureMapperCommands {
    u32 m_Size;
    ModeTarget *m_Target;
};

struct AnimModelTarget {
    u8 m_Pad00[0x30];
    u8 m_IsVisible;               // +0x30
    u8 m_Pad31[0x1f6 - 0x31];
    u8 m_IsBranchVisible;         // +0x1f6
};

struct AnimTransformNodeTarget {
    u8 m_Pad00[0x4c];
    Unk_Obj3035F4 m_Transform;    // +0x4c
};

struct ResViewUpdaterData {
    enum { TYPE_ROTATE = 0x20000000, TYPE_LOOKAT = 0x40000000 };
    static const u32 TYPE_AIM = 0x80000000U;
    u32 m_TypeInfo;
    u8 m_Pad04[4];
    Vec3 m_Target;                // +0x08: a rotation for the rotate kind
};
struct ResAimViewUpdaterData : public ResViewUpdaterData {
    f32 m_Twist;                  // +0x14
};
struct ResLookAtViewUpdaterData : public ResViewUpdaterData {
    Vec3 m_UpVector;              // +0x14
};

struct ResAmbientLightColors {
    u8 m_Pad00[0xb8];
    FloatColor4 m_Ambient;        // +0xb8
    u32 m_AmbientWord;            // +0xc8: m_Ambient packed to 8-bit RGBA
};

// a colour copied with all four channels read before the first is written
__forceinline void CopyColor(FloatColor4 *dst, const FloatColor4 &src) {
    f32 r = src.r, g = src.g, b = src.b, a = src.a;
    dst->r = r;
    dst->g = g;
    dst->b = b;
    dst->a = a;
}

} }
#endif
