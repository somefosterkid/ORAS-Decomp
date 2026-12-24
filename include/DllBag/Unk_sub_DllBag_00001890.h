#ifndef INCLUDE_DLLBAG_UNK_SUB_DLLBAG_00001890_H
#define INCLUDE_DLLBAG_UNK_SUB_DLLBAG_00001890_H
#include "types.h"

struct Unk_DllBag_Obj_00001890 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
};

struct Unk_DllBag_Sub_00001890 {
    u8 pad_0[0x24];
    Unk_DllBag_Obj_00001890 *m_24;
};

struct Unk_DllBag_App_00001890 {
    u8 pad_0[8];
    void *m_8;
    u8 pad_c[8];
    u8 m_14;
    u8 pad_15[0x43];
    void *m_58;
};

struct Unk_DllBag_Ctx_00001890 {
    Unk_DllBag_App_00001890 *m_0;
    Unk_DllBag_Sub_00001890 *m_4;
    u8 pad_8[8];
    void *m_10;
    void *m_14;
    u8 pad_18[0xc];
    void *m_24;
    u8 pad_28[4];
    u8 m_2c;
    u8 pad_2d[0x1b];
    u32 m_48;
    u16 m_4c;
    u16 m_4e;
    u32 m_50;
    u8 pad_54[4];
    void *m_58;
    u8 pad_5c[2];
    s8 m_5e;
    u8 pad_5f[0xc9];
    s32 m_128;
};

struct Unk_DllBag_Owner_00001890 {
    u8 pad_0[0x34];
    void *m_34;
};

struct Unk_DllBag_Flags_00001890 {
    Unk_DllBag_Owner_00001890 *m_0;
    u8 pad_4[0x2c];
    u16 m_30;
    u8 pad_32[2];
    s32 m_34;
};

struct Unk_DllBag_Self_00001890 {
    u8 pad_0[8];
    Unk_DllBag_Flags_00001890 m_8;
    u8 pad_40[4];
    s32 m_44;
    u8 pad_48[0x10];
    Unk_DllBag_Ctx_00001890 *m_58;
    u32 m_5c;
};

struct Unk_DllBag_Entry_00001890 {
    u32 m_0;
    s32 (Unk_DllBag_Self_00001890::*m_4)(u16);
};

#endif
