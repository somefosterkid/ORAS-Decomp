// nw::gfx scene builder: walks a scene node resource and its children and, for each node, either adds up the memory
// its runtime object needs or creates the object (code.bin 0x004B2EB4 for one node, 0x004B2D98 for the children).
// Names are ours; the node classes are the game's RTTI names, told apart by the resource's type word.
#ifndef NW_GFX_SCENEBUILDER_H
#define NW_GFX_SCENEBUILDER_H
#include "types.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
#include "Unk_main_vtable_005DBD7C.h"    // data_0062B128, the type info object of nw::gfx::SceneNode

namespace nw { namespace gfx {

// type words of the scene node resources (one bit per class level, so a derived type holds its base's bits)
enum ResNodeType {
    RES_SCENE_ENVIRONMENT = 0x00800000,
    RES_NODE_00 = 0x40000000,           // plain scene node
    RES_NODE_02 = 0x40000002,           // transform node
    RES_NODE_06 = 0x40000006,
    RES_NODE_0A = 0x4000000a,
    RES_MODEL = 0x40000012,
    RES_NODE_42 = 0x40000042,
    RES_SKELETAL_MODEL = 0x40000092,
    RES_NODE_A2 = 0x400000a2,
    RES_PARTICLE_SET = 0x40000112,
    RES_NODE_122 = 0x40000122,
    RES_NODE_222 = 0x40000222,
    RES_NODE_422 = 0x40000422
};

struct ResSkeletonData {
    u8 m_Pad00[0x18];
    s32 m_BonesCount;           // +0x18
};
struct ResSkeletalModelData : ResSceneNodeData {
    u8 m_Pad30[0xe0 - 0x30];
    s32 m_SkeletonOffset;       // +0xe0
    ResSkeletonData *Skeleton() { return ResOffsetOr<ResSkeletonData>(&m_SkeletonOffset, 0); }
};
struct ResParticleSetData : ResSceneNodeData {
    u8 m_Pad30[0xe0 - 0x30];
    s32 m_EmittersCount;        // +0xe0
    s32 NodesCount() const { return m_ChildrenCount + m_EmittersCount; }
};

// resource handles, one data pointer each, passed by value; a cast to a derived handle keeps the pointer
struct ResSceneNode {
    ResSceneNodeData *m_Data;
    ResSceneNode() : m_Data(0) {}
    explicit ResSceneNode(ResSceneNodeData *data) : m_Data(data) {}
    bool IsValid() const { return m_Data != 0; }
};
struct ResSkeletalModel : ResSceneNode {
    enum { TYPE = RES_SKELETAL_MODEL };
    explicit ResSkeletalModel(ResSceneNodeData *data) : ResSceneNode(data) {}
    ResSkeletalModelData *Data() const { return static_cast<ResSkeletalModelData *>(m_Data); }
};
struct ResParticleSet : ResSceneNode {
    enum { TYPE = RES_PARTICLE_SET };
    explicit ResParticleSet(ResSceneNodeData *data) : ResSceneNode(data) {}
    ResParticleSetData *Data() const { return static_cast<ResParticleSetData *>(m_Data); }
};
struct ResSkeleton {
    ResSkeletonData *m_Data;
    explicit ResSkeleton(ResSkeletonData *data) : m_Data(data) {}
};
struct ResAnimGroup {
    ResAnimGroupData *m_Data;
    explicit ResAnimGroup(ResAnimGroupData *data) : m_Data(data) {}
};
template <typename T> inline T ResStaticCast(ResSceneNode node) { return T(node.m_Data); }
template <typename T> inline T ResDynamicCast(ResSceneNode node) {
    const u32 type = T::TYPE;
    return T((node.m_Data->m_Type & type) == type ? node.m_Data : 0);
}

struct ModelDescription : SceneNodeDescription {
    s32 m_10;
    s32 m_14;
    s32 m_18;
    ModelDescription() : m_10(0), m_14(0), m_18(0) {}
};
struct SkeletalModelDescription : ModelDescription {
    s32 m_1C;
    SkeletalModelDescription() : m_1C(0) {}
};
struct ParticleSetDescription : ModelDescription {
    s32 m_MaxEmitters;          // +0x1c
    ParticleSetDescription() : m_MaxEmitters(0) {}
};
struct SceneEnvironmentDescription {};
// how an animation group's object is sized
struct AnimGroupDescription {
    bool m_IsFixedSize;
    AnimGroupDescription() : m_IsFixedSize(true) {}
};

struct SceneBuilder {
    ResSceneNode m_Resource;
    bool m_IsFixedSize;         // +0x04
    s32 m_MaxCallbacks;         // +0x08
    s32 m_MaxChildren;          // +0x0c
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_MaxAnimObjects;       // +0x1c
    s32 m_ExtraEmitters;        // +0x20
    bool m_WithAnimations;      // +0x24
    // code.bin 0x0039C5F4: a new builder clears its sizes and is fixed-size; the resource, the callbacks, the children, the
    // animation objects and the animations are not written here but set after it, each by a call that returns the builder
    SceneBuilder() : m_IsFixedSize(true), m_10(0), m_14(0), m_18(0), m_ExtraEmitters(0) {}
    SceneBuilder &Resource(ResSceneNode resource) { m_Resource = resource; return *this; }
    SceneBuilder &MaxCallbacks(s32 count) { m_MaxCallbacks = count; return *this; }
    SceneBuilder &MaxChildren(s32 count) { m_MaxChildren = count; return *this; }
    SceneBuilder &MaxAnimObjects(s32 count) { m_MaxAnimObjects = count; return *this; }
    SceneBuilder &WithAnimations(bool on) { m_WithAnimations = on; return *this; }
};

} }

// one node: its size added to calculator (and deviceCalculator), or its object created under parent; then its children
extern "C" nw::gfx::SceneNode *sub_main_004B2EB4(nw::gfx::SceneBuilder *builder, nw::os::MemorySizeCalculator *calculator,
    nw::os::MemorySizeCalculator *deviceCalculator, nw::gfx::SceneNode *parent, nw::gfx::ResSceneNode resource,
    nw::os::IAllocator *allocator, nw::os::IAllocator *deviceAllocator, bool withChildren, bool calculateSize);
// the children of resource
extern "C" void sub_main_004B2D98(nw::gfx::SceneBuilder *builder, nw::os::MemorySizeCalculator *calculator,
    nw::os::MemorySizeCalculator *deviceCalculator, nw::gfx::SceneNode *parent, nw::gfx::ResSceneNode resource,
    nw::os::IAllocator *allocator, nw::os::IAllocator *deviceAllocator, bool calculateSize);

#endif
