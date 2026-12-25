#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000DE430_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000DE430_H
// The effect model that follows the joint "Handle" of an actor's model (DllField 0x000DE430) and the objects the step
// reads. Names are guesses, offsets and vtable slots are from the binary.
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "main/Unk_main_JointSet_003ADA70.h"
#include "DllField/FieldSysChain.h"

class Unk_DllField_000DE430_Model {
public:
    virtual ~Unk_DllField_000DE430_Model();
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
    virtual void SetVisible(bool on);           // +0x40
    virtual bool IsVisible();                   // +0x44
    virtual void vf18();
    virtual void vf19();
    virtual void SetColor(s32 a, s32 b, const Vec4 *color);  // +0x50
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void SetFrame(s32 a, f32 frame);    // +0xcc

    // the rotation of the world matrix follows the joint; the position is set apart
    void SetRotation(const Mtx34 &src)
    {
        m_100.m[0][0] = src.m[0][0];
        m_100.m[0][1] = src.m[0][1];
        m_100.m[0][2] = src.m[0][2];
        m_100.m[0][3] = 0.0f;
        m_100.m[1][0] = src.m[1][0];
        m_100.m[1][1] = src.m[1][1];
        m_100.m[1][2] = src.m[1][2];
        m_100.m[1][3] = 0.0f;
        m_100.m[2][0] = src.m[2][0];
        m_100.m[2][1] = src.m[2][1];
        m_100.m[2][2] = src.m[2][2];
        m_100.m[2][3] = 0.0f;
        m_e4 &= ~4;
    }

    u8 m_04[0xe4 - 4];
    u32 m_e4;       // bit 2: the rotation is up to date
    u8 m_e8[0x100 - 0xe8];
    Mtx34 m_100;
};

// second argument: the work of the step
struct Unk_DllField_000DE430_Work {
    Unk_DllField_000DE430_Model *m_00;
    u8 m_04[4];
    Unk_main_Joint_003ADA70 *m_08;  // the joint "Handle" while the effect is on
    s8 m_0c;        // 0 off, 1 fading in, 2 on, 3 fading out
    s8 m_0d;        // fade step, 0..4
};

struct Unk_DllField_000DE430_Ctx {
    u8 m_00[0x10];
    FieldMgr48 *m_10;
};

// what sub_004E3F90 returns: the actor with the model it carries
struct Unk_DllField_000DE430_Actor {
    u8 m_00[0x1c0];
    u8 m_1c0;       // 1 = the model is there
    u8 m_1c1[3];
    Unk_main_JointSet_003ADA70 *m_1c4;
};

#endif
