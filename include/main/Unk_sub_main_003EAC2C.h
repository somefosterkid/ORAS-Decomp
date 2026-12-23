#ifndef INCLUDE_UNK_SUB_MAIN_003EAC2C_H
#define INCLUDE_UNK_SUB_MAIN_003EAC2C_H
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

struct CroSceneOwner;
struct Unk_3FBA_Mgr;

struct Unk_003EAC2C_System {
    u8 pad_0[0x24];
    void *m_24;
};

union Unk_003EAC2C_Flag {
    u32 word;
    u8 value;
};

struct Unk_003EAC2C_Request {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 *m_10;
    Unk_003EAC2C_Flag m_14;
    u32 m_18;
    u32 m_1c;
    Unk_003EAC2C_Flag m_20;
};

struct Unk_003EAC2C_Task : public Unk_main_vtable_005D47C0 {
    u32 m_state;
    u32 m_1c;
    s32 m_20;
    u16 m_24;
    u32 m_28;
    u8 m_2c;
    Unk_003EAC2C_Request m_30;
};

struct Unk_003EAC2C_Context {
    u8 pad_0[0x14];
    CroSceneOwner *m_14;
    Unk_3FBA_Mgr *m_18;
};

struct Unk_003EAC2C_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 a, s32 b, s32 c);
};

struct Unk_003EAC2C_Widget {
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
