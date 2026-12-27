#ifndef INCLUDE_DLLSPARRING_SUB_DLLSPARRING_000003C8_H
#define INCLUDE_DLLSPARRING_SUB_DLLSPARRING_000003C8_H

#include "types.h"

// the particle looked up by id in the manager (class names are guesses)
class SparringParticle {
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
    virtual void vf16(s32 a1);  // +0x40
    virtual void vf17();
    virtual void vf18();
    virtual s32 vf19();         // +0x4c
};

struct SparringParticleManager {
    virtual ~SparringParticleManager();  // deleted through the second vtable slot
    u8 unk_4[0x34];
    void *m_38;  // passed to sub_DllSparring_00000808
};

extern "C" SparringParticle *sub_DllSparring_000003C8(SparringParticleManager *mgr, s32 id);

#endif
