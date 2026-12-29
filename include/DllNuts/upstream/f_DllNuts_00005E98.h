#ifndef INCLUDE_DLLNUTS_UPSTREAM_F_DLLNUTS_00005E98_H
#define INCLUDE_DLLNUTS_UPSTREAM_F_DLLNUTS_00005E98_H

// from lovinitvernon/oras-decomp (CC0), src/DllNuts/unsorted/f_DllNuts_00005E98.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app5nuts27Process3vf3Ev__DllNuts_0x00005E98.cpp
#include "types.h"
// Fields and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_DllNuts_NutsPokemon {
    void* model;
    u8 pad_4[0x28];
};
struct Unk_DllNuts_NutsStates {
    u8 pad_0[0xc];
    Unk_DllNuts_NutsPokemon pokemon[3];
    u8 pad_90[4];
    void* scene;        // +0x94
    u8 pad_98[4];
    u8 unk_9C;

};
struct Unk_DllNuts_NutsModel {
    u8 pad_0[0x1d0];
    void* animation;
};
namespace app {
namespace nuts2 {
class Process {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    u32 m_result;
    u8 pad_8[0x28];
    u8 m_state;
    u8 pad_31[0x2f];
    bool m_isAsked;
    u8 pad_61[0x23];
    Unk_DllNuts_NutsStates* m_states;
};
}
}

#endif
