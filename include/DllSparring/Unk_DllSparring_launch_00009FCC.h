#ifndef DLLSPARRING_UNK_DLLSPARRING_LAUNCH_00009FCC_H
#define DLLSPARRING_UNK_DLLSPARRING_LAUNCH_00009FCC_H
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
// The class and field names are guesses: only the offsets and vtable slots are the game's.
// Three floats passed by value in memory (the union keeps the record out of the VFP registers).
struct Unk_DllSparring_LaunchValues {
    union {
        f32 m_0;
        u32 m_0w;
    };
    f32 m_4;
    f32 m_8;
};
class Unk_DllSparring_LaunchObj {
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
    virtual void vf21(const Mtx34 *mtx);
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28(f32 scale);
    u32 m_4;
    u8 m_8[0x8];
    Vec3 m_10;
    u8 m_1c[0x18];
    Vec3 m_34;
    Vec3 m_40;
    u8 m_4c[0x5c];
    u32 m_a8;
    u8 m_ac[0x4];
    f32 m_b0;
    f32 m_b4;
    f32 m_b8;
};
#endif
