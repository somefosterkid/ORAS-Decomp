#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000BF180_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000BF180_H
#include "types.h"
#include "DllField/Unk_DllField_000B90C0.h"

struct Unk_DllField_000BF180_Pos {
    u32 x;
    u32 y;
};

struct Unk_DllField_000BF180_Key {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000BF180_Pos m_8;
};

struct Unk_DllField_000BF180_Part {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000BF180_Pos m_8;
};

struct Unk_DllField_000BF180_Source {
    u32 m_0;
    u32 m_4;
    Unk_DllField_000BF180_Pos m_8;
};

struct Unk_DllField_000BF180_Model {
    virtual Unk_DllField_000BF180_Key vf0();
    virtual void vf1();
    virtual s32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual s32 vf8(const Unk_DllField_000BF180_Key &key, u32 id);
};

struct Unk_DllField_000BF180_Self {
    u8 pad_0[0x18];
    Unk_DllField_000B90C0_Owner *m_18;
    Unk_DllField_000B90C0_Src *m_1c;
    Unk_DllField_000B90C0_Window *m_20;
    u32 m_24;
    Unk_DllField_000B90C0_Param *m_28;
    u32 m_2c;
    u8 m_30;
    u8 pad_31[0x13];
    Unk_DllField_000BF180_Model *m_44;
    u8 pad_48[0xc];
    u32 m_54;
    u32 m_58;
    u32 m_5c;
    Unk_DllField_000B90C0_Mgr *m_60;
    Unk_DllField_000B90C0_Unit *m_64;
};

#endif
