#ifndef HOIST_SCENE_H
#define HOIST_SCENE_H

#include "types.h"


struct SceneCallback;
struct SceneCameraNode;

namespace gfl {
namespace grp {
namespace g3d {
struct Scene {
    u8 m_pad4[0x88]; // +0x04..+0x8B (vptr at +0x00)
    SceneCallback* m_cb; // +0x8C

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual SceneCameraNode* GetCameraNode(); // +0x54

    void SetCameraFlag08(u8 flag);
    void NotifyCallback();
};
}
}
}

#endif
