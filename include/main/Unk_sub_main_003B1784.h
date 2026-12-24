#ifndef INCLUDE_UNK_SUB_MAIN_003B1784_H
#define INCLUDE_UNK_SUB_MAIN_003B1784_H
#include "types.h"

struct Unk_sub_00153310_Arg0;

struct Unk_003B1784_Pair {
    Unk_sub_00153310_Arg0 *m_0;
    Unk_sub_00153310_Arg0 *m_4;
};

struct Unk_003B1784_Setup {
    u32 m_0;
    u8 pad_4[4];
    s8 m_8;
    u8 pad_9[0x10];
    u8 m_19;
};

struct Unk_003B1784_Entry {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_003B1784_List {
    u32 m_v[6];
};

struct Unk_003B1784_Tables {
    Unk_003B1784_Entry m_0[9];
    u16 m_6c[12];
    Unk_003B1784_List m_84;
};

struct Unk_003B1784_State {
    u64 m_0;
    u64 m_8;
    u64 m_10;
    u16 m_18;
    u8 m_1a;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u8 m_22;
    u16 m_24[6];
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u16 m_3c[4];
    u32 m_44;
    u8 m_48[6];
    u8 m_4e[6];
    u32 m_54;
    u32 m_58;
};

class Unk_003B1784_Heap {
public:
    virtual void Unk_00();
    virtual void Unk_04();
    virtual void Unk_08();
    virtual void Unk_0c();
    virtual void Unk_10();
    virtual void Unk_14();
    virtual void Unk_18();
    virtual s32 Unk_1c();
};

#endif
