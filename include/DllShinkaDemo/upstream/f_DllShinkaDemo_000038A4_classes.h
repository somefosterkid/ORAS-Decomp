#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_000038A4_CLASSES_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_000038A4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllShinkaDemo_000038A4.cpp; names are guesses
#include "types.h"

// Names of types and fields are guesses.
typedef unsigned long long u64;
struct Unk_Pair_f_DllShinkaDemo_000038A4 { u32 m_first; u32 m_second; };

class Unk_DemoPokemon {
public:
    virtual void v0();
    virtual ~Unk_DemoPokemon();
};

struct Unk_DemoWindow { u8 pad_0[0x18]; void* m_window; };

struct Unk_DemoScreen_f_DllShinkaDemo_000038A4 { Unk_DemoWindow* m_work; };

struct Unk_DemoSystem_f_DllShinkaDemo_000038A4 { u8 pad_0[0x1C]; void* m_game; };

struct Unk_DemoParam_f_DllShinkaDemo_000038A4 {
    void* m_team;
    u32 unk_4;
    u16 m_species;
    u16 unk_A;
    u32 m_way;
    u8 pad_10[3];
    u8 m_isGuest;
};

struct Unk_DemoOwner_f_DllShinkaDemo_000038A4 {
    Unk_DemoSystem_f_DllShinkaDemo_000038A4* m_system;
    u32 unk_4;
    Unk_DemoScreen_f_DllShinkaDemo_000038A4* m_screen;
    u32 unk_C;
    void* m_heap;
    u8 pad_14[0x10];
    const Unk_DemoParam_f_DllShinkaDemo_000038A4* m_param;
    Unk_DemoPokemon* m_pokemon;
    void* m_zukan;
    void* m_bag;
    void* m_record;
};

struct Unk_DemoFade {
    u8 pad_0[8];
    u32 m_step;
    u32 unk_C;
    Unk_Pair_f_DllShinkaDemo_000038A4 m_place;
    u8 pad_18[0x1C];
    u32 unk_34;
    u16 unk_38;
};


#endif
