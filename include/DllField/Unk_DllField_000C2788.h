#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000C2788_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000C2788_H
#include "types.h"

// sub-process driven by DllField:0x000C2788 (slots 0,1 are the virtual destructor)
class Unk_C2788_Proc {
public:
    virtual ~Unk_C2788_Proc();
    virtual void vf08(void *heap);
    virtual s32 vf0C(void *heap);
    virtual void vf10();
    virtual void vf14(void *heap);
    u32 m_4;
    u32 m_8;
    u32 m_c;
    s32 m_10;
};

class Unk_C2788_Obj {
public:
    virtual ~Unk_C2788_Obj();
};

class Unk_C2788_List {
public:
    virtual ~Unk_C2788_List();
    virtual u32 vf08();
};

struct Unk_C2788_Entry {
    u32 m_0[4];
};

struct Unk_C2788_ReqA {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    union {
        u32 word;
        u8 byte[4];
    } m_18;
    u8 m_1c;
    u8 m_1d;
    u16 m_1e;
};

struct Unk_C2788_ReqB {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 m_10[0x38];
    u8 *m_48;
    u8 m_4c[8];
    u8 m_54;
};

union Unk_C2788_Req {
    Unk_C2788_ReqA a;
    Unk_C2788_ReqB b;
};

struct Unk_C2788_Work {
    u8 m_0[0x1c];
    void *m_1c;
    Unk_C2788_Proc *m_20;
    s32 m_24;
    Unk_C2788_Req *m_28;
    u32 m_2c;
    u8 m_30[0xc];
    Unk_C2788_List *m_3c;
    u8 m_40[0x10];
    u32 m_50;
    u8 m_54[4];
    u8 m_58;
    u8 m_59[7];
    u8 m_60;
    u8 m_61[7];
    u32 m_68;
    u32 m_6c;
    u32 m_70;
    u8 m_74[0x14];
    Unk_C2788_Entry m_88[4];
    u32 m_c8;
    Unk_C2788_Obj *m_cc;
    Unk_C2788_Proc *m_d0;
    u32 m_d4;
    Unk_C2788_Proc *m_d8;
    u8 m_dc[0x43];
    u8 m_11f;
    u8 m_120;
    u8 m_121[2];
    u8 m_123;
};
#endif
