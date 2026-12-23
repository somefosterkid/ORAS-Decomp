#ifndef MAIN_UNK_SUB_MAIN_003D26B8_003D26B8_H
#define MAIN_UNK_SUB_MAIN_003D26B8_003D26B8_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"

// RTTI: field::EventNutsCall
class Unk_main_vtable_005DEE84_003D26B8 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DEE84_003D26B8(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(-1), m_20(-1), m_24(0) {}
    virtual ~Unk_main_vtable_005DEE84_003D26B8();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u32 m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
};

// RTTI: field::EventHeadingCall
class Unk_main_vtable_005DF104_003D26B8 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DF104_003D26B8(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(-1), m_20(-1), m_24(0) {}
    virtual ~Unk_main_vtable_005DF104_003D26B8();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u32 m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
};

class Unk_main_vtable_005DEFF8_003D26B8 : public Unk_main_vtable_005D47C0 {
public:
    Unk_main_vtable_005DEFF8_003D26B8(void *heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_1c(-1), m_20(-1), m_24(0) {}
    virtual ~Unk_main_vtable_005DEFF8_003D26B8();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u32 m_18;
    s32 m_1c;
    s32 m_20;
    u8 m_24;
};

struct Unk_sub_main_003D26B8_Player {
    u8 unk_00[0x19];
    u8 m_19;
};

struct Unk_sub_main_003D26B8_Save {
    u8 unk_00000[0x129a0];
    u8 m_129a0[0x1c8d4 - 0x129a0];
    u8 m_1c8d4[4];
};

struct Unk_sub_main_003D26B8_World {
    Unk_sub_main_003D26B8_Save *m_0;
    u8 unk_04[0x10];
    Unk_sub_main_003D26B8_Player *m_14;
};

struct Unk_sub_main_003D26B8_Mgr;

struct Unk_sub_main_003D26B8_Context {
    u8 unk_00[0x18];
    Unk_sub_main_003D26B8_Mgr *m_18;
    Unk_sub_main_003D26B8_World *m_1c;
};

struct Unk_sub_main_003D26B8_Self {
    u8 unk_00[0x18];
    Unk_sub_main_003D26B8_Player *m_18;
    u8 unk_1c[4];
    u32 m_20;
    s32 m_24;
};

struct Unk_sub_main_003D26B8_Link {
    u8 unk_00[0x28];
    Unk_sub_main_003D26B8_Self *m_28;
};

struct Unk_sub_main_003D26B8_Task {
    u8 unk_00[0x2c];
    s32 m_2c;
};

class Unk_sub_main_003D26B8_Obj {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
#endif
