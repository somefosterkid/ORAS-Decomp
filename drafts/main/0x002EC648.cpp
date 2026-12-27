//@flags: fpreg
//! 0x002EC648 sub_main_002EC648
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SkinCommand_002EC648.h"

extern "C" void sub_main_0019B630(u32 *command, const Mtx34 *value);
extern "C" void sub_main_0019B668(u32 *command, const Mtx34 *value, u32 header);

extern u32 *data_0061E0BC;

using namespace nw::gfx;

static __forceinline void EnableVertexWeights(SkinShader *shader, bool enable) {
    shader->m_Flags = enable ? shader->m_Flags | 2 : shader->m_Flags & ~2;
}

static __forceinline void EnableRigid(SkinShader *shader, bool enable) {
    shader->m_Flags = enable ? shader->m_Flags | 4 : shader->m_Flags & ~4;
}

static __forceinline bool Ask1(ResSkinBoneDic *bones) {
    if (bones == 0) {
        return true;
    }
    return false;
}

static inline void Part_sub_main_002EC648(s32 count, ResSkinPrimitiveSet *primitiveSet, bool rigid, SkinSkeleton *skeleton) {
    ResSkinSkeleton *resource = skeleton->m_Resource;
    SkinPose *world = skeleton->WorldPose();
    SkinPose *skinning = skeleton->SkinningPose();
    for (s32 i = 0; i < count; i++) {
        s32 *boneIndices = primitiveSet->m_BoneIndices.Handle().m_Data;
        ResSkinBoneDic *bones = resource->m_Bones.Handle().m_Data;
        s32 bone = boneIndices[i];
        ResSkinBone *resBone;
        if (!Ask1(bones)) {
            resBone = bones->m_Nodes[bone + 1].m_Bone.Handle().m_Data;
        } else {
            resBone = 0;
        }
        SkinPose *pose = ((resBone->m_Flags & 0x200) >> 9) & ~static_cast<s32>(rigid) ? skinning : world;
        u32 offset = i * 3;
        const Mtx34 *matrix = &pose->m_Matrices[bone];
        if (i == 0) {
            u32 *command = data_0061E0BC;
            u32 value = offset + 0x80000019;
            command[0] = value;
            command[1] = 0xF02C0;
            sub_main_0019B668(command + 2, matrix, ((static_cast<u32>(count * 12) << 20) + 0xFFF00000) | 0xF02C1);
            data_0061E0BC += 15;
        } else {
            sub_main_0019B630(data_0061E0BC, matrix);
            data_0061E0BC += 12;
        }
    }
}
extern "C" void sub_main_002EC648(SkinContext *context, SkinModel *model, ResSkinPrimitiveSet *primitiveSet, s32 count) {
    SkinShader *shader = context->m_Material->m_Shader;
    bool rigid = primitiveSet->m_SkinningMode != 2;
    EnableVertexWeights(shader, !rigid);
    EnableRigid(shader, rigid);
    SkinSkeleton *skeleton = model->m_Skeleton;
    Part_sub_main_002EC648(count, primitiveSet, rigid, skeleton);
    data_0061E0BC += 1;
}
