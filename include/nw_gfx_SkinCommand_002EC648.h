// The bone matrices of a skinned shape as GPU commands (code.bin 0x002EC648). Names are ours; every member below is read
// by that function.
#ifndef NW_GFX_SKINCOMMAND_002EC648_H
#define NW_GFX_SKINCOMMAND_002EC648_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

#include "MathTypes.h"

namespace nw { namespace gfx {

// a bone: bit 9 of its flags asks for the world matrix
struct ResSkinBone {
    u32 m_00;
    u32 m_Flags;                        // +0x04
};
// one name entry of the bone dictionary (0x10 bytes)
struct ResSkinBoneNode {
    u32 m_ReferenceBit;
    u16 m_Left;
    u16 m_Right;
    ResPtr<const char> m_Name;          // +0x08
    ResPtr<ResSkinBone> m_Bone;         // +0x0c
};
struct ResSkinBoneDic {
    u32 m_Signature;
    s32 m_Size;
    s32 m_Count;
    ResSkinBoneNode m_Nodes[2];         // +0x0c: the root node, then one node per bone
};
struct ResSkinSkeleton {
    u8 m_00[0x1c];
    ResPtr<ResSkinBoneDic> m_Bones;     // +0x1c
};
struct SkinPose {
    u32 m_00;
    Mtx34 *m_Matrices;                  // +0x04
};
class SkinSkeleton {
public:
    virtual void V00();
    virtual void V04();
    virtual void V08();
    virtual void V0C();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual SkinPose *WorldPose();      // slot +0x1c
    virtual void V20();
    virtual SkinPose *SkinningPose();   // slot +0x24
    u32 m_04;
    ResSkinSkeleton *m_Resource;        // +0x08
};
struct SkinModel {
    u8 m_00[0x220];
    SkinSkeleton *m_Skeleton;           // +0x220
};
struct ResSkinPrimitiveSet {
    u32 m_00;
    ResPtr<s32> m_BoneIndices;          // +0x04
    s32 m_SkinningMode;                 // +0x08: 2 = every vertex weighted
};
// the render state the skinning switches are kept in
struct SkinShader {
    u8 m_00[0x14];
    u32 m_Flags;                        // +0x14
};
struct SkinMaterial {
    u8 m_00[8];
    SkinShader *m_Shader;               // +0x08
};
struct SkinContext {
    u8 m_00[8];
    SkinMaterial *m_Material;           // +0x08
};

} }
#endif
