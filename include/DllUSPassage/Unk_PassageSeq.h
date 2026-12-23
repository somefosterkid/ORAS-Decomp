#ifndef INCLUDE_DLLUSPASSAGE_UNK_PASSAGESEQ_H
#define INCLUDE_DLLUSPASSAGE_UNK_PASSAGESEQ_H
#include <stddef.h>
#include "types.h"
#include "Vec3.h"

struct Unk_PassageHeap;
struct Unk_PassageRes;

struct Unk_PassageObj {
    u8 unk_0[0x40];
};

struct Unk_PassageArg {
    u32 unk_0;
    Unk_PassageHeap *m_4;
    u8 unk_8[0x8];
    Unk_PassageRes *m_10;
    u8 unk_14[0xdc];
    u16 m_f0;
};

// RTTI: BigFourCameraDummyModel (vtable DllUSPassage:0x3488)
class Unk_PassageCameraDummy {
public:
    Unk_PassageCameraDummy() {
        m_4 = Vec3Init(0.0f, 0.0f, 0.0f);
        m_10 = Vec3Init(0.0f, 0.0f, 1.0f);
    }
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    Vec3 m_4;
    Vec3 m_10;
};

// vtable DllUSPassage:0x34A0
class Unk_PassageSeq {
public:
    Unk_PassageSeq(Unk_PassageArg *arg);
    static void *operator new(size_t, void *p) { return p; }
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
    Unk_PassageArg *m_4;
    Unk_PassageArg *m_8;
    Unk_PassageHeap *m_c;
    Unk_PassageRes *m_10;
    s8 m_14;
    u8 unk_15[0x3];
    Unk_PassageObj *m_18;
    u8 m_1c;
    s8 m_1d;
    u8 unk_1E[0x52];
    f32 m_70;
    f32 m_74;
    Unk_PassageCameraDummy m_78;
    u8 unk_94[0x18];
    f32 m_ac;
    u8 unk_B0[0x8];
};

#endif
