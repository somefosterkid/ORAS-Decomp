// nw::gfx scene context, camera, light and fog objects as code.bin 0x0037BC64 reads them. Class names follow the
// game's RTTI (Camera, FragmentLight, VertexLight, HemiSphereLight, AmbientLight, Fog); member names are ours.
#ifndef NW_GFX_SCENECONTEXT_H
#define NW_GFX_SCENECONTEXT_H
#include "types.h"
#include "MathTypes.h"

namespace nw { namespace gfx {

// a self-relative offset in resource data: 0 = null
template <typename T> struct ResField {
    s32 m_Offset;
    const T *ToPtr() const {
        return m_Offset != 0 ? reinterpret_cast<const T *>(reinterpret_cast<const u8 *>(this) + m_Offset) : 0;
    }
    // the same with the null taken by const reference: armcc keeps that null in a register of its own
    const T *ToPtrOr(const T *const &none) const {
        return m_Offset != 0 ? reinterpret_cast<const T *>(reinterpret_cast<const u8 *>(this) + m_Offset) : none;
    }
    const T *Get() const { return ToPtrOr(0); }
};

// four 8-bit channels
struct Color8 {
    u8 r, g, b, a;
};

// the same word written channel by channel
struct ColorBits {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
    void Set(u32 r_, u32 g_, u32 b_, u32 a_) {
        r = r_;
        g = g_;
        b = b_;
        a = a_;
    }
};
union ColorWord {
    Color8 m_Bytes;
    ColorBits m_Bits;
    u32 m_Value;
};

// ---- lookup tables
struct ResLookupTable {
    enum { TYPE_REFERENCE = 0x40000000, TYPE_IMAGE = 0x80000000 };
    u32 m_Type;                                 // +0x00
    u8 m_Pad04[4];
    u8 m_IsAbs;                                 // +0x08: of an image table
    u8 m_Pad09[3];
    union {
        ResField<ResLookupTable> m_Target;     // +0x0c: of a reference table
        s32 m_Size;                             // +0x0c: of an image table, bytes at m_LookupTable
    };

