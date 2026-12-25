#ifndef MAIN_UNK_QUADCAMERA_H
#define MAIN_UNK_QUADCAMERA_H
#include "types.h"
#include "MathTypes.h"
// The camera object sub_main_004CBDD4 reads its view and projection from (names are guesses; the offsets and
// the vtable slot +0x54 are the game's, code.bin 0x004CC164).
struct Unk_QuadCameraScreen {
    u8 m_0[8];
    u8 m_8;     // screen orientation
};
struct Unk_QuadCameraState {
    u8 m_0[0x4c];
    Mtx34 m_world;     // +0x4c: its last column is the camera's position (code.bin 0x004CBE44)
    u8 m_7c[0xcc];
    Mtx34 m_view;      // +0x148 (code.bin 0x004CBDD4)
    u8 m_178[0x30];
    Mtx44 m_proj;      // +0x1a8 (code.bin 0x004CBDD4)
    u8 m_1e8[0x78];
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

    Unk_QuadCameraState *GetState() { return vf54(); }
    // 0: upright screen, 1: the screen lies on its side (u and v change places)
    u8 GetOrientation()
    {
        Unk_QuadCameraState *state = GetState();
        Unk_QuadCameraScreen *screen = state->m_260;
        return screen->m_8;
    }
};
#endif
