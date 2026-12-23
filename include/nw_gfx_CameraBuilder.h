// The parts of nw::gfx camera creation the game's code uses (gfl::grp::g3d::Camera, code.bin 0x003941AC): the
// description the game fills, the builder record of nw::gfx::Camera::DynamicBuilder and the updaters it owns.
// The class names are ours (RTTI: nw::gfx::CameraViewUpdater, nw::gfx::CameraProjectionUpdater).
#ifndef NW_GFX_CAMERABUILDER_H
#define NW_GFX_CAMERABUILDER_H

#include <stddef.h>
#include "types.h"
#include "Vec3.h"
#include "Vec2f.h"
#include "nw_ut_MoveArray_g6t697.h"
#include "Unk_main_vtable_005DBCA8.h"

struct Unk_CameraViewData {
    u32 m_0;
    u32 m_4;
};
struct Unk_CameraAimData : Unk_CameraViewData {
    Vec3 target;  // +0x08
    f32 twist;    // +0x14
};
struct Unk_CameraLookAtData : Unk_CameraViewData {
    Vec3 target;  // +0x08
    Vec3 upward;  // +0x14
};
struct Unk_CameraRotateData : Unk_CameraViewData {
    Vec3 rotate;  // +0x08
};

struct Unk_CameraProjData {
    u32 m_0;
    f32 near;  // +0x04
    f32 far;   // +0x08
};
struct Unk_CameraPerspData : Unk_CameraProjData {
    f32 aspect;  // +0x0c
    f32 fovy;    // +0x10
};
struct Unk_CameraFrustumData : Unk_CameraProjData {
    f32 aspect;    // +0x0c
    f32 height;    // +0x10
    Vec2f center;  // +0x14
    void Set(f32 aspect_, f32 height_, const Vec2f &center_) {
        Vec2f c = center_;
        aspect = aspect_;
        height = height_;
        center = c;
    }
};

// an updater: lies in memory of the allocator it was made with and is given back there
class Unk_CameraUpdater {
public:
    virtual ~Unk_CameraUpdater();  // slots 0, 1
    virtual void vf2();
    virtual void vf3();

    void Destroy() {
        this->~Unk_CameraUpdater();
        m_allocator->Free(this);
    }

    nw::os::IAllocator *m_allocator;  // +0x04
    u8 m_8;                           // +0x08
};
class Unk_CameraViewUpdater : public Unk_CameraUpdater {
public:
    virtual Unk_CameraViewData *GetData();  // slot 4
};
class Unk_CameraAimUpdater : public Unk_CameraViewUpdater {
public:
    virtual Unk_CameraAimData *GetData();
};
class Unk_CameraLookAtUpdater : public Unk_CameraViewUpdater {
public:
    virtual Unk_CameraLookAtData *GetData();
};
class Unk_CameraRotateUpdater : public Unk_CameraViewUpdater {
public:
    virtual Unk_CameraRotateData *GetData();
};
class Unk_CameraProjUpdater : public Unk_CameraUpdater {
public:
    virtual Unk_CameraProjData *GetData();  // slot 4
};
class Unk_CameraPerspUpdater : public Unk_CameraProjUpdater {
public:
    virtual Unk_CameraPerspData *GetData();
};
class Unk_CameraFrustumUpdater : public Unk_CameraProjUpdater {
public:
    virtual Unk_CameraFrustumData *GetData();
};

template <typename T> struct Unk_GfxPtr;

// the same two members without the destructor: the builder record is destroyed by 0x00315AD4
template <typename T> struct Unk_GfxPtrBox {
    T *m_ptr;
    bool m_owns;
    void Release(T *ptr) {
        if (m_owns) {
            ptr->Destroy();
        }
    }
    void Reset(T *ptr) {
        Unk_GfxPtr<T> tmp(ptr);
        if (this != &tmp.m_box) {
            Unk_GfxPtrBox<T> saved = tmp.m_box;
            tmp.m_box.m_ptr = m_ptr;
            tmp.m_box.m_owns = m_owns;
            m_owns = saved.m_owns;
            m_ptr = saved.m_ptr;
        }
    }
};

// an owning pointer that can give its ownership away
template <typename T> struct Unk_GfxPtr {
    Unk_GfxPtrBox<T> m_box;

    explicit Unk_GfxPtr(T *ptr) {
        m_box.m_ptr = ptr;
        m_box.m_owns = true;
    }
    ~Unk_GfxPtr() {
        if (m_box.m_ptr) {
            m_box.Release(m_box.m_ptr);
        }
    }
};

struct Unk_CameraBuilder {
    u8 m_isDynamic;  // +0x00
    u32 m_4;         // +0x04
    u32 m_8;         // +0x08
    u32 m_c;         // +0x0c
    Unk_GfxPtrBox<Unk_CameraViewUpdater> m_view;  // +0x10
    Unk_GfxPtrBox<Unk_CameraProjUpdater> m_proj;  // +0x18
};

// what the game asks for: the view and projection kinds with their values
struct Unk_CameraDesc {
    u8 viewType;         // +0x00, 0 aim target, 1 look at, 2 rotate
    Vec3Init position;       // +0x04
    Vec3Init target;         // +0x10
    Vec3Init upward;         // +0x1c
    f32 twist;           // +0x28
    Vec3Init rotate;         // +0x2c
    f32 m_38;            // +0x38
    u8 projType;         // +0x3c, 0 perspective, 1 frustum, 2 orthographic
    Vec3 persp;          // +0x40, fovy / aspect (+0x44) / height (+0x48)
    Vec2f center;        // +0x4c
    f32 near;            // +0x54
    f32 far;             // +0x58
    u8 m_5c;             // +0x5c
    u32 m_60;            // +0x60
    u32 m_64;            // +0x64
    u32 m_68;            // +0x68
    u32 m_6c;            // +0x6c
    u32 m_70;            // +0x70
    u32 m_74;            // +0x74

    Unk_CameraDesc()
        : viewType(1), position(0.0f, 0.0f, 100.0f), target(0.0f, 0.0f, 0.0f), upward(0.0f, 1.0f, 0.0f), twist(0.0f),
          rotate(0.0f, 0.0f, 0.0f) {
        m_38 = 0.0f;
        projType = 0;
        center.x = 0.0f;
        persp.x = 0.659734428f;
        persp.y = 1.66666663f;
        persp.z = 240.0f;
        center.y = 0.0f;
        near = 1.0f;
        far = 10000.0f;
        m_5c = 0;
        m_60 = 0;
        m_64 = 0;
        m_68 = 0;
        m_6c = 0;
        m_70 = 0;
        m_74 = 0;
    }
};

#endif
