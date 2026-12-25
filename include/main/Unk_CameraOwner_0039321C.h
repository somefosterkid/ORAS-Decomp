#ifndef MAIN_UNK_CAMERAOWNER_0039321C_H
#define MAIN_UNK_CAMERAOWNER_0039321C_H

#include "types.h"
#include "MathTypes.h"

// the matrices of a camera: a view and a projection, each with its inverse (names are guesses)
struct Unk_CameraMatrices_0039321C {
    u8 m_0[0x148];
    Mtx34 m_148;
    Mtx34 m_178;
    Mtx44 m_1a8;
    Mtx44 m_1e8;
};

// only known by the vtable slot that hands out the camera
class Unk_CameraOwner_0039321C {
public:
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
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual Unk_CameraMatrices_0039321C *vf21();
};

#endif
