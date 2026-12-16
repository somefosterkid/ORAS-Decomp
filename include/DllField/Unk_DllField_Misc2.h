#ifndef DLLFIELD_UNK_DLLFIELD_MISC2_H
#define DLLFIELD_UNK_DLLFIELD_MISC2_H

#include "types.h"

// Small unnamed helper classes of DllField. Names and fields are guesses: only the offsets
// are the game's.
struct Unk_DllField_Flags1A {
    u8 unk_0[0x19];
    u8 m_19;
    u8 m_1a;
};

struct Unk_DllField_FlagOwner {
    u8 unk_0[0x24];
    Unk_DllField_Flags1A* m_flags;
    u8 m_28;
};

struct Unk_DllField_FlagHolder {
    u8 unk_0[0x24];
    Unk_DllField_FlagOwner* m_owner;
    void f_DllField_00012014();
};

struct Unk_DllField_ShiftInt {
    u8 unk_0[0x10];
    float m_x;
    u8 unk_14[4];
    float m_z;
    bool f_DllField_00016AB0(s32 dx, s32 dz);
};

struct Unk_DllField_ShiftInt2 {
    u8 unk_0[0x10];
    float m_x;
    u8 unk_14[4];
    float m_z;
    bool f_DllField_00016B68(s32 dx, s32 dz);
};

struct Unk_DllField_Slot {
    u8 unk_0[4];
    u8 m_4;
    u8 m_5;
    u8 m_6;
    u8 m_7;
    u32 m_8;
    void f_DllField_000152C0();
};

struct Unk_DllField_Loop3;

struct Unk_DllField_Loop3 {
    void f_DllField_00015F24();
    void Enable(int i);
    void f_DllField_0009203C(int index, int on);
};

struct Unk_DllField_Vf9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

struct Unk_DllField_Pair {
    u8 unk_0[0x60];
    Unk_DllField_Vf9* m_first;
    Unk_DllField_Vf9* m_second;
    void f_DllField_00006B08();
};

struct Unk_DllField_Chain3 {
    u8 unk_0[0x10];
    void* m_10;
};

struct Unk_DllField_Chain2 {
    u8 unk_0[4];
    Unk_DllField_Chain3* m_4;
};

#include "proto/sub_004C5278.h"

struct Unk_DllField_Chain1 {
    u8 unk_0[0x24];
    Unk_DllField_Chain2* m_24;
    bool f_DllField_0000D8EC();
};

#endif
