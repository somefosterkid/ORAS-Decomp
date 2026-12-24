#ifndef MAIN_UNK_QUADCAMERA_H
#define MAIN_UNK_QUADCAMERA_H
#include "types.h"
// The camera object sub_main_004CBDD4 reads its view and projection from (names are guesses; the offsets and
// the vtable slot +0x54 are the game's, code.bin 0x004CC164).
struct Unk_QuadCameraScreen {
    u8 m_0[8];
    u8 m_8;     // screen orientation
};
struct Unk_QuadCameraState {
    u8 m_0[0x260];
    Unk_QuadCameraScreen *m_260;
};
struct Unk_QuadCamera {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
    virtual Unk_QuadCameraState *vf54();
};
#endif
