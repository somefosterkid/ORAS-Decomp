#ifndef DLLFIELD_UNK_FIELD75_H
#define DLLFIELD_UNK_FIELD75_H

#include "types.h"
#include "DllField/Unk_DllField_Misc2.h"

// Small field-module records; names unknown, only offsets are the game's.

struct Unk_Field75Visitor {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 arg);
};

// Holds two visitors (+0x20, +0xD8) that are told the value at +0x1C.
struct Unk_Field75Pair {
    u8 m_00[0x1C];
    u32 m_1C;
    Unk_Field75Visitor* m_20;
    u8 m_24[0xB4];
    Unk_Field75Visitor* m_D8;
    void NotifyBoth();
};

struct Unk_Field75Rec {
    u8 m_00;
    u8 m_01[0x13];
    f32 m_14;
    u8 m_18;
    u8 m_19;
};

struct Unk_Field75Hold5CC {
    u8 m_00[0x5CC];
    Unk_DllField_Chain1* m_5CC;
    bool Check();
};

struct Unk_Field75Leaf {
    u8 m_00[0x14];
    void* m_14;
};

struct Unk_Field75Mid {
    u8 m_00[8];
    Unk_Field75Leaf* m_08;
};

struct Unk_Field75Obj {
    u8 m_00[4];
};

struct Unk_Field75Chk28 {
    u8 m_00[0x10];
    Unk_Field75Mid* m_10;
    u8 m_14[0x14];
    void* m_28;
};

struct Unk_Field75Callee {
    virtual void vf0();
    virtual void vf1(void* key, u32 arg);
};

struct Unk_Field75Link {
    u8 m_00[0x24];
    Unk_Field75Callee* m_24;
};

struct Unk_Field75Hold588 {
    u8 m_00[0x588];
    void* m_588;
    u8 m_58C[0x40];
    Unk_Field75Link* m_5CC;
};

struct Unk_Field75Gate {
    u8 m_00[0x10];
    Unk_Field75Mid* m_10;
    u8 m_14[0x38];
    u8 m_4C[0xAC];
    void* m_F8;
    u8 m_FC[8];
    void* m_104;
};

struct Unk_Field75Mode {
    u8 m_00[0xC0];
    void* m_C0;
};

struct Unk_Field75Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
};

struct Unk_Field75Probe {
    u8 m_00[0xC0];
    void* m_C0;
    u8 m_C4[0x4C];
    void* m_110;
};

#endif