    // the image table itself, or the one a reference names
    const ResLookupTable *Dereference() const {
        if (m_Type == TYPE_IMAGE) {
            return this;
        }
        if (m_Type == TYPE_REFERENCE) {
            return m_Target.ToPtr();
        }
        return 0;
    }
    // Dereference with the reference's null taken by const reference
    const ResLookupTable *Resolve() const {
        if (m_Type == TYPE_IMAGE) {
            return this;
        }
        if (m_Type == TYPE_REFERENCE) {
            return m_Target.Get();
        }
        return 0;
    }
};

struct ResLightingLookupTable {
    s32 m_Input;                                // +0x00
    s32 m_Scale;                                // +0x04
    ResField<ResLookupTable> m_Sampler;        // +0x08
};

// an image lookup table with one more field
struct ResFogSampler : public ResLookupTable {
    ResField<u8> m_LookupTable;                // +0x10
};

// ---- resources
struct ResAmbientLight {
    u8 m_Pad00[0xb8];
    Vec4 m_Ambient;                             // +0xb8
    u32 m_AmbientWord;                          // +0xc8: m_Ambient packed to 8-bit RGBA
};

struct ResFragmentLight {
    enum { FLAG_TWO_SIDE_DIFFUSE = 2, FLAG_DISTANCE_ATTENUATION = 4 };
    enum { KIND_DIRECTIONAL, KIND_POINT, KIND_SPOT };
    u8 m_Pad00[0x18];
    u32 m_Flags;                                // +0x18
    u8 m_Pad1c[0x98];
    u8 m_IsEnabled;                             // +0xb4
    u8 m_Padb5[3];
    u32 m_Kind;                                 // +0xb8
    Vec4 m_Ambient;                             // +0xbc
    Vec4 m_Diffuse;                             // +0xcc
    Vec4 m_Specular0;                           // +0xdc
    Vec4 m_Specular1;                           // +0xec
    u32 m_AmbientWord;                          // +0xfc: the four colours packed to 8-bit RGBA
    u32 m_DiffuseWord;                          // +0x100
    u32 m_Specular0Word;                        // +0x104
    u32 m_Specular1Word;                        // +0x108
    Vec3 m_Direction;                           // +0x10c: normalized (0x004C3AC4)
    ResField<ResLookupTable> m_DistanceSampler;        // +0x118
    ResField<ResLightingLookupTable> m_AngleSampler;   // +0x11c
    f32 m_AttenuationStart;                     // +0x120
    f32 m_AttenuationEnd;                       // +0x124
    // 20-bit floats as written to the command list; 0x004C3AC4 stores 1 / (end - start) in the first word and
    // -start / (end - start) in the second one, so the two names are the wrong way round
    u32 m_AttenuationBiasWord;                  // +0x128
    u32 m_AttenuationScaleWord;                 // +0x12c
};

struct ResVertexLight {
    u8 m_Pad00[0xb8];
    u32 m_Kind;                                 // +0xb8
    Unk_Vec4f m_Ambient;                        // +0xbc
    Unk_Vec4f m_Diffuse;                        // +0xcc
    u8 m_Paddc[0xc];
    Vec3 m_Attenuation;                         // +0xe8
    f32 m_IsAttenuationEnabled;                 // +0xf4
    nw::lyt::Vec2 m_SpotFactor;                 // +0xf8
};

struct ResHemiSphereLight {
    u8 m_Pad00[0xb8];
    Vec4 m_GroundColor;                         // +0xb8
    Vec4 m_SkyColor;                            // +0xc8
    Vec3 m_Direction;                           // +0xd8
    f32 m_LerpFactor;                           // +0xe4
};

struct ResFog {
    enum { FLAG_Z_FLIP = 2 };
    u8 m_Pad00[0x18];
    u32 m_Flags;                                // +0x18
    u8 m_Pad1c[0x98];
    Vec4 m_Color;                               // +0xb4
    ResField<ResFogSampler> m_Sampler;         // +0xc4
};

// ---- camera updaters
// the resource of an aim or look-at view updater
struct ResTargetView {
    u32 m_TypeInfo;                             // bit 31 aim, bit 30 look-at
    u32 m_4;
    Vec3 m_TargetPosition;                      // +0x08
};

struct ResProjectionClip {
    u8 m_Pad00[8];
    f32 m_FarClip;                              // +0x08
};

struct ResPerspectiveProjection {
    u8 m_Pad00[0xc];
    f32 m_AspectRatio;                          // +0x0c
    f32 m_Fovy;                                 // +0x10
};

struct ResOrthoProjection {
    u8 m_Pad00[0xc];
    f32 m_AspectRatio;                          // +0x0c
    f32 m_Height;                               // +0x10
};

struct ResFrustumProjection {
    u8 m_Pad00[0xc];
    f32 m_AspectRatio;                          // +0x0c
    f32 m_Height;                               // +0x10
    nw::lyt::Vec2 m_Offset;                     // +0x14
};

// what GetResource of a projection updater points to
struct CameraProjectionRes {
    u32 m_Type;
    f32 m_Near;
};

class CameraUpdater {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual const u32 *v4() const;  // a resource whose first word is its type bits
    virtual const void *GetResource() const;    // slot 5
    virtual s32 GetKind() const;                // slot 6
    u8 m_4[4];
    u8 m_8;                                     // screen orientation of a projection updater (code.bin 0x004CBE44)
};

// ---- scene nodes
// the matrices of nw::gfx::TransformNode (main/Unk_TransformNodeCtor.h) as the light and camera code reads them; not merged yet
class TransformNodeMatrixView {
public:
    void *m_Vtable;                             // +0x00
    void *m_Allocator;                          // +0x04
    void *m_Res;                                // +0x08
    u8 m_Pad0c[0x40];
    Mtx34 m_LocalMatrix;                        // +0x4c
    u8 m_Pad7c[0x10];
    Mtx34 m_Matrix8c;                           // +0x8c: its last column is the node's position
    Mtx34 m_WorldMatrix;                        // +0xbc
    u8 m_Padec[0x5c];
};

class CameraNode : public TransformNodeMatrixView {
public:
    enum { VIEW_AIM, VIEW_LOOKAT, VIEW_ROTATE };
    enum { PROJECTION_PERSPECTIVE, PROJECTION_ORTHO, PROJECTION_FRUSTUM };
    Mtx34 m_ViewMatrix;                         // +0x148
    Mtx34 m_InverseViewMatrix;                  // +0x178
    u8 m_Pad1a8[0x80];
    Mtx34 m_ProjectionMatrix;                   // +0x228
    CameraUpdater *m_ViewUpdater;               // +0x258
    void *m_Pad25c;
    CameraUpdater *m_ProjectionUpdater;         // +0x260
};

template <typename Res> class LightNodeOf : public TransformNodeMatrixView {
public:
    const Res *GetRes() const { return static_cast<const Res *>(m_Res); }
    u8 m_Pad148[0x34];
    Vec3 m_Direction;                           // +0x17c
};
typedef LightNodeOf<ResAmbientLight> AmbientLightNode;
typedef LightNodeOf<ResFragmentLight> FragmentLightNode;
typedef LightNodeOf<ResVertexLight> VertexLightNode;
typedef LightNodeOf<ResHemiSphereLight> HemiSphereLightNode;
typedef LightNodeOf<ResFog> FogNode;

// begin, end and allocator words of a pointer array
template <typename T> struct PtrArray {
    T **m_Begin;
    T **m_End;
    s32 m_Capacity;
    void *m_Allocator;
    T **begin() const { return m_Begin; }
    T **end() const { return m_End; }
    T *operator[](s32 i) const { return m_Begin[i]; }
};

struct LightSet {
    u8 m_Pad00[0xc];
    AmbientLightNode *m_AmbientLight;               // +0x0c
    HemiSphereLightNode *m_HemiSphereLight;         // +0x10
    u32 m_Pad14;
    PtrArray<VertexLightNode> m_VertexLights;       // +0x18
    u8 m_Pad28[0x1c];
    PtrArray<FragmentLightNode> m_FragmentLights;   // +0x44
};

struct SceneContext {
    AmbientLightNode *m_AmbientLight;               // +0x00
    HemiSphereLightNode *m_HemiSphereLight;         // +0x04
    u8 m_Pad08[0x1c];
    FragmentLightNode **m_FragmentLights;           // +0x24
    u8 m_Pad28[0x38];
    const FogNode *m_ActiveFog;                     // +0x60
    CameraNode *m_ActiveCamera;                     // +0x64
    u32 m_Pad68;
    PtrArray<CameraNode> m_Cameras;                 // +0x6c
    u8 m_Pad7c[4];
    PtrArray<FogNode> m_Fogs;                       // +0x80
    PtrArray<LightSet> m_LightSets;             // +0x90
    s32 m_VertexLightCount;                         // +0xa0
    s32 m_FragmentLightCount;                       // +0xa4
    bool m_IsAmbientLightChanged;                   // +0xa8 (0xa8..0xab: which lights the last material did not see; names guessed)
    bool m_IsFragmentLightChanged;                  // +0xa9
    bool m_IsVertexLightChanged;                    // +0xaa
    bool m_IsHemiSphereLightChanged;                // +0xab
};

// the holder of the current fog node that code.bin 0x002F3F24 activates
struct FogState {
    u8 m_Pad00[0xa0];
    const FogNode *m_Fog;                           // +0xa0
};

// the renderer's context as code.bin 0x00319ED8 and the material activators (0x00309D00, 0x003087C0) read it
// what the context's current material was made from: a group of settings whose hash is unchanged is not sent again
struct MaterialHash {
    u32 m_ShaderParameters;                         // +0x00
    u32 m_FragmentLighting;                         // +0x04
    s32 m_MaterialColor;                            // +0x08
    u32 m_Rasterization;                            // +0x0c
    s32 m_TextureCoordinators;                      // +0x10
    s32 m_TextureMappers;                           // +0x14
    u32 m_18;                                       // +0x18
    u32 m_1C;                                       // +0x1c
    s32 m_FragmentShader;                           // +0x20
    u32 m_FragmentOperation;                        // +0x24
    u32 m_28;                                       // +0x28
};

class Material;
struct ShaderUniformState;

struct RenderContext {
    u8 m_Pad00[8];
    ShaderUniformState *m_ShaderProgram;            // +0x08
    u8 m_Pad0C[0x13 - 0x0c];
    bool m_IsShaderProgramChanged;                  // +0x13: the parameters of the last material are not in the program
    u32 m_RenderMode;                               // +0x14: bit 0: no shader program parameters, bit 1: no shader program (0x002F4150)
    u8 m_Pad18[0x20 - 0x18];
    Material *m_ActiveMaterial;                     // +0x20: the material 0x002F4150 activates
    Material *m_Material;                           // +0x24: the material activated last
    u8 m_Pad28[0x40 - 0x28];
    SceneContext m_SceneContext;                    // +0x40
    u8 m_PadEC[0x100 - 0xec];
    MaterialHash m_MaterialHash;                    // +0x100
};

} }  // namespace nw::gfx

extern "C" {
f32 sub_main_004B9A48(nw::gfx::CameraNode *camera);              // twist of an aim view
const Vec3 *sub_main_004B97F8(nw::gfx::CameraNode *camera);      // target position of an aim or look-at view
const Vec3 *sub_main_004B97C8(nw::gfx::CameraNode *camera);      // up vector of a look-at view
const Vec3 *sub_main_004B972C(nw::gfx::CameraNode *camera);      // angles of a rotate view, radians
f32 sub_main_004B9A2C(nw::gfx::CameraNode *camera);              // near plane
f32 sub_main_004B99F8(nw::gfx::CameraNode *camera);              // far plane
void sub_main_004B2AFC(nw::gfx::Color8 *out, const Vec4 *color);   // float colour to 8-bit channels
void sub_main_001483DC(Mtx34 *out, const Vec3 *pos, const Vec3 *up, const Vec3 *target);
Vec3 *sub_main_001452D4(Vec3 *out, const Mtx34 *m, const Vec3 *v);
}
#endif
