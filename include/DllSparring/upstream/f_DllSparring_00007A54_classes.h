#ifndef INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_00007A54_CLASSES_H
#define INCLUDE_DLLSPARRING_UPSTREAM_F_DLLSPARRING_00007A54_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSparring_00007A54.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_System_f_DllSparring_00007A54 {
    u32 unk_0;
    Unk_Heap* heap;
};

class t_DllSparring_00000510 {
public:
    t_DllSparring_00000510(Unk_System_f_DllSparring_00007A54* system);
    u8 unk_0[0x40];
};

typedef t_DllSparring_00000510 Unk_Layout;
class t_DllSparring_00000570 {
public:
    t_DllSparring_00000570(void* touch, u32 pane, u32 id, Unk_Heap* heap, u32 a);
    virtual void vf1();
    virtual void vf2();
    virtual void AddPane(u32 pane);
    u8 unk_4[0xEC];
};

typedef t_DllSparring_00000570 Unk_Button;
class t_DllSparring_00000580 {
public:
    t_DllSparring_00000580(u32 size, Unk_Heap* heap);
    u8 unk_0[0x10];
};

struct Unk_Screen_f_DllSparring_00007A54 {
    u32 unk_0;
    Unk_Layout* layout;
    u32 unk_8;
    u32 unk_C;
    Unk_Button* button;
    u32 unk_14;
    t_DllSparring_00000580* text;
};


#endif
