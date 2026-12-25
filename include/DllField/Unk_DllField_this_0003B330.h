// Object set up by DllField:0x0003B330: a field effect with two models and a mirror/toon pass.
#ifndef INCLUDE_UNK_DLLFIELD_THIS_0003B330_H
#define INCLUDE_UNK_DLLFIELD_THIS_0003B330_H

#include "types.h"
#include "MathTypes.h"
#include "DllField/Unk_DllField_Move3DSubObjectSetup.h"

typedef Unk_DllField_Move3DModel Unk_DllField_Model_0003B330;

class Unk_DllField_this_0003B330 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 state);

    u8 unk_4[0x124];
    f32 m_128;
    u8 unk_12C[0x14];
    u32 m_140;
    u16 m_144;
    u8 unk_146[0x62];
    u32 m_1A8;
    u8 m_1AC;
    u8 unk_1AD[0xf];
    u32 m_1BC;
    void *m_1C0;
    u32 m_1C4;
    void *m_1C8;
    u8 m_1CC;
    u8 m_1CD;
    u8 unk_1CE[2];
    Unk_DllField_Model_0003B330 m_1D0;
    Unk_DllField_Model_0003B330 m_34C;
    u32 m_4C8;
    u16 m_4CC;
    u8 m_4CE;
    u8 unk_4CF;
    u32 m_4D0;
    u8 unk_4D4[0xc];
    u8 m_4E0;
    u8 unk_4E1[3];
    Vec3 m_4E4;
    Vec3 m_4F0;
    u8 unk_4FC[0x1c];
    u8 m_518;
    u8 m_519;
};

#endif
