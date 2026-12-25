// nw::gfx::TransformNode and its constructor (code.bin 0x002F7D04: SceneNode's constructor and the three transforms are
// inline in it). Class names are the game's RTTI names, member names are ours.
#ifndef MAIN_UNK_TRANSFORMNODECTOR_H
#define MAIN_UNK_TRANSFORMNODECTOR_H
#ifndef NW_MATH_INLINE
#define NW_MATH_INLINE __forceinline
#endif
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "NwMath.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_AnimBlend.h"

extern "C" const Mtx34 *sub_main_0017A428();              // identity 3x4
extern "C" void sub_main_001452B4(Mtx34 *dst, const Mtx34 *src);  // out-of-line 3x4 copy

namespace nw { namespace gfx {

// a node with a transform as the resource holds it
struct ResTransformNodeData : public ResSceneNodeData {
    ResTransform m_Transform;    // +0x30
    Mtx34 m_LocalMatrix;         // +0x54
    Mtx34 m_WorldMatrix;         // +0x84
};

// a calculated transform that starts as the identity
struct IdentityTransform : public CalculatedTransform {
    __forceinline IdentityTransform() {
        sub_main_001452B4(&m_Matrix, sub_main_0017A428());
        m_Scale.x = 1.0f;
        m_Scale.y = 1.0f;
        m_Scale.z = 1.0f;
        m_Flags.bits = 0x801;
    }
    __forceinline void SetRotateRad(const Vec3 &rotate) {
        f32 z = rotate.z;
        f32 x = rotate.x;
        f32 y = rotate.y;
        nw::math::MTX34RotXYZFIdx(&m_Matrix, true, NW_MATH_RAD_TO_FIDX(x), NW_MATH_RAD_TO_FIDX(y), NW_MATH_RAD_TO_FIDX(z));
    }
    __forceinline void SetTranslate(Vec3 v) {
        m_Matrix.m[0][3] = v.x;
        m_Matrix.m[1][3] = v.y;
        m_Matrix.m[2][3] = v.z;
        m_Flags.bits |= 0x800;
    }
    __forceinline void Set(const ResTransform &t) {
        m_Scale = t.m_Scale;
        SetRotateRad(t.m_Rotate);
        SetTranslate(t.m_Translate);
    }
};
struct IdentityMatrix : public Mtx34 {
    __forceinline IdentityMatrix() { sub_main_001452B4(this, sub_main_0017A428()); }
};

class TransformNode : public SceneNode {
public:
    TransformNode(os::IAllocator *allocator, ResTransformNodeData *res, const SceneNodeOptions &description);
    virtual ~TransformNode();
    IdentityTransform m_LocalTransform;              // +0x4c
    Mtx34 m_WorldMatrix;                             // +0x8c
    IdentityTransform m_WorldTransform;              // +0xbc
    IdentityMatrix m_InverseWorldMatrix;             // +0xfc
    bool m_IsInverseValid;                           // +0x12c: set once 0x004B4164 has inverted the world matrix
    void *m_PostUpdate;                              // +0x130: listeners told after an update
    bool m_IsUpdateEnabled;                          // +0x134
    SceneNodeOptions m_TransformDescription;     // +0x138
};

} }
#endif
