#ifndef INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_PCEVENT_H
#define INCLUDE_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_PCEVENT_H
#include "types.h"

struct Unk_SecretBaseMyBasePc_Field;

// the field the goods stand in, handed over by address (DllFieldEventSecretBaseMyBasePc 0x12A4)
struct Unk_PcEvent_ActorArg {
    Unk_SecretBaseMyBasePc_Field *m_0;
};

// the space a piece of goods takes: two sides in cells, the height in between
struct Unk_PcEvent_ActorSize {
    u16 m_0;
    f32 m_4;
    u16 m_8;
};

// one piece of goods as a model (item number at +0x4)
struct Unk_PcEvent_Actor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15(Unk_PcEvent_ActorArg *arg, s32 a2);
    u16 m_4;
    u8 unk_6[0x46];
    s32 m_4c;
};

struct Unk_PcEvent_Slot {
    u32 m_0;
    Unk_PcEvent_Actor *m_4;
};

struct Unk_PcEvent_List {
    u8 unk_0[0x140];
    u16 m_140;
};

struct Unk_PcEvent_Panel {
    u8 unk_0[0x1c];
    void *m_1c;
    u8 unk_20[0xc];
    void *m_2c;
    void *m_30;
    void *m_34;
};

struct Unk_PcEvent_PanelOwner {
    u8 unk_0[0x1a0];
    Unk_PcEvent_Panel *m_1a0;
};

struct Unk_PcEvent_Scene {
    u8 unk_0[0x60];
    void *m_60;
    void *m_64;
};

struct Unk_PcEvent_Work {
    u8 unk_0[0x34];
    s32 m_34;
    s32 m_38;
    s32 m_3c;
    u8 unk_40[0x4];
    Unk_PcEvent_Slot *m_44;
    Unk_PcEvent_List *m_48;
    u8 unk_4c[0x20];
    Unk_PcEvent_PanelOwner *m_6c;
    void *m_70;
    Unk_PcEvent_Scene *m_74;
    u8 unk_78[0x10];
    u8 m_88;
};

struct Unk_PcEvent_Pos {
    s32 m_0;
    s32 m_4;
};

struct Unk_PcEvent {
    void *m_0;
    Unk_PcEvent_Work *m_4;
    Unk_PcEvent_Pos m_8;
    u8 m_10;
    u8 m_11;
    u8 m_12;
};

struct Unk_PcEvent_Key {
    u32 m_0;
    u32 m_4;
};

#endif
