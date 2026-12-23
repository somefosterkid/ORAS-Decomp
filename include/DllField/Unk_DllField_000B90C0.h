#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000B90C0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000B90C0_H
#include "types.h"

struct Unk_DllField_000B90C0_Src;
struct Unk_DllField_000B90C0_Mgr;
struct Unk_DllField_000B90C0_Unit;
struct Unk_DllField_000B90C0_Obj24;

struct Unk_DllField_000B90C0_Pos {
    f32 x;
    f32 y;
};

struct Unk_DllField_000B90C0_Key {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000B90C0_Pos m_8;
};

struct Unk_DllField_000B90C0_Part {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000B90C0_Pos m_8;
    u8 m_10;
};

struct Unk_DllField_000B90C0_Source {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000B90C0_Pos m_8;
};

struct Unk_DllField_000B90C0_Window {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(Unk_DllField_000B90C0_Src *src);
    virtual s32 vf3(Unk_DllField_000B90C0_Src *src);
};

struct Unk_DllField_000B90C0_Model {
    virtual Unk_DllField_000B90C0_Key vf0();
    virtual void vf1();
    virtual s32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual s32 vf8(const Unk_DllField_000B90C0_Key &key, u32 id);
};

union Unk_DllField_000B90C0_Param {
    u32 m_words[14];
    struct {
        u32 m_0;
        u32 m_4;
        u32 m_8;
        u32 m_c;
        u8 m_10;
        u8 pad_11[0x17];
        u32 m_28;
        u8 m_2c;
        u8 m_2d;
        u8 pad_2e[0xa];
    } f;
};

struct Unk_DllField_000B90C0_Owner {
    u8 pad_0[0x24];
    Unk_DllField_000B90C0_Obj24 *m_24;
    u8 pad_28[0x10];
    Unk_DllField_000B90C0_Mgr *m_38;
};

struct Unk_DllField_000B90C0_Self {
    u8 pad_0[0x18];
    Unk_DllField_000B90C0_Owner *m_18;
    Unk_DllField_000B90C0_Src *m_1c;
    Unk_DllField_000B90C0_Window *m_20;
    u32 m_24;
    Unk_DllField_000B90C0_Param *m_28;
    u32 m_2c;
    u8 m_30;
    u8 pad_31[0xf];
    Unk_DllField_000B90C0_Model *m_40;
    u8 pad_44[0x14];
    u32 m_58;
    u32 m_5c;
    u32 m_60;
    u32 m_64;
    Unk_DllField_000B90C0_Mgr *m_68;
    Unk_DllField_000B90C0_Unit *m_6c;
};

#endif
