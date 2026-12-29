#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_0000143C_CLASSES_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_0000143C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllShinkaDemo_0000143C.cpp; names are guesses
#include "types.h"

// The set-up of the evolution demo's screen. Known classes are named after their constructors; the rest is a guess.
class Unk_Heap;
struct Unk_Heaps_f_DllShinkaDemo_0000143C {
    u32 unk_0;
    Unk_Heap* heap;
};

struct Unk_DemoSystem {
    u32 unk_0;
    Unk_Heap* heap;
    u8 unk_8[8];
    void* unk_10;
};

class t_DllShinkaDemo_000003E8 {
public:
    t_DllShinkaDemo_000003E8(Unk_Heaps_f_DllShinkaDemo_0000143C* heaps);
    u8 unk_0[0x40];
};

class t_DllShinkaDemo_00000438 {
public:
    t_DllShinkaDemo_00000438(u32 screen);
    u8 unk_0[0x18];
};

class t_DllShinkaDemo_00000480 {
public:
    t_DllShinkaDemo_00000480(Unk_Heap* heap);
    u8 unk_0[0x28];
};

class t_DllShinkaDemo_00000478 {
public:
    t_DllShinkaDemo_00000478(const void* archive, u32 file, Unk_Heap* heap, u32 a, u32 b);
    u8 unk_0[0x28];
};

typedef t_DllShinkaDemo_000003E8 Unk_Layout;
struct Unk_DemoScreen {
    u32 unk_0;
    Unk_DemoSystem* system;
    u8 unk_8[0x10];
    Unk_Layout* layout;
    u8 unk_1C[0x50];
    t_DllShinkaDemo_00000438* cursor;
    t_DllShinkaDemo_00000478* text;
    t_DllShinkaDemo_00000478* names;
    t_DllShinkaDemo_00000480* words;
};


#endif
