#ifndef DLLUSGYMWATER_UNK_DLLUSGYMWATER_1CE0_00001CE0_H
#define DLLUSGYMWATER_UNK_DLLUSGYMWATER_1CE0_00001CE0_H
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

struct Unk_DllUSGymWater_1CE0_Pos_00001CE0 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllUSGymWater_1CE0_Point_00001CE0 {
    s32 x;
    s32 z;
};

struct Unk_DllUSGymWater_1CE0_Cell_00001CE0 {
    u8 state : 2;
    u8 rest : 6;
};

struct Unk_DllUSGymWater_1CE0_Floor_00001CE0 {
    u8 width;
    u8 height;
    u8 originX;
    u8 originZ;
    s32 posY;
    u32 flagId;
    Unk_DllUSGymWater_1CE0_Cell_00001CE0 *cells;
    Unk_DllUSGymWater_1CE0_Point_00001CE0 *goals;
    u32 m_14;
    u8 m_18;
};

struct Unk_DllUSGymWater_1CE0_Save_00001CE0 {
    u8 pad_0[0x13140];
    u8 flags[4];
};

struct Unk_DllUSGymWater_1CE0_System_00001CE0 {
    u8 pad_0[0x18];
    void *heap;
    Unk_DllUSGymWater_1CE0_Save_00001CE0 **save;
};

struct Unk_DllUSGymWater_1CE0_Owner_00001CE0 {
    u8 pad_0[0x60];
    Unk_DllUSGymWater_1CE0_System_00001CE0 *system;
    u8 pad_64[0x1a0 - 0x64];
    void *m_1a0;
};

struct Unk_DllUSGymWater_1CE0_Context_00001CE0 {
    u8 pad_0[0xc];
    void *player;
    u8 pad_10[0x10];
    u32 flags;
};

struct Unk_DllUSGymWater_1CE0_Self_00001CE0 {
    u8 pad_0[8];
    Unk_DllUSGymWater_1CE0_Owner_00001CE0 *owner;
    u8 pad_c[0x1c];
    void *objects[3];
    u8 pad_34[0x48];
    u8 *bits;
    u8 pad_80[4];
    s32 fallIndex;
    u8 state;
};

class Unk_DllUSGymWater_vtable_000032F0_00001CE0 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllUSGymWater_vtable_000032F0_00001CE0(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(0) {}
    virtual ~Unk_DllUSGymWater_vtable_000032F0_00001CE0();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    void *m_18;
    void *m_1c;
    u8 m_20;
};

class Unk_DllUSGymWater_vtable_000032D0_00001CE0 : public Unk_main_vtable_005D47C0 {
public:
    Unk_DllUSGymWater_vtable_000032D0_00001CE0(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(0), m_20(0) {}
    virtual ~Unk_DllUSGymWater_vtable_000032D0_00001CE0();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    void *m_18;
    void *m_1c;
    Unk_DllUSGymWater_1CE0_Floor_00001CE0 *m_20;
    void *m_24;
    u8 m_28;
};
#endif
