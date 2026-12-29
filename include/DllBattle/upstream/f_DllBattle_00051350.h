#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00051350_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_00051350_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00051350.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_00051350__DllBattle_0x00051350.cpp
#include "types.h"
// Makes the views of a battle page and shows none of them yet (all names are guesses).
class Unk_DllBattle_View_f_DllBattle_00051350 {
public:
    virtual ~Unk_DllBattle_View_f_DllBattle_00051350();
    virtual void vf2();
    virtual void vf3();
    virtual void SetShown(bool shown);
};
struct Unk_DllBattle_Scene_f_DllBattle_00051350 {
    u8 unk_0[0x1C];
    void* heap;
    u8 unk_20[0xC];
    void* files;
    u8 unk_30[0x50];
    void* unk_80;
};
struct Unk_DllBattle_Data {
    u8 unk_0[0x9C4];
    void* unk_9C4;
};
struct Unk_DllBattle_Pages_f_DllBattle_00051350 {
    u32 unk_0;
    Unk_DllBattle_Scene_f_DllBattle_00051350* scene;
    Unk_DllBattle_Data* data;
    u8 unk_C[0x10];
    Unk_DllBattle_View_f_DllBattle_00051350* unk_1C;
    Unk_DllBattle_View_f_DllBattle_00051350* unk_20;
    Unk_DllBattle_View_f_DllBattle_00051350* unk_24;
    Unk_DllBattle_View_f_DllBattle_00051350* unk_28;
    Unk_DllBattle_View_f_DllBattle_00051350* unk_2C;
};

#endif
