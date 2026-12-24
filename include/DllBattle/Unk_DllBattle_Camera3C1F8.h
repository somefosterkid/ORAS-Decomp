#ifndef DLLBATTLE_UNK_DLLBATTLE_CAMERA3C1F8_H
#define DLLBATTLE_UNK_DLLBATTLE_CAMERA3C1F8_H

#include "types.h"
#include "Vec3.h"

class Unk_DllBattle_CameraUnit3C1F8 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60(); virtual void vf_64(); virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(); virtual void vf_84(); virtual void vf_88(); virtual void vf_8c();
    virtual void vf_90(); virtual void vf_94();
    virtual s32 vf_98();

    u8 m_4[0x178];
    u8 m_17c;
};

struct Unk_DllBattle_CameraSlot3C1F8 {
    Unk_DllBattle_CameraUnit3C1F8 *m_0;
    s32 m_4;
};

class Unk_DllBattle_CameraOwner3C1F8 {
public:
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0c();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1c();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2c();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3c();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4c();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58(); virtual void vf_5c();
    virtual void vf_60();
    virtual u32 vf_64();
    virtual void vf_68(); virtual void vf_6c();
    virtual void vf_70(); virtual void vf_74(); virtual void vf_78(); virtual void vf_7c();
    virtual void vf_80(); virtual void vf_84(); virtual void vf_88(); virtual void vf_8c();
    virtual void vf_90(); virtual void vf_94(); virtual void vf_98(); virtual void vf_9c();
    virtual void vf_a0(); virtual void vf_a4(); virtual void vf_a8(); virtual void vf_ac();
    virtual void vf_b0(); virtual void vf_b4(); virtual void vf_b8();
    virtual s32 vf_bc();

    u8 m_4[0xFC];
    Unk_DllBattle_CameraSlot3C1F8 m_100[3];
    u8 m_118[0x1B8];
    s32 m_2d0;
};

struct Unk_DllBattle_CameraVec3C1F8 : public Vec3 {
    Unk_DllBattle_CameraVec3C1F8(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};

#endif
