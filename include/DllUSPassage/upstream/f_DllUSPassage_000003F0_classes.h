#ifndef INCLUDE_DLLUSPASSAGE_UPSTREAM_F_DLLUSPASSAGE_000003F0_CLASSES_H
#define INCLUDE_DLLUSPASSAGE_UPSTREAM_F_DLLUSPASSAGE_000003F0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllUSPassage_000003F0.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

class Unk_FameModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(); virtual void vf17();
    virtual void vf18(u32 on);
    virtual void vf19(); virtual void vf20(); virtual void vf21(); virtual void vf22();
    virtual void vf23(); virtual void vf24(); virtual void vf25(); virtual void vf26();
    virtual void vf27(); virtual void vf28(); virtual void vf29(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(); virtual void vf40(); virtual void vf41(); virtual void vf42();
    virtual void vf43(); virtual void vf44(); virtual void vf45(); virtual void vf46();
    virtual void vf47(); virtual void vf48(); virtual void vf49(); virtual void vf50();
    virtual void SetFrame(u32 i, f32 frame);
    virtual void vf52();
    virtual void SetSpeed(u32 i, f32 speed);
    virtual void vf54(); virtual void vf55(); virtual void vf56(); virtual void vf57();
    virtual void vf58(); virtual void vf59(); virtual void vf60();
    virtual u32 IsEnd(u32 i);
    virtual void vf62(); virtual void vf63(); virtual void vf64(); virtual void vf65();
    virtual void SetAnime(void* heap, void* anime, u32 a, u32 number, s32 b, u32 c);
};

class Unk_FameBall {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6();
    virtual void Show(u32 on);
};

struct Unk_FameHeaps {
    u8 pad_0[0x2C];
    void* m_heap;
};

struct Unk_FameWork {
    u32 unk_0[2];
    Unk_FameHeaps* m_heaps;
    u8 pad_C[0x10];
    u32 m_count;
    u32 unk_20;
    Unk_FameModel* m_model;
    u32 unk_28;
    Unk_FameBall* m_balls[6];
    u8 pad_44[0x60];
    void* m_animes[2];
    Unk_FameBall* GetBall(u8 index) { return m_balls[index]; }
};

struct Unk_FameEvent {
    u8 pad_0[0x1C];
    u32 m_step;
    Unk_FameWork* m_work;
    u32 m_index;
    s32 m_timer;
};


#endif
