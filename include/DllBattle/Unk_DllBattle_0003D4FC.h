#ifndef INCLUDE_UNK_DLLBATTLE_0003D4FC_H
#define INCLUDE_UNK_DLLBATTLE_0003D4FC_H

#include "types.h"

struct Unk_DllBattle_0003D4FC_Owner {
    u8 pad_0[0x1EC];
    u32 m_1EC;
};

// A battle unit: only slots 0x7C and 0x98 are called here.
struct Unk_DllBattle_0003D4FC_Unit {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual s32 v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual s32 v38();
    u8 pad_4[0xB4];
    Unk_DllBattle_0003D4FC_Owner* m_B8;
    u8 pad_BC[0xA8];
    void* m_164;
    u8 pad_168[0x16];
    u8 m_17E;
    u8 pad_17F[0x15];
    u8 m_194;
};

struct Unk_DllBattle_0003D4FC {
    u8 pad_0[0x100];
    Unk_DllBattle_0003D4FC_Unit* m_units[6];
    u8 pad_118[0x744];
    u8 m_85C;
    u8 pad_85D[3];
    s32 m_860;
    s32 m_864;
    s32 m_868[6];

    void f_DllBattle_0003D4FC();
};

#endif
