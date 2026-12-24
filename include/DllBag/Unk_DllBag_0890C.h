#ifndef DLLBAG_UNK_DLLBAG_0890C_H
#define DLLBAG_UNK_DLLBAG_0890C_H
#include "types.h"
// Guessed classes: only the offsets are the game's.
struct Unk_main_CueReader;
struct Unk_DllBag_0890C_Popup {
    virtual void v0();
    virtual void v1();
    virtual void Release();
    u8 m_pad4[0x10 - 4];
};
struct Unk_DllBag_0890C_Src {
    u8 m_0;
    u8 m_1_count : 4;
    u8 m_1_rest : 4;
    u8 m_pad2[0x2c - 2];
    void *m_2c;
};
struct Unk_DllBag_0890C_Block {
    Unk_DllBag_0890C_Src *m_0;
    u8 m_pad4[0xc - 4];
    void *m_c;
    void *m_10;
};
struct Unk_DllBag_0890C_Draw {
    u8 m_pad0[8];
    void *m_8;
};
struct Unk_DllBag_0890C_List {
    u8 m_pad0[0x18];
    void *m_18;
};
struct Unk_DllBag_0890C_Ctx {
    Unk_DllBag_0890C_Draw *m_0;
    Unk_DllBag_0890C_List *m_4;
    u8 m_pad8[0x10 - 8];
    s32 m_10;
    u8 m_pad14[0x48 - 0x14];
    u32 m_48;
    u8 m_pad4c[0x58 - 0x4c];
    void *m_58;
    u8 m_pad5c[2];
    s8 m_5e;
    u8 m_pad5f[0x10c - 0x5f];
    u32 m_10c;
};
struct Unk_DllBag_0890C_Self {
    u8 m_pad0[8];
    Unk_DllBag_0890C_Block m_8;
    u8 m_pad1c[0x58 - 0x1c];
    Unk_DllBag_0890C_Ctx *m_58;
    s32 m_5c;
    void *m_60;
};
struct Unk_DllBag_0890C_Msg {
    Unk_main_CueReader *m_0;
    u16 m_4;
    s16 m_6;
};
struct Unk_DllBag_0890C_Row {
    s32 m_0;
    u8 m_pad4[0x28 - 4];
};
#endif
