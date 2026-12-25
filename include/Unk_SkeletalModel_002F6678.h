#ifndef UNK_SKELETALMODEL_002F6678_H
#define UNK_SKELETALMODEL_002F6678_H
// The skeletal model code.bin 0x002F6678 creates (nw::gfx::SkeletalModel over Model over TransformNode).
// TransformNode's constructor stays out of line (0x002F7D04), Model's and SkeletalModel's are inlined.
#include "types.h"
#include <new>
#include "MathTypes.h"
#include "main/Mtx34Identity.h"
#include "main/Unk_SkeletonPose.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_AnimBlend.h"
#include "proto/sub_001452B4.h"
#include "Unk_ModelBuilder_002F6678.h"

// a matrix that starts as the identity
struct Unk_InitMtx34 : public Mtx34 {
    Unk_InitMtx34() { sub_001452B4(this, &Mtx34Identity()); }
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
struct Unk_ResBoneData : public nw::gfx::ResSceneObjectData {
    s32 m_NameOffset;           // +0x04
    s32 m_BoneIndex;            // +0x08
    u8 m_Pad0C[0x20 - 0xc];
    nw::gfx::ResTransform m_Transform;   // +0x20
};
struct Unk_ResSkeletalModelData : public nw::gfx::ResModelData {
    u8 m_PadD8[0xe0 - 0xd8];
    s32 m_SkeletonOffset;       // +0xe0
};
// reads a bone resource's transform into a pose element (0x003040C0)
extern "C" void sub_003040C0(Unk_PoseTransform *out, const Unk_ResBoneData *bone);

// a skeleton as its model holds it
struct Unk_Shared_0038827C : public nw::gfx::GfxObject {
    virtual void vf2();
    virtual nw::ut::AllocMoveArray<Unk_PoseTransform> *LocalTransforms();   // slot 3
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual Unk_ResSkeletonData **GetRes();                                 // slot 11: where the resource pointer is kept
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
    void AttachChild(Unk_TransformNode_sub_002F7D04 *child);
    nw::os::IAllocator *m_Allocator;                   // +0x04
    nw::gfx::ResModelData *m_Res;                      // +0x08
    Unk_TransformNode_sub_002F7D04 *m_Parent;          // +0x0c
    Unk_TransformNode_sub_002F7D04 *m_Owner;           // +0x10, the children's parent
    nw::ut::AllocMoveArray<Unk_TransformNode_sub_002F7D04 *> m_Children;   // +0x14
    u8 m_Pad24[4];
    nw::gfx::MovePtr<nw::gfx::AnimBinding> m_AnimBinding;   // +0x28
    u8 m_Pad30[0x148 - 0x30];
};
extern "C" s32 sub_004B9D54(Unk_TransformNode_sub_002F7D04 *node, Unk_TransformNode_sub_002F7D04 *child);

// room for capacity children: the elements move into the new storage, the old storage is freed
__forceinline bool Unk_ReserveChildren_002F6678(nw::ut::AllocMoveArray<Unk_TransformNode_sub_002F7D04 *> *array, s32 capacity) {
    if (array->Capacity() >= capacity) {
        return true;
    }
    if (array->m_Allocator == 0 || (array->m_Size.m_Word & 0xC0000000) != (static_cast<u32>(nw::ut::ARRAY_VARIABILITY) << 30)) {
        return false;
    }
    Unk_TransformNode_sub_002F7D04 **elements = static_cast<Unk_TransformNode_sub_002F7D04 **>(
        array->m_Allocator->Alloc(sizeof(Unk_TransformNode_sub_002F7D04 *) * capacity, 0x20));
    if (elements == 0) {
        return false;
    }
    s32 size = 0;
    if (array->m_Elements != array->m_End) {
        nw::ut::CopyRange(array->m_Elements, array->m_End, elements);
        size = array->Size();
    }
    if (array->m_Elements != 0) {
        array->m_Allocator->Free(array->m_Elements);
    }
    array->m_End = elements + size;
    array->m_Elements = elements;
    array->m_Size.m_Word = (array->m_Size.m_Word & 0xC0000000) | capacity;
    return true;
}

// append a child; true when the array took it
__forceinline bool Unk_PushChild_002F6678(nw::ut::AllocMoveArray<Unk_TransformNode_sub_002F7D04 *> *array,
                                          Unk_TransformNode_sub_002F7D04 *const &child) {
    bool ok = true;
    s32 capacity = array->Capacity();
    if (array->Size() >= capacity) {
        ok = Unk_ReserveChildren_002F6678(array, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        Unk_TransformNode_sub_002F7D04 **slot = array->m_End;
        if (slot != 0) {
            *slot = child;
        }
        ++array->m_End;
    }
    return ok;
}

// make child a child of this node: not when it is an ancestor of the node or already has a parent
__forceinline void Unk_TransformNode_sub_002F7D04::AttachChild(Unk_TransformNode_sub_002F7D04 *child) {
    if (m_Parent != 0 && (m_Parent == child || sub_004B9D54(m_Parent, child))) {
        return;
    }
    if (child->m_Parent == 0 && Unk_PushChild_002F6678(&m_Children, child)) {
        child->m_Parent = m_Owner;
    }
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
    nw::gfx::AnimGroup *m_228;                                  // +0x228
    s32 m_22c;                                    // +0x22c
    bool m_230;                                   // +0x230
    s8 m_231;                                     // +0x231
};
#endif
