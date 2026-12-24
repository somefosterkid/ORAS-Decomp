// nw::gfx::SceneNode, the members its child-array builder uses (g6t888, from code.bin 0x0031C7E4; names are ours).
#ifndef NW_GFX_SCENENODE_G6T888_H
#define NW_GFX_SCENENODE_G6T888_H
#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

class SceneNode;
class AnimGroup;
// what the node's buffers own: made with an allocator, destroyed through slot 1 before its storage goes back
class SceneNodeResource;
class AnimObject;

class SceneNodeResource {
public:
    virtual void vf0();
    virtual void Destroy();
    os::IAllocator *m_Allocator;   // +0x04
};

// the gfx object base: vtable, then the allocator the object was made with (its storage goes back there)
class GfxObject {
public:
    static void *operator new(size_t, void *memory) throw() { return memory; }
    explicit GfxObject(os::IAllocator *allocator) : m_Allocator(allocator) {}
    virtual ~GfxObject() {}   // inline: SortingMaterialIdGenerator D1 (0x00384C9C) calls no base destructor
    os::IAllocator *m_Allocator;   // +0x04
};
// destroy a gfx object and give its storage back (the allocator is read after the destructor ran)
template <typename T> inline void DestroyGfxObject(T *object) {
    object->~T();
    object->m_Allocator->Free(object);
}

// owning-or-borrowing pointer: copying moves it, destroying an owning one destroys the object
template <typename T> class MovePtr {
public:
    MovePtr() : m_Ptr(0), m_IsOwner(true) {}
    explicit MovePtr(T *ptr) : m_Ptr(ptr), m_IsOwner(true) {}
    MovePtr(T *ptr, bool owner) : m_Ptr(ptr), m_IsOwner(owner) {}
    MovePtr(const MovePtr &other) : m_Ptr(other.m_Ptr), m_IsOwner(other.m_IsOwner) {
        const_cast<MovePtr &>(other).m_Ptr = 0;
    }
    ~MovePtr() {
        if (m_Ptr != 0 && m_IsOwner) {
            DestroyGfxObject(m_Ptr);
        }
    }
    MovePtr &operator=(MovePtr other) {
        if (this != &other) {
            T *ptr = other.m_Ptr;
            bool owner = other.m_IsOwner;
            other.m_Ptr = m_Ptr;
            other.m_IsOwner = m_IsOwner;
            m_Ptr = ptr;
            m_IsOwner = owner;
        }
        return *this;
    }
    T *m_Ptr;
    bool m_IsOwner;
};

// binds animation groups of a scene node to their animation objects (0x2c bytes)
class AnimBinding : public GfxObject {
public:
    AnimBinding(os::IAllocator *allocator, s32 objectsPerGroup)
        : GfxObject(allocator), m_ObjectsPerGroup(objectsPerGroup) {}
    virtual ~AnimBinding();
    Result Initialize(s32 groupCount) {
        Result result;
        AnimGroup **groups = static_cast<AnimGroup **>(m_Allocator->Alloc(sizeof(AnimGroup *) * groupCount, 4));
        if (groups == 0) {
            result.SetFailure();
        }
        if (result.IsFailure()) {
            return result;
        }
        m_AnimGroups = nw::ut::AllocMoveArray<AnimGroup *>(groups, groupCount, m_Allocator);
        s32 objectCount = groupCount * m_ObjectsPerGroup;
        AnimObject **objects = static_cast<AnimObject **>(m_Allocator->Alloc(sizeof(AnimObject *) * objectCount, 4));
        if (objects == 0) {
            result.SetFailure();
        }
        if (result.IsFailure()) {
            return result;
        }
        m_AnimObjects = nw::ut::AllocMoveArray<AnimObject *>(objects, objectCount, m_Allocator);
        for (s32 i = 0; i < groupCount; i++) {
            m_AnimGroups.PushBackFast(0);
        }
        for (s32 i = 0; i < objectCount; i++) {
            m_AnimObjects.PushBackFast(0);
        }
        return result;
    }
    nw::ut::AllocMoveArray<AnimGroup *> m_AnimGroups;     // +0x08
    nw::ut::AllocMoveArray<AnimObject *> m_AnimObjects;   // +0x18
    s32 m_ObjectsPerGroup;                                 // +0x28
};

