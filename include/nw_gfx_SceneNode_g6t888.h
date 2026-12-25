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

// destroys the object of an owning pointer and does nothing for a borrowing one
struct GfxDeleter {
    explicit GfxDeleter(bool owner) : m_IsOwner(owner) {}
    template <typename T> void operator()(T *object) const {
        if (m_IsOwner) {
            DestroyGfxObject(object);
        }
    }
    bool m_IsOwner;
};
// owning-or-borrowing pointer: copying moves it, destroying an owning one destroys the object
template <typename T> class MovePtr {
public:
    MovePtr() : m_Ptr(0), m_Deleter(true) {}
    explicit MovePtr(T *ptr) : m_Ptr(ptr), m_Deleter(true) {}
    MovePtr(T *ptr, bool owner) : m_Ptr(ptr), m_Deleter(owner) {}
    MovePtr(const MovePtr &other) : m_Ptr(other.m_Ptr), m_Deleter(other.m_Deleter) {
        const_cast<MovePtr &>(other).m_Ptr = 0;
    }
    ~MovePtr() {
        if (m_Ptr != 0) {
            m_Deleter(m_Ptr);
        }
    }
    MovePtr &operator=(MovePtr other) {
        Swap(other);
        return *this;
    }
    // hold ptr instead; the old object goes with the temporary
    void Reset(T *ptr, bool owner) {
        MovePtr other(ptr, owner);
        Swap(other);
    }
    void Swap(MovePtr &other) {
        if (this != &other) {
            T *ptr = other.m_Ptr;
            GfxDeleter deleter = other.m_Deleter;
            other.m_Ptr = m_Ptr;
            other.m_Deleter = m_Deleter;
            m_Ptr = ptr;
            m_Deleter = deleter;
        }
    }
    T *m_Ptr;
    GfxDeleter m_Deleter;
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
    s32 m_BlendOperationCount;   // +0x18
    s32 m_BlendOperationsOffset; // +0x1c: the kind of each operation (AnimBlendOperationType, s32 each)
    s32 m_EvaluationTiming;      // +0x20: the low byte says in which update the group is evaluated
    ResDicData *MembersDic() { return ResOffset<ResDicData>(&m_MembersDicOffset); }
    s32 EvaluationTiming() const { return m_EvaluationTiming; }
    const s32 *BlendOperations() { return ResOffset<const s32>(&m_BlendOperationsOffset); }
};
struct ResAnimGroupMemberData {
    u32 m_00;                    // the type bits
    s32 m_PathOffset;            // +0x04: name of the animated object (a bone, code.bin 0x002F6278)
    s32 m_FieldOffset;           // +0x08: where the value lies in the object's resource (code.bin 0x0030C400)
    s32 m_BlendOperationIndex;   // +0x0c
    s32 m_ObjectType;            // +0x10: which setter takes the value (0x12 kinds, code.bin 0x004C363C)
    s32 m_ValueOffset;           // +0x14: 0 = the whole object
};
// a member of a skeletal group: the bone whose pose the value goes to has a name of its own
struct ResAnimGroupBoneMemberData : public ResAnimGroupMemberData {
    u8 m_Pad18[4];
    s32 m_BoneNameOffset;        // +0x1c
};
// the members of a model's visibility group (code.bin 0x00313DE8): a mesh by its index, a mesh node by its name. The type bit
// of the member's first word says which one it is
struct ResAnimGroupMeshMemberData : public ResAnimGroupMemberData {
    enum { TYPE = 0x01000000 };
    u8 m_Pad18[4];
    s32 m_MeshIndex;             // +0x1c
};
struct ResAnimGroupMeshNodeMemberData : public ResAnimGroupMemberData {
    enum { TYPE = 0x00080000 };
    u8 m_Pad18[4];
    s32 m_NodeNameOffset;        // +0x1c
};
// the members of a model's material group (code.bin 0x0031397C), one class per object kind: which material it is in, by name
template <s32 KIND> struct ResAnimGroupMaterialMemberData : public ResAnimGroupMemberData {
    u8 m_Pad18[4];
    s32 m_MaterialNameOffset;    // +0x1c
};
// the handle the member functions take
struct ResAnimGroupMember {
    ResAnimGroupMemberData *m_Data;
    explicit ResAnimGroupMember(ResAnimGroupMemberData *data) : m_Data(data) {}
};
struct ResSceneNodeData {
    u32 m_Type;                  // +0x00: one bit per class level (ResNodeType, nw_gfx_SceneBuilder.h)
    u8 m_Pad04[0x0c - 0x04];
    s32 m_NameOffset;            // +0x0c: the name a setting's reference finds the node by (code.bin 0x00307338)
    u8 m_Pad10[0x18 - 0x10];
    u32 m_Flags;                 // +0x18: bit 0 the node starts visible (code.bin 0x002F7D04)
    u8 m_Pad1C[0x20 - 0x1c];
    s32 m_ChildrenCount;         // +0x20
    s32 m_ChildrenOffset;        // +0x24: table of self-relative node pointers
    s32 m_AnimGroupsCount;       // +0x28
    s32 m_AnimGroupsDicOffset;   // +0x2c
    const char *Name() const { return ResOffset<const char>(&m_NameOffset); }
    ResPtr<ResSceneNodeData> *Children() { return ResOffset<ResPtr<ResSceneNodeData> >(&m_ChildrenOffset); }
    ResDicData *AnimGroups() { return ResOffset<ResDicData>(&m_AnimGroupsDicOffset); }
    ResAnimGroupData *AnimGroup(s32 i) {
        ResDicData *groups = AnimGroups();
        return groups != 0 ? groups->Value<ResAnimGroupData>(i) : 0;
    }
};

} }

