// The world matrix update of a skeleton as code.bin 0x004B4450 reads it. Layouts come from the game's code; the type
// and member names are ours.
#ifndef NW_GFX_WORLDMATRIXUPDATE_H
#define NW_GFX_WORLDMATRIXUPDATE_H
#include "nw_gfx_AnimBlend.h"   // CalculatedTransform
#include "nw_gfx_Model_g6t888.h"   // ResDicData, ResOffsetOr

class Unk_SkeletonUpdate;

// what is handed to the three per-bone calculators
class Unk_WorldMatrixContext;

// one bone of the skeleton resource
struct Unk_ResBoneHead {
    u32 m_Signature;
    u32 m_Flags;          // +0x04
    s32 m_NameOffset;     // +0x08
    s32 m_ParentIndex;    // +0x0c
    u32 IsSegmentScaleCompensate() const { return (m_Flags & 0x20) >> 5; }
};

// the skeleton resource
struct Unk_ResSkeletonHead {
    u8 m_Pad00[0x1c];
    s32 m_BonesDicOffset;  // +0x1c
    s32 m_Unk20;
    u32 m_ScalingRule;     // +0x24
    Unk_BitFlag m_Flags;   // +0x28
    Unk_ResBoneHead *Bone(s32 i) {
        nw::gfx::ResDicData *dic = nw::gfx::ResOffsetOr<nw::gfx::ResDicData>(&m_BonesDicOffset, 0);
        if (dic) {
            s32 *value = &dic->m_Entries[i].m_ValueOffset;
            return nw::gfx::ResOffsetOr<Unk_ResBoneHead>(value, 0);
        }
        return 0;
    }
};

struct Unk_SkeletonPoseArray {
    void *m_Allocator;
    nw::gfx::CalculatedTransform *m_Elements;   // +0x04
};
struct Unk_MtxRange {
    Mtx34 *m_Begin;
    Mtx34 *m_End;
};
struct Unk_SkeletonMatrixArray {
    void *m_Allocator;
    Unk_MtxRange m_Range;   // +0x04
};

// a listener of the per-bone signals
class Unk_BoneSlot {
public:
    virtual void Invoke(Unk_SkeletonUpdate *skeleton, s32 bone);
};
struct Unk_BoneSignal {
    void *m_Vtbl;
    void *m_Allocator;
    struct Range {
        Unk_BoneSlot **m_Begin;
        Unk_BoneSlot **m_End;
    } m_Slots;              // +0x08
    void operator()(Unk_SkeletonUpdate *skeleton, s32 bone) {
        Unk_BoneSlot **it = m_Slots.m_Begin;
        Unk_BoneSlot **end = m_Slots.m_End;
        for (; it != end; ++it) {
            (*it)->Invoke(skeleton, bone);
        }
    }
};

// the model that owns the skeleton
struct Unk_SkeletonOwner {
    u8 m_Pad00[0x4c];
    nw::gfx::CalculatedTransform m_LocalTransform;   // +0x4c
    Mtx34 m_WorldMatrix;                             // +0x8c
    nw::gfx::CalculatedTransform m_WorldTransform;   // +0xbc
};

class Unk_SkeletonUpdate {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_SkeletonPoseArray *LocalPose();      // slot 3
    virtual void vf4();
    virtual Unk_SkeletonPoseArray *WorldPose();      // slot 5
    virtual void vf6();
    virtual Unk_SkeletonMatrixArray *WorldMatrices();  // slot 7
    void *m_Unk04;
    Unk_ResSkeletonHead *m_Res;      // +0x08
    Unk_SkeletonOwner *m_Owner;      // +0x0c
    Unk_BoneSignal *m_PreUpdate;     // +0x10
    Unk_BoneSignal *m_PostUpdate;    // +0x14
};

extern "C" {
const nw::gfx::CalculatedTransform *sub_main_00304628();
void sub_main_004B6994(Unk_WorldMatrixContext *context, nw::gfx::CalculatedTransform *world, Vec3 *scale,
                       const nw::gfx::CalculatedTransform *local, const nw::gfx::CalculatedTransform *parentWorld,
                       const nw::gfx::CalculatedTransform *parentLocal);
void sub_main_004B6B2C(Unk_WorldMatrixContext *context, nw::gfx::CalculatedTransform *world, Vec3 *scale,
                       const nw::gfx::CalculatedTransform *local, const nw::gfx::CalculatedTransform *parentWorld,
                       const nw::gfx::CalculatedTransform *parentLocal);
void sub_main_004B6EA8(Unk_WorldMatrixContext *context, nw::gfx::CalculatedTransform *world, Vec3 *scale,
                       const nw::gfx::CalculatedTransform *local, const nw::gfx::CalculatedTransform *parentWorld,
                       const nw::gfx::CalculatedTransform *parentLocal);
void sub_main_00195CDC(Mtx34 *out, const nw::gfx::CalculatedTransform *matrix, const Vec3 *scale);
}
#endif
