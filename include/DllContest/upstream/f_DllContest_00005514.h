#ifndef INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_00005514_H
#define INCLUDE_DLLCONTEST_UPSTREAM_F_DLLCONTEST_00005514_H

// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_00005514.cpp: the classes of that file; names are guesses
#include "types.h"
#include "DllFieldEventSkatePipe/upstream/f_DllFieldEventSkatePipe_00000C48_classes.h"

// What the contest demo shows, step by step. The class, its fields and all names are guesses.
struct Unk_DllContest_Heap {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12();
    virtual void* GetHeap();
};

struct Unk_DllContest_HeapSet { u8 pad_0[0x1C]; Unk_DllContest_Heap* heap; };
struct Unk_Game_f_DllContest_00005514 { u8 pad_0[0x1C]; Unk_DllContest_HeapSet* heaps; };
struct Unk_DllContest_Picture;
extern "C" void* f_DllContest_000001C0(u32 size, Unk_DllContest_Heap* heap);
extern "C" Unk_DllContest_Picture* f_DllContest_00000380(void* memory, void* heap, u32 file, u32 mode);
struct Unk_Effect {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void SetPlace(Unk_Vec place);
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void SetTurn(f32 degrees);
    u8 pad_4[0xB8];
    u32 order;
};

struct Unk_DllContest_Picture { virtual void vf0(); virtual void Release(); };
struct Unk_EffectSetup { Unk_DllContest_Picture* picture; u32 values[4]; };
struct Unk_Setups { u8 pad_0[0x48]; Unk_EffectSetup first; Unk_EffectSetup second; };
struct Unk_DllContest_Demo {
    u32 unk_0;
    Unk_Game_f_DllContest_00005514* game;
    u32 step;
    Unk_DllContest_Picture* picture;
    void* scene;
    Unk_Effect* effects[2];
    u8 pad_1C[0x90];
    u32 count;
    u32 unk_B0;
    u32 wait;
    u32 frame;
    u8 pad_BC[0x18];
    u32 ready;
    u32 unk_D8;
    Unk_Vec place;
};

#endif
