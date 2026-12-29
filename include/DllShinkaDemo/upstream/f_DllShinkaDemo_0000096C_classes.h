#ifndef INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_0000096C_CLASSES_H
#define INCLUDE_DLLSHINKADEMO_UPSTREAM_F_DLLSHINKADEMO_0000096C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllShinkaDemo_0000096C.cpp; names are guesses
#include "DllShinkaDemo/upstream/f_DllShinkaDemo_0000096C.h"

struct Unk_DemoWork {
    Unk_DemoWork(Unk_DllShinkaDemo_DemoSystem* system, Unk_DllShinkaDemo_DemoParam* param) : m_system(system), m_device(f_DllShinkaDemo_000001D8(system)), unk_8(0) {
        m_param = param;
        m_pokemon = f_DllShinkaDemo_000001E8(param->m_team, param->m_index);
        m_book = m_system->m_game->m_save->m_13648;
        m_config = m_system->m_game->m_save->m_2D4;
        m_record = m_system->m_game->m_save->m_1C8D4;
    }

    Unk_DllShinkaDemo_DemoSystem* m_system;
    void* m_device;
    u32 unk_8;
    t_DllShinkaDemo_000001E0 m_heap;
    Unk_DllShinkaDemo_DemoParam* m_param;
    void* m_pokemon;
    void* m_book;
    void* m_config;
    void* m_record;
};

struct Unk_DemoSteps {
    Unk_DemoSteps() : m_setup(0), m_work(0), m_step(0), m_place(data_DllShinkaDemo_00004000[25]), unk_18(0), m_size(data_DllShinkaDemo_00004000[26]), unk_31(0) {}

    Unk_DllShinkaDemo_DemoSetup* m_setup;
    Unk_DemoWork* m_work;
    u32 m_step;
    u32 unk_C;
    Unk_DllShinkaDemo_Pair m_place;
    u32 unk_18;
    Unk_DllShinkaDemo_Pair m_size;
    u8 pad_24[0xD];
    u8 unk_31;
    u8 pad_32[0x1E];
    t_DllShinkaDemo_000001F0 m_effect;
};

struct Unk_Demo_f_DllShinkaDemo_0000096C {
    u8 pad_0[0x1C];
    Unk_DllShinkaDemo_DemoSetup* m_setup;
    void* m_heap;
    Unk_DemoSteps* m_steps;
    Unk_DemoWork* m_work;
    Unk_DllShinkaDemo_DemoParam m_param;
};


#endif
