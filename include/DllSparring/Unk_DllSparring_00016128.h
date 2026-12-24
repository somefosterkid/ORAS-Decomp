#ifndef INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00016128_H
#define INCLUDE_DLLSPARRING_UNK_DLLSPARRING_00016128_H
#include "types.h"
#include "Vec3.h"

// an actor of the board: slot 14 returns its position
class Unk_DllSparring_00016128_Actor {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13();
    virtual __softfp Vec3 vf14();
};

class Unk_DllSparring_00016128_Self {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13();
    virtual __softfp Vec3 vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18();
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37();
    virtual void vf38(s32 a);
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42();
    virtual void vf43(); virtual void vf44(); virtual void vf45();
    virtual void vf46();

    s32 m_04;
    u8 m_pad08[0x8];
    Vec3 m_10;
    u8 m_pad1c[0x18];
    Vec3 m_34;
    Vec3 m_40;
    u8 m_pad4c[0x4];
    f32 m_50;
    u8 m_pad54[0x54];
    s32 m_a8;
    u8 m_padac[0x8];
    s32 m_b4;
    s32 m_b8;
    u8 m_padbc[0x58];
    Vec3 m_114;
    Vec3 m_120;
    f32 m_12c;
    s32 m_130;
    Unk_DllSparring_00016128_Actor *m_134;
};

struct Unk_DllSparring_00016128_Board {
    u8 m_pad00[0x4];
    void *m_04;
    u8 m_pad08[0x24];
    f32 m_2c;
    u8 m_pad30[0x54];
    s8 m_84;
    u8 m_pad85[0x3];
    s32 m_88;
    Vec3 m_8c;
    u8 m_pad98[0x45];
    u8 m_dd;
};

struct Unk_DllSparring_00016128_Arg {
    u8 m_pad00[0xC];
    Unk_DllSparring_00016128_Board *m_0c;
};

#endif