struct ResAnimGroupData {
    u8 m_Pad00[4];
    u32 m_Flags;                 // +0x04: bit 0 tested by the scene builder (code.bin 0x004B2EB4)
    u8 m_Pad08[4];
    s32 m_TargetType;            // +0x0c: 1 = the group a skeletal model sizes
    s32 m_MemberCount;           // +0x10
    s32 m_MembersDicOffset;      // +0x14: dictionary of ResAnimGroupMemberData
    u8 m_Pad18[8];
    s32 m_EvaluationTiming;      // +0x20: the low byte says in which update the group is evaluated
    ResDicData *MembersDic() { return ResOffset<ResDicData>(&m_MembersDicOffset); }
    s32 EvaluationTiming() const { return m_EvaluationTiming; }
};
struct ResAnimGroupMemberData {
    u8 m_Pad00[0xc];
    s32 m_BlendOperationIndex;   // +0x0c
    s32 m_ObjectType;            // +0x10: which setter takes the value (0x12 kinds, code.bin 0x004C363C)
    s32 m_ValueOffset;           // +0x14: 0 = the whole object
};
// the handle the member functions take
struct ResAnimGroupMember {
    ResAnimGroupMemberData *m_Data;
    explicit ResAnimGroupMember(ResAnimGroupMemberData *data) : m_Data(data) {}
};
struct ResSceneNodeData {
    u32 m_Type;                  // +0x00: one bit per class level (ResNodeType, nw_gfx_SceneBuilder.h)
    u8 m_Pad04[0x20 - 0x04];
    s32 m_ChildrenCount;         // +0x20
    s32 m_ChildrenOffset;        // +0x24: table of self-relative node pointers
    s32 m_AnimGroupsCount;       // +0x28
    s32 m_AnimGroupsDicOffset;   // +0x2c
    ResPtr<ResSceneNodeData> *Children() { return ResOffset<ResPtr<ResSceneNodeData> >(&m_ChildrenOffset); }
    ResDicData *AnimGroups() { return ResOffset<ResDicData>(&m_AnimGroupsDicOffset); }
    ResAnimGroupData *AnimGroup(s32 i) {
        ResDicData *groups = AnimGroups();
        return groups != 0 ? groups->Value<ResAnimGroupData>(i) : 0;
    }
};

// a node's children: the node they belong to (their parent once attached), then the allocator-first array of child
// pointers. Destroying it detaches every
// child (parent cleared) before the array frees its storage.
class SceneNodeChildren {
public:
    SceneNodeChildren() : m_Owner(0) {}
    explicit SceneNodeChildren(os::IAllocator *allocator) : m_Owner(0), m_Array(allocator) {}
    SceneNodeChildren(SceneNode **elements, s32 count, os::IAllocator *allocator)
        : m_Owner(0), m_Array(elements, count, allocator) {}
    inline ~SceneNodeChildren();
    SceneNode *m_Owner;
    nw::ut::AllocMoveArray<SceneNode *> m_Array;
};

class SceneNode {
public:
    virtual ~SceneNode();
    os::IAllocator *m_Allocator;         // +0x04
    ResSceneNodeData *m_Res;             // +0x08
    SceneNode *m_Parent;                 // +0x0c
    SceneNodeChildren m_Children;        // +0x10
    u8 m_Pad24[0x28 - 0x24];
    MovePtr<AnimBinding> m_AnimBinding;  // +0x28
    s8 m_Visible;                        // +0x30: read by code.bin 0x0031D134
    u8 m_Pad31[0x34 - 0x31];
    ArrayBuffer<SceneNodeResource *> *m_Buffer34;// +0x34: sized like the children (fixed: m_MaxBuffer34 slots)
    u32 m_BranchFlags;                   // +0x38: bit 0 visible through the parents, bit 1 cleared with each update
    bool m_IsFixedSizeChildren;          // +0x3c
    bool m_IsAnimationEnabled;           // +0x3d
    u8 m_Pad3E[0x40 - 0x3E];
    s32 m_MaxBuffer34;                   // +0x40
    s32 m_MaxChildren;                   // +0x44
    s32 m_MaxAnimObjectsPerGroup;        // +0x48
};

inline SceneNodeChildren::~SceneNodeChildren() {
    SceneNode **it = m_Array.m_Elements;
    s32 end = m_Array.Size() + 1;
    for (s32 i = 1; i < end; i++) {
        SceneNode *child = *it++;
        if (child != 0) {
            child->m_Parent = 0;
        }
    }
}

} }
#endif
