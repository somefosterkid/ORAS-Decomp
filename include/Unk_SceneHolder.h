// An object that hands out the scene node it holds, by kind (its class is not known; offsets only).
// Used by code.bin 0x00379E3C.
#ifndef UNK_SCENEHOLDER_H
#define UNK_SCENEHOLDER_H
#include "types.h"
#include "nw_gfx_SceneObject.h"

struct Unk_SceneHolder {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual nw::gfx::SceneObject *GetModel();    // +0x24
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual nw::gfx::SceneObject *GetCamera();   // +0x54
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual nw::gfx::SceneObject *GetLight();    // +0x6c

    u8 unk_4[0x18];
    u8 m_Type;   // +0x1c: 8 model, 9 and 10 camera, 11 light
};
#endif
