//@flags: fpreg
//! 0x0039C5F4 sub_main_0039C5F4
#include "types.h"
#include "nw_gfx_ParticleContext_0039C5F4.h"

extern "C" nw::gfx::SceneNode *sub_main_002EDCD8(const nw::gfx::SceneBuilder *builder, Unk_ParticleContextAllocators allocators);
extern "C" nw::gfx::SceneNode *sub_main_002F7444(nw::gfx::SceneNodeDescription *description, nw::os::IAllocator *allocator);
extern "C" void sub_main_002EAD58(nw::gfx::SceneNode *a, nw::gfx::SceneNode *b);
extern "C" bool sub_main_004B9D54(nw::gfx::SceneNode *node, nw::gfx::SceneNode *child);
extern "C" bool sub_main_00541294(nw::ut::AllocMoveArray<nw::gfx::SceneNode *> *array, s32 capacity);

static __forceinline bool PushNode(nw::ut::AllocMoveArray<nw::gfx::SceneNode *> *array, nw::gfx::SceneNode *const &value) {
    bool ok = true;
    s32 capacity = array->Capacity();
    if (!(capacity > static_cast<s32>(array->m_End - array->m_Elements))) {
        ok = sub_main_00541294(array, capacity != 0 ? capacity * 2 : 1);
    }
    if (ok) {
        nw::gfx::SceneNode **slot = array->m_End;
        if (slot != 0) {
            *slot = value;
        }
        array->m_End = array->m_End + 1;
    }
    return ok;
}

static __forceinline nw::gfx::ResSceneNode GetNode(nw::gfx::ResDicRef &ref, s32 i) {
    nw::gfx::ResRef<nw::gfx::ResDicData> dic = ref.m_Dic.Ref();
    if (!dic.IsValid()) {
        return nw::gfx::ResSceneNode(0);
    }
    return nw::gfx::ResSceneNode(dic.m_Data->ValueRef<nw::gfx::ResSceneNodeData>(i).m_Data);
}
static __forceinline bool IsRelated(const nw::gfx::SceneNode *node, nw::gfx::SceneNode *other) {
    return node->m_Parent != 0 && (node->m_Parent == other || sub_main_004B9D54(node->m_Parent, other));
}
static __forceinline bool AttachTo(nw::gfx::SceneNodeChildren &children, nw::gfx::SceneNode *child) {
    if (child->m_Parent != 0) {
        return false;
    }
    bool attached = PushNode(&children.m_Array, child);
    if (attached) {
        child->m_Parent = children.m_Owner;
    }
    return attached;
}
static __forceinline bool AttachChild(nw::gfx::SceneNode *const &node, nw::gfx::SceneNode *child) {
    if (child->m_Parent != 0 || IsRelated(node, child)) {
        return false;
    }
    return AttachTo(node->m_Children, child);
}

static __forceinline void ClearPosition(Unk_ParticleContext *self) {
    self->m_74 = Vec3Init(0.0f, 0.0f, 0.0f);
}

