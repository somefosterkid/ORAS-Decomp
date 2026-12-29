#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DFBB4_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DFBB4_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DFBB4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000DFBB4__DllField_0x000DFBB4.cpp
#include "types.h"
#include "Vec3.h"

// Effects that field models carry (puddles, bubbles, leaves, hidden shapes) and some cameras.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Heap;

struct Unk_DllField_HeapBox_f_DllField_000DFBB4 {
    u32 unk_0;
    Unk_Heap* unk_4;
};

class Unk_DllField_Freed_f_DllField_000DFBB4 {
public:
    virtual ~Unk_DllField_Freed_f_DllField_000DFBB4();
};

class Unk_DllField_EffectModel_f_DllField_000DFBB4 {
public:
    virtual ~Unk_DllField_EffectModel_f_DllField_000DFBB4();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void Show(u32 on);
};

// An element of an array of models: made here, 0x90 bytes each.
class t_0039D2B8_f_DllField_000DFBB4 {
public:
    t_0039D2B8_f_DllField_000DFBB4();
    virtual ~t_0039D2B8_f_DllField_000DFBB4();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void Show(u32 on);
    u8 pad_4[0x8C];
};

class t_0039D358_f_DllField_000DFBB4 {
public:
    ~t_0039D358_f_DllField_000DFBB4();
    u8 pad_0[0x90];
};

class t_DllField_00005B88_f_DllField_000DFBB4 {
public:
    t_DllField_00005B88_f_DllField_000DFBB4();
    u8 pad_0[0x90];
};

struct Unk_DllField_Vec4_f_DllField_000DFBB4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_DllField_Scene_f_DllField_000DFBB4 {
    u8 pad_0[0x34];
    void* unk_34;
};

struct Unk_DllField_Kinds_f_DllField_000DFBB4 {
    u8 pad_0[0x1C];
    u8 unk_1C;
};

struct Unk_DllField_Zone_f_DllField_000DFBB4 {
    u8 pad_0[0x2C];
    Unk_DllField_Kinds_f_DllField_000DFBB4* unk_2C;
};

struct Unk_DllField_Map_f_DllField_000DFBB4 {
    u8 pad_0[0x60];
    Unk_DllField_Zone_f_DllField_000DFBB4* unk_60;
};

struct Unk_DllField_Game_f_DllField_000DFBB4 {
    u8 pad_0[0x10];
    Unk_DllField_Map_f_DllField_000DFBB4* unk_10;
    Unk_DllField_Scene_f_DllField_000DFBB4* unk_14;
    u8 pad_18[0x4];
    void* unk_1C;
};

#endif
