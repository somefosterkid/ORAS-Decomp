#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_0000D210_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_0000D210_H
#include "types.h"
#include "DllBag/Unk_DllBag_struct_000087AC.h"

class Unk_DllBag_0000D210_Obj {
public:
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

struct Unk_DllBag_0000D210_Holder {
    u8 pad_0[0x24];
    Unk_DllBag_0000D210_Obj *m_24;
};

struct Unk_DllBag_0000D210_Work {
    Unk_DllBag_struct_000087AC *m_0;
    Unk_DllBag_0000D210_Holder *m_4;
    u8 pad_8[0x8];
    s32 m_10;
    u8 pad_14[0x10];
    void *m_24;
    u8 pad_28[0x4];
    u8 m_2c;
    u8 pad_2d[0x1F];
    u16 m_4c;
    u8 pad_4e[0xA];
    void *m_58;
    s16 m_5c;
    s8 m_5e;
    u8 pad_5f[0xC9];
    s32 m_128;
};

struct Unk_DllBag_0000D210_Part {
    u8 *m_0;
    u8 pad_4[0x2C];
    u16 m_30;
    u8 pad_32[0x2];
    s32 m_34;
};

struct Unk_DllBag_0000D210_Self {
    u8 pad_0[0x8];
    Unk_DllBag_0000D210_Part m_8;
    u8 pad_40[0x4];
    s32 m_44;
    u8 pad_48[0x10];
    Unk_DllBag_0000D210_Work *m_58;
    u8 m_5c;
};

#endif
