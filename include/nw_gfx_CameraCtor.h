// nw::gfx::Camera and its constructor (code.bin 0x00316D54). The class name is the game's RTTI name (vtable
// 0x005DBCA8, base TransformNode), member names are ours.
#ifndef INCLUDE_NW_GFX_CAMERACTOR_H
#define INCLUDE_NW_GFX_CAMERACTOR_H

#include "main/Unk_TransformNodeCtor.h"

extern "C" const Mtx44 *sub_main_0017A4A8();                      // identity 4x4
extern "C" void sub_main_0015EB50(Mtx44 *dst, const Mtx44 *src);  // out-of-line 4x4 copy

namespace nw { namespace gfx {

struct IdentityMatrix44 : public Mtx44 {
    __forceinline IdentityMatrix44() { sub_main_0015EB50(this, sub_main_0017A4A8()); }
};

class Camera : public TransformNode {
public:
    Camera(os::IAllocator *allocator, ResTransformNodeData *res, const SceneNodeOptions &description, f32 wScale,
           MovePtr<GfxObject> viewUpdater, MovePtr<GfxObject> projectionUpdater, bool isResourceOwner);
    virtual ~Camera();
    IdentityMatrix m_ViewMatrix;                     // +0x148
    IdentityMatrix m_InverseViewMatrix;              // +0x178
    IdentityMatrix44 m_ProjectionMatrix;             // +0x1a8
    IdentityMatrix44 m_InverseProjectionMatrix;      // +0x1e8
    IdentityMatrix m_TextureProjectionMatrix;        // +0x228
    MovePtr<GfxObject> m_ViewUpdater;                // +0x258
    MovePtr<GfxObject> m_ProjectionUpdater;          // +0x260
    GfxObject *m_Target268;                          // +0x268
    void *m_Handle26C;                               // +0x26c
    u8 m_Pad270[0x294 - 0x270];
    f32 m_WScale;                                    // +0x294
    bool m_IsResourceOwner;                          // +0x298
};

} }
#endif