static __forceinline nw::gfx::SceneNode * Call1(const nw::gfx::SceneBuilder * a0, const Unk_ParticleContextAllocators &a1) { return sub_main_002EDCD8(a0, a1); }
extern "C" void sub_main_0039C5F4(Unk_ParticleContext *self, Unk_ParticleContextAllocators allocators,
    Unk_ParticleContextResource *resource, const Unk_ParticleContextSizes *userSizes) {
    self->m_28 = 1;
    ClearPosition(self);
    Unk_ParticleContextSizes sizes;
    if (userSizes != 0) {
        sizes.m_Count[0] = userSizes->m_Count[0];
        sizes.m_Count[1] = userSizes->m_Count[1];
        sizes.m_Count[2] = userSizes->m_Count[2];
    }
    Unk_ParticleContext * self_in = self;
    nw::gfx::ResGraphicsFile *file = resource->m_File;
    s32 emitterCount = file->m_Data->m_Dics[15].m_Count;
    s32 modelCount = file->m_Data->m_Dics[0].m_Count;
    {
        s32 modelCount_in = modelCount;
        s32 h1 = modelCount_in;
        s32 nodeCount = emitterCount + h1;
        s32 emitterCount_in_2 = emitterCount;
        self_in->m_Nodes = new (allocators.m_Allocator->m_Heap) nw::ut::AllocMoveArray<nw::gfx::SceneNode *>(allocators.m_Allocator, nodeCount);
        self_in->m_ParticleModels = new (allocators.m_Allocator->m_Heap) nw::ut::AllocMoveArray<Unk_ParticleModelNode *>(allocators.m_Allocator, modelCount_in);
        s32 emitterCount_in = emitterCount_in_2;
        self_in->m_Emitters = new (allocators.m_Allocator->m_Heap) nw::ut::AllocMoveArray<Unk_ParticleEmitterNode *>(allocators.m_Allocator, emitterCount_in);
        for (s32 i = 0; i < modelCount_in; i++) {
            nw::gfx::ResSceneNode resource = GetNode(file->m_Data->m_Dics[0], i);
            nw::gfx::SceneBuilder builder;
            nw::gfx::SceneNode *node = sub_main_002EDCD8(&builder.Resource(resource).MaxCallbacks(sizes.m_Count[1]).MaxChildren(0).MaxAnimObjects(0).WithAnimations(false), allocators);
            nw::gfx::SceneNode * h0 = node;
            nw::gfx::SceneNode *sceneNode = nw::ut::CheckedCastOrNull(h0, &data_0062B128);
            PushNode(self_in->m_Nodes, sceneNode);
            nw::gfx::SceneNode * node_in = node;
            Unk_ParticleModelNode *typed = static_cast<Unk_ParticleModelNode *>(nw::ut::CheckedCastOrNull(node_in, &data_0062B10C));
            nw::ut::PushBackAt<0>(self_in->m_ParticleModels, typed);
        }
    }
    for (s32 i = 0; i < emitterCount; i++) {
        nw::gfx::ResSceneNode resource = GetNode(file->m_Data->m_Dics[15], i);
        nw::gfx::SceneBuilder builder;
        nw::gfx::SceneNode *node = Call1(&builder.Resource(resource).MaxCallbacks(sizes.m_Count[2]).MaxChildren(0).MaxAnimObjects(0).WithAnimations(false), allocators);
        nw::gfx::SceneNode *sceneNode = nw::ut::CheckedCastOrNull(node, &data_0062B128);
        PushNode(self_in->m_Nodes, sceneNode);
        nw::gfx::SceneNode * node_in_2 = node;
        Unk_ParticleEmitterNode *typed = static_cast<Unk_ParticleEmitterNode *>(nw::ut::CheckedCastOrNull(node_in_2, &data_0062B104));
        nw::ut::PushBackAt<0>(self_in->m_Emitters, typed);
    }
    nw::gfx::SceneNode **end = self_in->m_Nodes->m_End;
    nw::gfx::SceneNode **begin = self_in->m_Nodes->m_Elements;
    for (nw::gfx::SceneNode **a = begin; a != end; ++a) {
        for (nw::gfx::SceneNode **b = begin; b != end; ++b) {
            sub_main_002EAD58(*a, *b);
        }
    }
    nw::gfx::SceneNodeDescription description;
    description.m_MaxChildren = 0;
    description.m_MaxCallbacks = sizes.m_Count[0];
    nw::gfx::SceneNode *root = sub_main_002F7444(&description, allocators.m_DeviceAllocator);
    for (nw::gfx::SceneNode **it = self_in->m_Nodes->m_Elements, **last = self_in->m_Nodes->m_End; it != last; ++it) {
        AttachChild(root, *it);
    }
    self_in->m_Root = nw::ut::CheckedCastOrNull(root, &data_0062B128);
    self_in->m_8 = resource->m_4;
    self_in->m_C = -2;
}
