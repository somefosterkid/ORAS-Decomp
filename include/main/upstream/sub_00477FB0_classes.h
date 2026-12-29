#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00477FB0_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00477FB0_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00477FB0.cpp; names are guesses
#include "types.h"

struct Unk_Vec3_sub_00477FB0 {
    f32 x, y, z;
    Unk_Vec3_sub_00477FB0(f32 x_, f32 y_, f32 z_) : x(x_), y(y_), z(z_) {}
};

struct Unk_Vec4 {
    f32 x, y, z, w;
    Unk_Vec4(f32 x_, f32 y_, f32 z_, f32 w_) : x(x_), y(y_), z(z_), w(w_) {}
};

struct Unk_Color_sub_00477FB0 {
    u32 m_value;
};

struct Unk_LightSetup {
    Unk_LightSetup() : unk_0(0), unk_1(0), unk_4(0), unk_8(0), unk_C(0) {}
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_HeapHold {
    u32 unk_0;
    void* m_heap;
};

class Unk_Light_sub_00477FB0 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void Create(void* allocator, const Unk_LightSetup* setup);
};

class Unk_LightSet {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void Create(void* allocator, u32 a2);
};

struct Unk_Owner_sub_00477FB0 {
    u8 pad_0[0xC];
    Unk_HeapHold* m_heaps;
    void* m_allocator;
    u8 pad_14[0x1BC];
    void* m_model;
    u8 pad_1D4[0x14];
    Unk_Light_sub_00477FB0* m_light;
    Unk_LightSet* m_lights;
    u8 pad_1F0[0x18C];
    u32 unk_37C;
    u8 pad_380[0xC0];
    void* m_parts[2];
};


#endif
