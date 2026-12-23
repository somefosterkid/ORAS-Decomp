#ifndef DLLBATTLE_BTL_ANCHOR2D68C_H
#define DLLBATTLE_BTL_ANCHOR2D68C_H

#include "types.h"
#include "Vec3.h"

// g6t1142: the objects sub_DllBattle_0002D68C reads (from its own virtual calls; names are guesses).
struct Btl_ScaleSource {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual const Vec3 *vf15();  // slot 15: scale
};

struct Btl_Anchor {
    virtual void vf0();
    virtual void vf1();
    virtual const Vec3 *vf2();  // slot 2: position
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual const Vec3 *vf19();  // slot 19: rotation
    u8 unk_4[0x1AC - 4];
    Btl_ScaleSource *m_scale;  // +0x1ac
};

#endif
