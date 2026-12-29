#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E1578_TYPES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000E1578_TYPES_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllField_000E1578.cpp; names are guesses
#include "DllField/upstream/f_DllField_000E1578.h"

#define V10(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3(); virtual void n##4(); \
    virtual void n##5(); virtual void n##6(); virtual void n##7(); virtual void n##8(); virtual void n##9();
struct Unk_DiveModel {
    V10(vfa)
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(bool isVisible);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    V10(vfb)
    V10(vfc)
    V10(vfd)
    virtual void vf50();
    virtual void vf51(u32 slot, f32 frame);
    virtual void vf52();
    virtual void vf53(u32 slot, f32 speed);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual bool vf61(u32 group);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(bool isLoop, u32 slot);
    virtual void vf65();
    virtual void vf66(void* heap, void* anime, u32 a3, u32 slot, s32 a5, u32 a6);
};
struct Unk_DiveWork {
    u32 unk_0;
    void* m_animes[2];
    Unk_DiveModel* m_shadow;
    Unk_DiveModel* m_model;
    u16 m_step;
};
struct Unk_DiveGame {
    u8 pad_0[0xC];
    void* m_heap;
};
struct Unk_DivePerson;
struct Unk_DiveIntoWater {
    V10(vfa)
    virtual bool vf10(void* memory, Unk_DiveGame* game, void* owner);
};

#endif
