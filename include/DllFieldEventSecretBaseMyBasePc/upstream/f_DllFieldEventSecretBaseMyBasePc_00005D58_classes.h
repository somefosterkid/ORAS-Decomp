#ifndef INCLUDE_DLLFIELDEVENTSECRETBASEMYBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEMYBASEPC_00005D58_CLASSES_H
#define INCLUDE_DLLFIELDEVENTSECRETBASEMYBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEMYBASEPC_00005D58_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventSecretBaseMyBasePc_00005D58.cpp; names are guesses
#include "types.h"

struct Unk_Heap;
struct Unk_Save_f_DllFieldEventSecretBaseMyBasePc_00005D58 { u8 pad_0[0x20400]; u8 unk_20400[4]; };

struct Unk_Game_f_DllFieldEventSecretBaseMyBasePc_00005D58 { Unk_Save_f_DllFieldEventSecretBaseMyBasePc_00005D58* save; };

struct Unk_System { u8 pad_0[0x1C]; Unk_Game_f_DllFieldEventSecretBaseMyBasePc_00005D58* game; };

struct Unk_Camera_f_DllFieldEventSecretBaseMyBasePc_00005D58 { u8 pad_0[0x18]; void* unk_18; u8 pad_1C[0xACC]; void* unk_AE8; };

struct Unk_Heaps_f_DllFieldEventSecretBaseMyBasePc_00005D58 { u32 unk_0; Unk_Heap* heap; };

class t_DllFieldEventSecretBaseMyBasePc_00000600 {
public:
    ~t_DllFieldEventSecretBaseMyBasePc_00000600();
    u32 unk_0[2];
};

class t_DllFieldEventSecretBaseMyBasePc_000005F0 : public t_DllFieldEventSecretBaseMyBasePc_00000600 {
public:
    t_DllFieldEventSecretBaseMyBasePc_000005F0(void*, u32, u32);
};

class t_DllFieldEventSecretBaseMyBasePc_00000738 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000738(Unk_Heap*);
    u32 unk_0[3];
};

class t_DllFieldEventSecretBaseMyBasePc_00000750 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000750(const void*, u32, Unk_Heap*, bool, u32);
    u32 unk_0[10];
};

class t_DllFieldEventSecretBaseMyBasePc_00000758 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000758(u32, u32, Unk_Heap*);
    u32 unk_0[10];
};

class t_DllFieldEventSecretBaseMyBasePc_00000250 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000250(u32, Unk_Heap*);
    u32 unk_0[4];
};

class t_DllFieldEventSecretBaseMyBasePc_00000760 {
public:
    t_DllFieldEventSecretBaseMyBasePc_00000760(Unk_Heaps_f_DllFieldEventSecretBaseMyBasePc_00005D58*, void*, void*);
    u8 unk_0[0x100];
};

typedef t_DllFieldEventSecretBaseMyBasePc_000005F0 Unk_Base;
typedef t_DllFieldEventSecretBaseMyBasePc_00000738 Unk_Allocator;
typedef t_DllFieldEventSecretBaseMyBasePc_00000750 Unk_Messages;
typedef t_DllFieldEventSecretBaseMyBasePc_00000758 Unk_Words;
typedef t_DllFieldEventSecretBaseMyBasePc_00000250 Unk_Text;
typedef t_DllFieldEventSecretBaseMyBasePc_00000760 Unk_View;
struct Unk_Proc {
    u8 pad_0[0x1C];
    void* field;
    u8 pad_20[4];
    Unk_Heaps_f_DllFieldEventSecretBaseMyBasePc_00005D58 heaps;
    u8 pad_2C[0x10];
    Unk_Heap* heap;
    Unk_Heap* deviceHeap;
    Unk_Allocator* allocator;
    Unk_Allocator* deviceAllocator;
    u8 pad_4C[0xC];
    Unk_Messages* messages;
    Unk_Words* words;
    Unk_Text* text;
    Unk_Text* longText;
    Unk_Text* name;
    Unk_Text* names[0x20];
    Unk_Text* notes[0x20];
    Unk_Text* unk_16C;
    Unk_Text* unk_170;
    u8 pad_174[0xC4];
    Unk_View* view;
};


#endif
