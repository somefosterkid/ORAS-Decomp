#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00033408_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00033408_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllBattle_00033408.cpp; names are guesses
#include "types.h"
extern "C" void* f_DllBattle_000001E0(void* parent, u32 id, u32 size, u32 a, u32 b);
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);
extern "C" u32 f_DllBattle_00000200(void* system);
extern "C" void f_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void f_DllBattle_000003B8(u32 a, u32 b, u32 c);
struct Unk_DllBattle_Heaps_f_DllBattle_00033408 {
    Unk_DllBattle_Heaps_f_DllBattle_00033408(void* v, void* d) : dev(d), view(v) {}
    void* dev;
    void* view;
};
struct Unk_DllBattle_Link_f_DllBattle_00033408 {
    Unk_DllBattle_Link_f_DllBattle_00033408(void* a, u32 b) : system(a), mode(b) {}
    void* system;
    u32 mode;
};
struct t_DllBattle_0001A4F4 {
    t_DllBattle_0001A4F4(void* setup, void* heap, void* tempHeap, Unk_DllBattle_Heaps_f_DllBattle_00033408 heaps, Unk_DllBattle_Link_f_DllBattle_00033408 link);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0xA70];
};
struct Unk_MainSystem {
    u8 unk_0[0x14];
    void* system;
};
struct Unk_MainProc {
    virtual void v0();
    u8 unk_4[0x18];
    Unk_MainSystem* sys;
    void* parentA;
    void* parentB;
    void* heap;
    void* viewHeap;
    void* devHeap;
    void* tempHeap;
    void* setup;
    t_DllBattle_0001A4F4* work;
};

#endif
