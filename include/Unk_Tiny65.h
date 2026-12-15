#ifndef UNK_TINY65_H
#define UNK_TINY65_H

#include "types.h"

// Small leaf accessors of unrelated classes of the 0032BE08 chunk (names of the classes are guesses).

// a reader that walks a buffer of u16
class Unk_Reader16 {
public:
    u16 *m_cur;
    u16 sub_00339AD8();
};

// a reader that walks a buffer of u8
class Unk_Reader8 {
public:
    u8 *m_cur;
    u8 sub_00339AEC();
};

struct Unk_Tiny65_Rec1 {
    u8 m_unk0[1];
    u8 m_1;
};

class Unk_Tiny65_A {
public:
    u8 m_unk0[8];
    Unk_Tiny65_Rec1 *m_8;
    void sub_00339860(u8 v);
};

class Unk_Tiny65_B {
public:
    u8 m_unk0[8];
    int m_8;
    void sub_0033A090();
};

struct Unk_Tiny65_Rec2 {
    u8 m_unk0[0x24];
    u8 m_24;
};

class Unk_Tiny65_C {
public:
    u8 m_unk0[0x1c];
    Unk_Tiny65_Rec2 *m_1c;
    void sub_0035188C();
};

struct Unk_Tiny65_Rec3 {
    u8 m_unk0[0xdb];
    u8 m_db;
    u8 m_dc;
    u8 m_dd;
};

class Unk_Tiny65_D {
public:
    u8 m_unk0[0x1c];
    Unk_Tiny65_Rec3 *m_1c;
    void sub_00348DE4(u8 v);
    void sub_003485FC(u8 a, u8 b);
};

float sub_00337AD8(float v, float lo);
float sub_00337AE8(float v, float unused, float hi);
float sub_003362FC(u32 v);
u32 sub_00330690(u32 v);
bool sub_0033A34C(u32 v);

#endif