namespace nw { namespace ut {
// nodes are not destroyed with the array, only its end goes back. Through a reference: the destructor reads its
// members again after it, as the game does (code.bin 0x002FC130, g6t3859); as part of the template it does not
template <typename A> __forceinline void SetEmpty(A &array) { array.m_End = array.m_Elements; }
template <> __forceinline AllocMoveArray<nw::gfx::SceneNode *>::~AllocMoveArray() {
    SetEmpty(*this);
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }

namespace nw { namespace gfx {

// a node's children: the node they belong to (their parent once attached), then the allocator-first array of child
// pointers. Destroying it detaches every
// child (parent cleared) before the array frees its storage.
class SceneNodeChildren {
public:
    SceneNodeChildren() : m_Owner(0) {}
    // the owner is set by whoever attaches the array to its node; capacity and kind are cleared one after the other
    struct Empty {};
    explicit SceneNodeChildren(Empty) : m_Array(nw::ut::AllocMoveArray<SceneNode *>::Empty()) {}
    explicit SceneNodeChildren(os::IAllocator *allocator) : m_Owner(0), m_Array(allocator) {}
    SceneNodeChildren(SceneNode **elements, s32 count, os::IAllocator *allocator)
        : m_Owner(0), m_Array(elements, count, allocator) {}
    inline ~SceneNodeChildren();
    SceneNode *m_Owner;
    nw::ut::AllocMoveArray<SceneNode *> m_Array;
};

// the visitor a scene graph is walked with (nw::gfx::ISceneVisitor, the base of SceneTraverser): one method per node
// class, named by its vtable slot; every node's Accept calls its own, then walks the children
class ISceneVisitor {
public:
    virtual ~ISceneVisitor();
    virtual void vf2();
    virtual void Visit3(SceneNode *node);
    virtual void Visit4(SceneNode *node);
    virtual void Visit5(SceneNode *node);
    virtual void Visit6(SceneNode *node);
    virtual void Visit7(SceneNode *node);
    virtual void Visit8(SceneNode *node);
    virtual void Visit9(SceneNode *node);
    virtual void Visit10(SceneNode *node);
    virtual void Visit11(SceneNode *node);
    virtual void Visit12(SceneNode *node);
    virtual void Visit13(SceneNode *node);
    virtual void Visit14(SceneNode *node);
    virtual void Visit15(SceneNode *node);
    virtual void Visit16(SceneNode *node);
    virtual void Visit17(SceneNode *node);
};

// what a node is built with; the size functions take it by value, every node keeps a copy (16 bytes copied as a whole,
// code.bin 0x002F7D04)
struct SceneNodeOptions {
    bool m_IsFixedSize;
    bool m_WithAnimations;      // +0x01
    s32 m_MaxChildren;          // +0x04: in a node this sizes m_Buffer34 (code.bin 0x0031CBEC)
    s32 m_MaxCallbacks;         // +0x08: in a node this sizes m_Children (code.bin 0x0031C7E4)
    s32 m_MaxAnimObjects;       // +0x0c
};
struct SceneNodeDescription : SceneNodeOptions {
    SceneNodeDescription() {
        m_IsFixedSize = true;
        m_WithAnimations = true;
        m_MaxChildren = 4;
        m_MaxCallbacks = 8;
        m_MaxAnimObjects = 1;
    }
};

class SceneNode {
public:
    SceneNode() {}
    __forceinline SceneNode(os::IAllocator *allocator, ResSceneNodeData *res, const SceneNodeOptions &description);
    virtual ~SceneNode();
    virtual void vf2();
    virtual void vf3();
    virtual void Accept(ISceneVisitor *visitor);   // slot 4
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
    SceneNodeOptions m_Description;  // +0x3c
};
__forceinline SceneNode::SceneNode(os::IAllocator *allocator, ResSceneNodeData *res, const SceneNodeOptions &description)
    : m_Allocator(allocator), m_Res(res), m_Children(SceneNodeChildren::Empty()), m_Visible(1), m_Buffer34(0), m_BranchFlags(3) {
    m_Parent = 0;
    m_Description = description;
    if (res != 0) {
        m_Visible = res->m_Flags & 1;
    }
}

// the walk over a node's children (the shape of Accept, 14 node classes from 0x002E9C24 to 0x0031D174): a range over
// the children and a functor, both by const reference; the loop reads the element as part of its condition
class SceneNodeRange {
public:
    explicit SceneNodeRange(const SceneNodeChildren &children) : m_Children(&children) {}
    SceneNode **Begin() const { return m_Children->m_Array.m_Elements; }
    SceneNode **End() const { return m_Children->m_Array.m_End; }
    const SceneNodeChildren *m_Children;
};
class SceneNodeAccepter {
public:
    explicit SceneNodeAccepter(ISceneVisitor *visitor) : m_Visitor(visitor) {}
    void operator()(SceneNode *node) { node->Accept(m_Visitor); }
    ISceneVisitor *m_Visitor;
};
// the child at it, unset at the end (the caller's condition tests that next)
__forceinline SceneNode *SceneNodeAt(SceneNode **it, SceneNode **end) {
    SceneNode *node;
    if (it != end) {
        node = *it;
    }
    return node;
}
__forceinline SceneNodeAccepter ForEachSceneNode(SceneNode **it, SceneNode **end, SceneNodeAccepter accept) {
    for (SceneNode *node; node = SceneNodeAt(it, end), it != end; ++it) {
        accept(node);
    }
    return accept;
}
__forceinline void ForEachSceneNode(const SceneNodeRange &range, const SceneNodeAccepter &accept) {
    ForEachSceneNode(range.Begin(), range.End(), accept);
}
__forceinline void AcceptChildren(SceneNode *node, ISceneVisitor *visitor) {
    ForEachSceneNode(SceneNodeRange(node->m_Children), SceneNodeAccepter(visitor));
}

// one walk over the children: the size is asked again in each turn, that gives the count from 1 of the game
template <typename I, typename F> __forceinline F ForEachChild(I begin, I end, F f) {
    s32 i = 1;
    I it = begin;
    for (; (end - begin) + 1 > i;) {
        SceneNode *child = *it;
        ++i;
        f(child);
        ++it;
    }
    return f;
}
struct ParentClearer {
    __forceinline void operator()(SceneNode *node) const {
        if (node != 0) {
            node->m_Parent = 0;
        }
    }
};
inline SceneNodeChildren::~SceneNodeChildren() {
    ForEachChild(m_Array.m_Elements, m_Array.m_End, ParentClearer());
}

} }
#endif
