#ifndef UNK_SKELETALMODEL_002F6678_H
#define UNK_SKELETALMODEL_002F6678_H
// The skeletal model code.bin 0x002F6678 creates (nw::gfx::SkeletalModel over Model over TransformNode).
// TransformNode's constructor stays out of line (0x002F7D04), Model's and SkeletalModel's are inlined.
#include "types.h"
#include <new>
#include "MathTypes.h"
#include "main/Unk_SkeletonPose.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "proto/sub_001452B4.h"
#include "Unk_ModelBuilder_002F6678.h"

extern "C" s32 data_0062F878;
extern "C" Unk_CopiedMtx34 data_006AD54C;
extern "C" void sub_00126174(s32 *guard);
extern "C" s32 sub_003031FE(s32 *guard);

inline const Mtx34 &Unk_IdentityMtx34() {
    if (!(data_0062F878 & 1) && sub_003031FE(&data_0062F878) != 0) {
        f32 one = 1.0f;
        data_006AD54C.m[0][0] = one;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    return data_006AD54C;
}

// a matrix that starts as the identity
struct Unk_InitMtx34 : public Mtx34 {
    Unk_InitMtx34() { sub_001452B4(this, &Unk_IdentityMtx34()); }
};

// an allocator-first array as the model holds it empty (allocator, elements, end, 30-bit capacity, 2-bit kind):
// capacity in the initialiser list, kind in the body, so the two bitfield writes stay apart as in the game
struct Unk_ArrayRange_002F6678 {
    Unk_ArrayRange_002F6678() : m_Elements(0), m_End(0), m_Capacity(0) {}
    void **m_Elements;
    void **m_End;
    u32 m_Capacity : 30;
    u32 m_Kind : 2;
};
struct Unk_ArrayAllocator_002F6678 {
    Unk_ArrayAllocator_002F6678() : m_Allocator(0) {}
    nw::os::IAllocator *m_Allocator;
};
struct Unk_EmptyAllocArray_002F6678 : Unk_ArrayAllocator_002F6678, Unk_ArrayRange_002F6678 {
    Unk_EmptyAllocArray_002F6678() { m_Kind = nw::ut::ARRAY_WRAPPER; }
};

struct Unk_ResSkeletonData : public Unk_SkeletonRes {
    s32 m_BonesDicOffset;       // +0x1c
};
struct Unk_ResBoneData;
struct Unk_ResSkeletalModelData : public nw::gfx::ResModelData {
    u8 m_PadD8[0xe0 - 0xd8];
    s32 m_SkeletonOffset;       // +0xe0
};
// reads a bone resource's transform into a pose element (0x003040C0)
extern "C" void sub_003040C0(Unk_PoseTransform *out, const Unk_ResBoneData *bone);

// a skeleton as its model holds it
struct Unk_Shared_0038827C : public nw::gfx::GfxObject {
    void *m_Res;                // +0x08
    void *m_Owner;              // +0x0c
};
extern "C" Unk_Shared_0038827C *sub_main_002FD268(Unk_SkeletonRes *res, s32 count, s8 fixed,
                                                 nw::ut::AllocMoveArray<Unk_PoseTransform> *world,
                                                 nw::os::IAllocator *allocator);

class Unk_TransformNode_sub_002F7D04 : public nw::gfx::SceneObject {
public:
    Unk_TransformNode_sub_002F7D04(nw::os::IAllocator *allocator, const nw::gfx::ResModelData *resource,
                                   const Unk_ModelBuilder_002F6678 *builder);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9(nw::os::IAllocator *allocator);    // slot 9: allocates what the object needs; bit 31: failed
    nw::os::IAllocator *m_Allocator;                   // +0x04
    void *m_Res;                                       // +0x08
    Unk_TransformNode_sub_002F7D04 *m_Parent;          // +0x0c
    Unk_TransformNode_sub_002F7D04 *m_Owner;           // +0x10, the children's parent
    nw::ut::AllocMoveArray<Unk_TransformNode_sub_002F7D04 *> m_Children;   // +0x14
    u8 m_Pad24[0x148 - 0x24];
};
extern "C" s32 sub_004B9D54(Unk_TransformNode_sub_002F7D04 *node, Unk_TransformNode_sub_002F7D04 *child);

// nw::ut::PushBackRef, forced inline: armcc leaves the template out of line in a function of this size
__forceinline bool Unk_PushChild_002F6678(nw::ut::AllocMoveArray<Unk_TransformNode_sub_002F7D04 *> *array,
                                          Unk_TransformNode_sub_002F7D04 *const &child) {
    bool ok = true;
    if (!(array->Capacity() > array->Size())) {
        ok = nw::ut::ReserveRef(array, array->Capacity() != 0 ? array->Capacity() * 2 : 1);
    }
    if (ok) {
        Unk_TransformNode_sub_002F7D04 **slot = array->m_End;
        if (slot != 0) {
            *slot = child;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}

class Unk_Model_002F6678 : public Unk_TransformNode_sub_002F7D04 {
public:
    Unk_Model_002F6678(nw::os::IAllocator *allocator, const nw::gfx::ResModelData *resource,
                             const Unk_ModelBuilder_002F6678 *builder)
        : Unk_TransformNode_sub_002F7D04(allocator, resource, builder), m_148(0), m_14c(0), m_150(0), m_154(0),
          m_158(0), m_15c(0), m_170(0), m_174(0), m_188(builder->m_BufferOption), m_1ec(0), m_1f0(1), m_1f4(0),
          m_1f5(1), m_1f6(1),
          m_1f7((builder->m_SharedSkeleton != 0 ? 1 : 0) | (builder->m_SharedMaterial != 0 ? 2 : 0)),
          m_218(builder), m_21c(0) {
        m_1f6 = resource->m_D4 != 0;
    }
    void *m_148;
    u32 m_14c;
    void *m_150;
    u32 m_154;
    void *m_158;
    void *m_15c;
    Unk_EmptyAllocArray_002F6678 m_160;
    void *m_170;
    void *m_174;
    Unk_EmptyAllocArray_002F6678 m_178;
    u32 m_188;
    Unk_InitMtx34 m_18c;
    Unk_InitMtx34 m_1bc;
    u32 m_1ec;
    u8 m_1f0;                                     // +0x1f0
    u8 m_Pad1f1[3];
    s8 m_1f4;
    u8 m_1f5;
    s8 m_1f6;
    u8 m_1f7;
    Unk_EmptyAllocArray_002F6678 m_1f8;
    Unk_EmptyAllocArray_002F6678 m_208;
    const Unk_ModelBuilder_002F6678 *m_218;
    u32 m_21c;
};

class Unk_SkeletalModel_002F6678 : public Unk_Model_002F6678 {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    Unk_SkeletalModel_002F6678(nw::os::IAllocator *allocator, const Unk_ResSkeletalModelData *resource,
                             const Unk_ModelBuilder_002F6678 *builder,
                             nw::gfx::MovePtr<Unk_Shared_0038827C> &skeleton, bool shared)
        : Unk_Model_002F6678(allocator, resource, builder), m_220(skeleton), m_228(0), m_22c(-1),
          m_230(shared), m_231(0) {
        if (!m_230) {
            m_220.m_Ptr->m_Owner = this;
        }
    }
    nw::gfx::MovePtr<Unk_Shared_0038827C> m_220;   // +0x220
    void *m_228;                                  // +0x228
    s32 m_22c;                                    // +0x22c
    bool m_230;                                   // +0x230
    u8 m_231;                                     // +0x231
};
#endif
