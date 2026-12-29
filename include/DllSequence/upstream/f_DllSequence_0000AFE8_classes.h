#ifndef INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000AFE8_CLASSES_H
#define INCLUDE_DLLSEQUENCE_UPSTREAM_F_DLLSEQUENCE_0000AFE8_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSequence_0000AFE8.cpp; names are guesses
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0000AFE8.h"
class t_DllSequence_000007A0 {
public:
    t_DllSequence_000007A0();
    u8 unk_0[0x24];
};
class Unk_DllSequence_Light {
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
    virtual void SetAnimation(void* heaps, t_DllSequence_000007A0* anim, s32 at);
    virtual void vf14();
    virtual void vf15();
    virtual void SetFrame(f32 frame);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual f32 GetLastFrame();
    virtual void vf22();
    virtual void vf23();
    virtual void SetLoop(bool loop);
};
class Unk_CommandLightAnimation : public Unk_DllSequence_Command_f_DllSequence_0000AFE8 {
public:
    char m_light[0x20];
    char m_animation[0x20];
    u32 m_loop;
    t_DllSequence_000007A0* m_anim;
};

#endif
