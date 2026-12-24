#ifndef DLLFIELD_UNK_DLLFIELD_000C4F94_H
#define DLLFIELD_UNK_DLLFIELD_000C4F94_H
#include "types.h"

struct Unk_000C4F94_Id {
    u8 m_0;
};

struct Unk_000C4F94_Name {
    u8 m_0;
    u8 unk_1[7];
};

struct Unk_000C4F94_PeerId {
    u8 unk_0[0x10];
};

struct Unk_000C4F94_ReqOpen {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    union { u32 m_10; u8 m_10b; };
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
    u32 m_34;
};

struct Unk_000C4F94_ReqJoin {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    union { u32 m_18; u8 m_18b; };
};

struct Unk_000C4F94_ReqView {
    u8 unk_00[0x14];
    u8 m_14;
    u8 unk_15[0x19 - 0x15];
    u8 m_19;
    u8 unk_1a[0x1c - 0x1a];
    u8 m_1c;
    u8 unk_1d;
    Unk_000C4F94_Id m_1e;
};

union Unk_000C4F94_Req {
    Unk_000C4F94_ReqOpen open;
    Unk_000C4F94_ReqJoin join;
    Unk_000C4F94_ReqView view;
};

struct Unk_000C4F94_Task {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *heap);
};

struct Unk_000C4F94_Source {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
};

struct Unk_000C4F94_Owner {
    u8 unk_00[0x24];
    void *m_24;
};

struct Unk_000C4F94 {
    u8 unk_00[0x18];
    Unk_000C4F94_Owner *m_18;
    void *m_1c;
    Unk_000C4F94_Task *m_20;
    void *m_24;
    Unk_000C4F94_Req *m_28;
    u32 m_2c;
    u8 unk_30[0x3c - 0x30];
    Unk_000C4F94_Source *m_3c;
    u8 unk_40[0x50 - 0x40];
    u8 m_50;
    u8 unk_51[0x5c - 0x51];
    Unk_000C4F94_Name m_5c;
    void *m_64;
    u32 m_68;
    u32 m_6c;
    u8 unk_70[0x88 - 0x70];
    Unk_000C4F94_PeerId m_88[3];
    u8 unk_b8[0xbc - 0xb8];
    u32 m_bc;
    u8 m_c0;
};

#endif
