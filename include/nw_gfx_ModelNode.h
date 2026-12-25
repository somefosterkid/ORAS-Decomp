// nw::gfx::Model as its creator builds it (code.bin 0x00314884): a transform node with the model's members behind it.
// nw_gfx_Model_g6t888.h declares the same object from its users' side, with the node part as pads; the two layouts are not
// merged yet, because nw_gfx_SceneNode_g6t888.h includes that header. Member names are the same in both.
#ifndef NW_GFX_MODELNODE_H
#define NW_GFX_MODELNODE_H
#include "types.h"
#include "MathTypes.h"
#include "nw_gfx_SceneBuilder.h"
#include "main/Unk_TransformNodeCtor.h"

extern "C" u32 data_0062F878;       // guard of the identity matrix
extern "C" Mtx34 data_006AD54C;     // the identity matrix
extern "C" s32 sub_main_003031FE(u32 *guard);
extern "C" void sub_00126174(u32 *guard);

namespace nw { namespace gfx {

// the identity matrix, set up on first use (a function-local static of the game)
__forceinline const Mtx34 *IdentityMtx34() {
    if (!(data_0062F878 & 1) && sub_main_003031FE(&data_0062F878) != 0) {
        const f32 one = 1.0f;
        data_006AD54C.m[0][0] = one;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = one;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = one;
        data_006AD54C.m[2][3] = 0.0f;
        sub_00126174(&data_0062F878);
    }
    return &data_006AD54C;
}
struct ModelMatrix : public Mtx34 {
    __forceinline ModelMatrix() { sub_main_001452B4(this, IdentityMtx34()); }
};

struct ResModelNodeData : public ResTransformNodeData {
    s32 m_MeshesCount;           // +0xb4
    s32 m_MeshesOffset;          // +0xb8
    s32 m_MaterialsCount;        // +0xbc
    s32 m_MaterialsDicOffset;    // +0xc0
    s32 m_ShapesCount;           // +0xc4
    s32 m_ShapesOffset;          // +0xc8
    s32 m_MeshNodeVisibilitiesCount;      // +0xcc
    s32 m_MeshNodeVisibilitiesDicOffset;  // +0xd0
    u8 m_IsBranchVisible;        // +0xd4
};

class ModelNode : public TransformNode {
public:
    __forceinline ModelNode(os::IAllocator *allocator, ResModelNodeData *res, const ModelDescription &description);
    virtual ~ModelNode();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual Result Initialize(os::IAllocator *allocator);   // slot 9
    AnimGroup *m_MaterialAnimGroup;               // +0x148
    s32 m_MaterialAnimGroupIndex;                 // +0x14c
    AnimGroup *m_VisibilityAnimGroup;             // +0x150
    s32 m_VisibilityAnimGroupIndex;               // +0x154
    ArrayBuffer<u32> *m_Buffer158;                // +0x158
    ArrayBuffer<u32> *m_Buffer15C;                // +0x15c
    nw::ut::AllocMoveArray<Material *> m_Materials;   // +0x160
    ResPtr<ResMeshData> *m_MeshesBegin;           // +0x170
    ResPtr<ResMeshData> *m_MeshesEnd;             // +0x174
    nw::ut::AllocMoveArray<ResMeshNodeVisibilityData> m_MeshNodeVisibilities;   // +0x178
    s32 m_BufferOption;                           // +0x188
    ModelMatrix m_18C;                            // +0x18c
    ModelMatrix m_1BC;                            // +0x1bc
    MovePtr<GfxObject> m_1EC;                     // +0x1ec
    bool m_1F4;                                   // +0x1f4
    bool m_1F5;                                   // +0x1f5
    bool m_IsBranchVisible;                       // +0x1f6
    u8 m_ShareFlags;                              // +0x1f7: bit 0 materials, bit 1 mesh node visibilities of another model
    nw::ut::AllocMoveArray<bool> m_MeshVisibility;    // +0x1f8
    nw::ut::AllocMoveArray<bool> m_MeshNodeVisibilityFlags;   // +0x208
    const ModelDescription *m_Share;              // +0x218
    void *m_21C;                                  // +0x21c
};
__forceinline ModelNode::ModelNode(os::IAllocator *allocator, ResModelNodeData *res, const ModelDescription &description)
    : TransformNode(allocator, res, description),
      m_MaterialAnimGroup(0), m_MaterialAnimGroupIndex(0), m_VisibilityAnimGroup(0), m_VisibilityAnimGroupIndex(0),
      m_Buffer158(0), m_Buffer15C(0), m_Materials(nw::ut::ARRAY_WRAPPER), m_MeshesBegin(0), m_MeshesEnd(0),
      m_MeshNodeVisibilities(nw::ut::ARRAY_WRAPPER), m_BufferOption(description.m_10),
      m_1F4(false), m_1F5(true), m_IsBranchVisible(true),
      m_ShareFlags((description.m_14 != 0 ? 1 : 0) | (description.m_18 != 0 ? 2 : 0)),
      m_MeshVisibility(nw::ut::ARRAY_WRAPPER), m_MeshNodeVisibilityFlags(nw::ut::ARRAY_WRAPPER),
      m_Share(&description), m_21C(0) {
    m_IsBranchVisible = res->m_IsBranchVisible != 0;
}

} }
#endif
