#ifndef INCLUDE_MAIN_UNK_MAIN_004CD914_H
#define INCLUDE_MAIN_UNK_MAIN_004CD914_H

// objects of the small accessors at 0x004CD914..0x004D0874 (no class name in the game; one struct per object)
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

// element of Unk_main_004CD914::m_44, 0x40 bytes
struct Unk_main_004CD914_Local {
    u8 unk_00[0x10];
    Mtx34 m_10;
};

// vtable slot 22 is the element count of both matrix arrays
struct Unk_main_004CD914 {
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0c();
    virtual void vf_10();
    virtual void vf_14();
    virtual void vf_18();
    virtual void vf_1c();
    virtual void vf_20();
    virtual void vf_24();
    virtual void vf_28();
    virtual void vf_2c();
    virtual void vf_30();
    virtual void vf_34();
    virtual void vf_38();
    virtual void vf_3c();
    virtual void vf_40();
    virtual void vf_44();
    virtual void vf_48();
    virtual void vf_4c();
    virtual void vf_50();
    virtual void vf_54();
    virtual int vf_58();

    u8 unk_04[0x40];
    Unk_main_004CD914_Local *m_44;  // +0x44
    u8 unk_48[4];
    Mtx34 *m_4c;                    // +0x4c
};

// element of Unk_main_004CDA60::m_6c, 0x174 bytes
struct Unk_main_004CDA60_Entry {
    u8 unk_00[0xf0];
    u32 m_f0;
    u8 unk_f4[0x80];
};

struct Unk_main_004CDA60 {
    u8 unk_00[0x6c];
    Unk_main_004CDA60_Entry *m_6c;
};

// element of Unk_main_004CDEB0_Data::m_34, 0x2c bytes
struct Unk_main_004CDEB0_Entry {
    u8 unk_00[0x1c];
    u32 m_1c[4];
};

struct Unk_main_004CDEB0_Data {
    u8 unk_00[0x34];
    Unk_main_004CDEB0_Entry *m_34;
};

struct Unk_main_004CDEB0 {
    u8 unk_00[0x28];
    Unk_main_004CDEB0_Data *m_28;
};

struct Unk_main_004CE47C_Index {
    u16 m_0;  // flags in the low byte
    u16 m_2;  // element of m_10
};

// element of Unk_main_004CE47C::m_10, 0x40 bytes
struct Unk_main_004CE47C_Entry {
    u8 unk_00[0x40];
};

struct Unk_main_004CE47C {
    u8 unk_00[0x10];
    Unk_main_004CE47C_Entry *m_10;
    u8 unk_14[0xc];
    Unk_main_004CE47C_Index *m_20;
};

// element of Unk_main_004CF07C::m_708, 0x84 bytes
struct Unk_main_004CF07C_Entry {
    u8 unk_00[0x68];
    Vec3 m_68;
    u8 unk_74[0x10];
};

struct Unk_main_004CF07C {
    u8 unk_00[0x708];
    Unk_main_004CF07C_Entry *m_708;
    u8 unk_70c[4];
    u8 m_710;  // count of m_708
};

struct Unk_main_004D051C {
    u8 unk_00[6];
    u8 m_6;
};

struct Unk_main_004D05C0_Entry {
    u16 m_0;  // in use while the low byte is not zero
    u16 m_2;
    u16 m_4;
};

struct Unk_main_004D05C0 {
    u8 unk_00[8];
    Unk_main_004D05C0_Entry *m_8;  // 8 entries
};

struct Unk_main_004D0724_Entry {
    u16 m_0;
    u16 m_2;  // in use while the low byte is not zero
    u8 unk_04[4];
};

struct Unk_main_004D0724 {
    u8 unk_00[8];
    Unk_main_004D0724_Entry *m_8;  // 3 entries
};

#endif
