#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00087F74_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00087F74_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00087F74.cpp: the classes of that file; names are guesses
#include "types.h"

struct Vec3_f_DllBattle_00087F74 {
    f32 x;
    f32 y;
    f32 z;
};

class Unk_DllBattle_Model {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(const Vec3_f_DllBattle_00087F74* at);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(f32 x, f32 y, f32 z);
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
    virtual void vf23(f32 size);
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59(void* data);
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68(u32 a, u32 b);
    u8 pad_4[0x160];
    void* unk_164;
    u8 pad_168[0x2E];
    u8 unk_196;

    void SetKind(u8 kind) { unk_196 = kind; }
};

class Unk_DllBattle_Scene {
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
    virtual void* vf16(u8 slot);
    u8 pad_4[0x90];
    u8 unk_94;
    u8 pad_95[0x37];
    void* unk_CC;
    u8 pad_D0[0xC0];
    void* unk_190;
    u8 pad_194[0x59F];
    u8 unk_733;

    void SetBusy(u8 busy) { unk_733 = busy; }
};

struct Unk_DllBattle_Manager {
    u32 unk_0;
    u32 unk_4[14];
    s32 count;
};

struct Unk_DllBattle_LoadTask {
    Unk_DllBattle_Scene* scene;
    Unk_DllBattle_Manager* manager;
    Unk_DllBattle_Model* model;
    u8 slot;
    Vec3_f_DllBattle_00087F74 place;
    f32 size;
    u32 step;
    s32 frame;
    s32 limit;
    u8 kind;
};

struct Unk_DllBattle_Time {
    long long ticks;
};

#endif
