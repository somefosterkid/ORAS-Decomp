// nw::gfx::Camera::DynamicBuilder-style creation from a camera resource (code.bin 0x003167E8). Names are ours.
#ifndef NW_GFX_CAMERACREATE_H
#define NW_GFX_CAMERACREATE_H
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

class CameraViewUpdater : public GfxObject {
public:
    virtual ~CameraViewUpdater();
};
class CameraProjectionUpdater : public GfxObject {
public:
    virtual ~CameraProjectionUpdater();
};

// owning pointer to an updater: copying moves it; the ownership flag is a signed byte (the game tests it with sxtb)
template <typename T> class UpdaterPtr {
public:
    explicit UpdaterPtr(T *ptr) : m_Ptr(ptr), m_IsOwner(1) {}
    UpdaterPtr(const UpdaterPtr &other) : m_Ptr(other.m_Ptr), m_IsOwner(other.m_IsOwner) {
        const_cast<UpdaterPtr &>(other).m_Ptr = 0;
    }
    ~UpdaterPtr() {
        if (m_Ptr != 0) {
            Release(m_Ptr);
        }
    }
    void Release(T *ptr) {
        if (m_IsOwner) {
            DestroyGfxObject(ptr);
        }
    }
    T *m_Ptr;
    s8 m_IsOwner;
};

struct ResCameraCreateData {
    u32 m_TypeInfo;           // +0x00
    u8 m_Pad04[0xb4 - 0x04];
    u32 m_ViewType;           // +0xb4
    u32 m_ProjectionType;     // +0xb8
    s32 m_ViewOffset;         // +0xbc
    s32 m_ProjectionOffset;   // +0xc0
    f32 m_WScale;             // +0xc4
};

class CameraSceneNode : public SceneNode {
public:
    virtual void vf2();
    virtual void vf3();
    virtual void Accept(ISceneVisitor *visitor);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual s32 Initialize(os::IAllocator *allocator);  // slot 9
};

// the children array of a node, for nw::ut::PushBackAt: the game addresses it from the node
template <int N> inline nw::ut::AllocMoveArray<SceneNode *> &ArrayAt(SceneNode *node) {
    return node->m_Children.m_Array;
}

} }
#endif
