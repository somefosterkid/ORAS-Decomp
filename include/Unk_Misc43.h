#ifndef UNK_MISC67_H
#define UNK_MISC67_H

#include "types.h"

// Small guessed classes of the main-module code at 0041C318; names are guesses, offsets are the game's.

struct Unk_Quad {
    f32 m_w[4];
};

struct Unk_Hexa {
    f32 m_w[6];
};

class Unk_Link170414 {
public:
    u8 unk_0[0x30];
    u32 m_30;
    u32 m_34;
    u32 m_38;
    u8 unk_3C[0x20];
    u32 m_5c;
};

class Unk_Flag8A {
public:
    u8 unk_0[0x8A];
    u8 m_8a;
    u8 unk_8B[0x15];
    u8 m_a0;
};

class Unk_QuadHolder {
public:
    u8 unk_0[8];
    Unk_Quad m_8;
    u8 unk_18[0x30];
    u32 m_48;
};

class Unk_QuadSrc {
public:
    u8 unk_0[0xA0];
    Unk_Quad m_a0;
};

class Unk_HexaHolder {
public:
    u8 unk_0[0x68];
    Unk_Hexa m_68;
};

class Unk_Target0D04 {
public:
    u8 unk_0[0xD04];
    u8 m_d04;
};

class Unk_Flag57 {
public:
    u8 unk_0[0x20];
    Unk_Target0D04* m_20;
    u8 unk_24[0x33];
    u8 m_57;
};

class Unk_Short0C0 {
public:
    u8 unk_0[0xC0];
    u16 m_c0;
};

class Unk_Slot0C {
public:
    u32 unk_0;
    u32 unk_4;
    void* m_8;
    void* m_c;
};

class Unk_Registry60 {
public:
    u8 unk_0[0x1C];
    u32 m_1c;
};

class Unk_Registry_Misc43 {
public:
    u8 unk_0[0x60];
    Unk_Registry60* m_60;
};

class Unk_Virt18 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

class Unk_Registry24 {
public:
    u8 unk_0[0x24];
    Unk_Virt18* m_24;
};

class Unk_Reset14 {
public:
    u8 unk_0[0x14];
    void* m_14;
};

#endif
