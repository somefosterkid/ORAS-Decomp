#ifndef INCLUDE_MAIN_UNK_SKELETON_004B4248_H
#define INCLUDE_MAIN_UNK_SKELETON_004B4248_H
#include "types.h"
#include "MathTypes.h"
#include "Unk_RelPtrCalls.h"
// The classes and their fields are guesses.
struct Unk_Xform_004B4248 {
    Mtx34 m_mtx;
    f32 m_scale[3];
    u32 m_flags;
};
struct Unk_XformArray_004B4248 {
    u32 unk_0;
    Unk_Xform_004B4248 *m_begin;
    Unk_Xform_004B4248 *m_end;
};
struct Unk_MtxArray_004B4248 {
    u32 unk_0;
    Mtx34 *m_begin;
    Mtx34 *m_end;
};
struct Unk_BoneData_004B4248 {
    u32 unk_0;
    u32 m_flags;
    u8 unk_8[0x9c];
    Mtx34 m_invBase;
    u32 m_billboard;
};
struct Unk_BoneNode_004B4248 {
    u32 unk_0;
    u32 unk_4;
    Unk_RelPtr m_name;
    Unk_RelPtr m_data;
};
struct Unk_BoneDic_004B4248 {
    u8 unk_0[0x1c];
    Unk_BoneNode_004B4248 m_nodes[1];
};
struct Unk_SkeletonData_004B4248 {
    u8 unk_0[0x1c];
    Unk_RelPtr m_bones;
};
struct Unk_Skeleton_004B4248 {
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual Unk_XformArray_004B4248 *LocalXforms();
    virtual void vf_10();
    virtual Unk_XformArray_004B4248 *WorldXforms();
    virtual void vf_18();
    virtual Unk_MtxArray_004B4248 *WorldMtxs();
    virtual void vf_20();
    virtual Unk_MtxArray_004B4248 *SkinMtxs();
    u32 unk_4;
    Unk_SkeletonData_004B4248 *m_data;
};
struct Unk_View_004B4248 {
    u8 unk_0[0x8c];
    Mtx34 m_camera;
    u8 unk_bc[0x8c];
    Mtx34 m_view;
    Mtx34 m_proj;
};
#endif
