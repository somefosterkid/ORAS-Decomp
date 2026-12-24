#ifndef DLLSEQUENCE_UNK_SEQCMD10610_H
#define DLLSEQUENCE_UNK_SEQCMD10610_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

struct Unk_SeqModel10610 {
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
    virtual void vf21();
    virtual void vf22();
    virtual u32 vf23(const char *name);
    virtual void vf24();
    virtual void vf25(u32 node, Mtx34 *out);
};

struct Unk_SeqShadow10610;
extern "C" void sub_DllSequence_00000900(Unk_SeqShadow10610 *shadow, f32 height);

struct Unk_SeqVec10610 : public Vec3 {
    Unk_SeqVec10610(const f32 &px, const f32 &py, const f32 &pz) {
        f32 a = px;
        f32 b = py;
        f32 c = pz;
        x = a;
        y = b;
        z = c;
    }
};

struct Unk_SeqActor10610 {
    u8 m_pad0[0x1d4];
    Unk_SeqShadow10610 *m_1d4;
    u8 m_pad1d8[0x228 - 0x1d8];
    Vec3 m_228;
    u8 m_pad234[0x240 - 0x234];
    Vec3 m_240;
    u8 m_pad24c[0x337 - 0x24c];
    u8 m_337;

    void SetPosition(const Vec3 &pos) {
        m_228 = pos;
        m_337 = 1;
        sub_DllSequence_00000900(m_1d4, pos.y);
    }
    void SetRotation(const Vec3 &rot) {
        m_240 = rot;
        m_337 = 1;
    }
    void SetRotationY(f32 y) {
        m_240.y = y;
        m_337 = 1;
    }
};

struct Unk_SeqNode10610;

struct Unk_SeqSlot10610 {
    Unk_SeqNode10610 *m_0;
    u32 m_4;
    Unk_SeqModel10610 *m_8;
    Unk_SeqActor10610 *m_c;
    u32 m_10;
    u32 m_14;
};

struct Unk_SeqCmd10610 {
    u8 m_pad0[0x10];
    Unk_SeqSlot10610 *m_10;
    u32 m_14;
    u32 m_18;
    u8 m_pad1c[0x2c - 0x1c];
    u32 m_2c;
    char m_30[0x10];
    u8 m_pad40[0x44 - 0x40];
    s32 m_44;
    s32 m_48;
};
#endif
