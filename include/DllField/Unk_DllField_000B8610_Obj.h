#ifndef DLLFIELD_UNK_DLLFIELD_000B8610_OBJ_H
#define DLLFIELD_UNK_DLLFIELD_000B8610_OBJ_H

#include "types.h"

struct Unk_000B8610_Unit;
struct Unk_000B8610_Heap;
struct Unk_000B8610_Mgr;
struct Unk_000B8610_Actor;
struct Unk_000B8610_Sys;

class Unk_000B8610_Win {
public:
    virtual ~Unk_000B8610_Win();
    u32 m_4[11];
};

class Unk_000B8610_Task {
public:
    virtual ~Unk_000B8610_Task();
    virtual void Unk_08();
    virtual s32 Unk_0C(u32 arg);
    virtual void Unk_10(u32 arg);
    virtual void Unk_14(u32 arg);
    u32 m_4[3];
    void *m_10;
};

struct Unk_000B8610_Owner {
    u32 m_0[14];
    u32 m_38;
};

struct Unk_000B8610_Flags {
    u8 m_0[0x54];
    u8 m_54;
};

struct Unk_000B8610_Item {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};

struct Unk_000B8610_Ref {
    u32 m_0;
    u64 m_8;
};

struct Unk_DllField_000B8610_Obj {
    u32 m_0[2];
    u32 m_8[4];
    Unk_000B8610_Owner *m_18;
    u32 m_1c;
    void *m_20;
    Unk_000B8610_Sys *m_24;
    Unk_000B8610_Flags *m_28;
    u32 m_2c[3];
    u32 m_38[2];
    u8 m_40;
    u8 m_41[0x13];
    Unk_000B8610_Win *m_54;
    Unk_000B8610_Actor *m_58;
    Unk_000B8610_Task *m_5c;
    u32 m_60[15];
    s32 m_9c;
    u8 m_a0;
    u8 m_a1;
    u8 m_a2;
    u8 m_a3;
    u8 m_a4;
};

#endif
