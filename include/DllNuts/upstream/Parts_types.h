#ifndef INCLUDE_DLLNUTS_UPSTREAM_PARTS_TYPES_H
#define INCLUDE_DLLNUTS_UPSTREAM_PARTS_TYPES_H

// from lovinitvernon/oras-decomp (CC0): the declarations of Parts.cpp; names are guesses
#include "types.h"
#include "DllNuts/upstream/Parts.h"

Reward::Reward(Unk_DllNuts_NutsLayouts* layouts) : m_layouts(layouts), m_layout(0), m_resource(0), unk_18(0), unk_1C(0), unk_20(0) {
    {  // needed for the match
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_DllNuts_NutsFile file;
        f_DllNuts_000001A0(&file, heap, 16, 1);
        m_resource = f_DllNuts_000001A8(system, files, &file, 7, 1, 0);
        f_DllNuts_000001B0(system, m_resource, 0x10000);
        m_layout = f_DllNuts_000001B8(system, m_resource, 2, data_DllNuts_00009010, 2, 54, &data_DllNuts_00010FB8, 0, 0, 0);
        f_DllNuts_000001C0(m_layout, 0);
        f_DllNuts_000001C8(m_layout, 2.0f);
    }
    {  // needed for the match
        Unk_DllNuts_NutsLayouts& shared = *m_layouts;
        void* system = shared.m_system;
        void* heap = shared.m_heap;
        void* view = f_DllNuts_000001D8(system, 1);
        unk_18 = new (heap) t_DllNuts_000002E0;
        f_DllNuts_000002E8(unk_18, 0, data_DllNuts_0000E254, &data_DllNuts_00000120);
        f_DllNuts_000002E8(unk_18, 1, data_DllNuts_0000E254, &data_DllNuts_00000120);
        Unk_DllNuts_NutsTarget target;
        f_DllNuts_000002F0(&target, &data_005A45B0, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllNuts_00000300(f_DllNuts_000002F8(unk_18), &target);
        f_DllNuts_000001E0(m_layout, view, unk_18);
    }
    for (u32 i = 0; i < 1; i++) {
        f_DllNuts_00000340(m_layout, data_DllNuts_0000E274[i].unk_0, data_DllNuts_00009010[data_DllNuts_0000E274[i].unk_1], data_DllNuts_0000E274[i].unk_4, data_DllNuts_0000E274[i].unk_8, data_DllNuts_0000E274[i].unk_C);
    }
    f_DllNuts_00004E78(this);
}

class BackgroundFront {
public:
    virtual ~BackgroundFront();

    t_DllNuts_00000200 unk_4;
    u32 unk_8;
    void* m_layout;
    void* m_resource;
    Unk_DllNuts_NutsLayouts* m_layouts;
    u32 unk_18;
    u32 unk_1C;
    Unk_DllNuts_NutsPart* unk_20;
    Unk_DllNuts_NutsPart* unk_24;
};

struct Unk_NutsVec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_NutsPokemon {
    void* m_model;
    void* m_data;
    Unk_NutsVec3 m_home;
    Unk_NutsVec3 m_position;
    s32 unk_20;
    s32 unk_24;
    u32 unk_28;
};

class Unk_DllNuts_Model_Parts {
public:
    virtual ~Unk_DllNuts_Model_Parts();

    void* unk_4;
    t_DllNuts_000004D0* unk_8;
    Unk_NutsPokemon m_pokemon[3];
    u32 unk_90;
    Unk_DllNuts_NutsPart* unk_94;
    Unk_DllNuts_NutsPart* unk_98;
};

#endif
