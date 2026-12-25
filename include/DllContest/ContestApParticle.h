#ifndef DLLCONTEST_CONTESTAPPARTICLE_H
#define DLLCONTEST_CONTESTAPPARTICLE_H
#include "types.h"
#include "Vec3.h"

// the objects ApParticleManager (vtable DllContest 0x150B0) works with; only the offsets and slots are known
struct ContestApHeap {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void *vf13();
};

struct ContestApScene {
    u8 unk_0[0x1c];
    ContestApHeap *m_1c;
};

struct ContestApOwner {
    u8 unk_0[0x1c];
    ContestApScene *m_1c;
};

// 0x78 bytes
struct ContestApResource {
    virtual ~ContestApResource();
};

struct ContestApParticle {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(Vec3 pos);
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(f32 frame);
    u8 unk_4[0xb8];
    s32 m_bc;
};

struct ContestApEmitterDesc {
    ContestApResource *m_resource;
    u32 m_4[4];
};

// rodata of the module; the two descriptions are at +0x48 and +0x5C
struct ContestApData {
    u8 unk_0[0x48];
    ContestApEmitterDesc m_48;
    ContestApEmitterDesc m_5c;
};
#endif
