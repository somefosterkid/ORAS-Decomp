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


// a value with a previous value: +0x14 current, +0x15 previous. Its destructor (0034D5E4) frees an array
struct Unk_main_Heap;

class Unk_Tiny65_E {
public:
    // code.bin 0034D4A8: built over an item list
    Unk_Tiny65_E(const void *items, u32 count, Unk_main_Heap *heap, u32 a, u32 b);
    ~Unk_Tiny65_E();
    u8 m_unk0[0x14];
    u8 m_cur;   // +0x14
    u8 m_prev;  // +0x15
    u8 m_unk16[0x38 - 0x16];
    bool sub_0034D304(u8 v);
    void SetPos(u32 pos) { sub_0034D304(pos); }
};

// a widget-like object with dirty flags at +0x20
class Unk_Tiny65_F {
public:
    u8 m_unk0[0x15];
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u8 m_unk18[0x20 - 0x18];
    u16 m_flags;  // +0x20
    u8 m_unk22[0x2c - 0x22];
    u8 m_2c;
    u8 m_2d;
    void sub_003317C4(u8 v);
    void sub_003317E4(u8 v);
    void sub_003318DC();
};

// a counter that is clamped to a maximum
class Unk_Tiny65_G {
public:
    u8 m_unk0[0x164];
    int m_164;
    int m_168;
    void sub_00336314(int add);
};

class Unk_Tiny65_H {
public:
    u8 m_unk0[0x2c];
    int m_2c;
    u32 m_30;
    bool sub_0033C38C();
};

class Unk_Tiny65_Child;

// a pair of children that get the same virtual call
class Unk_Tiny65_Pair {
public:
    u8 m_unk0[4];
    Unk_Tiny65_Child *m_a;  // +0x4
    Unk_Tiny65_Child *m_b;  // +0x8
    void sub_00339EAC(u32 v);
};

// an object that forwards two calls to a child when enabled
class Unk_Tiny65_Child {
public:
    virtual ~Unk_Tiny65_Child();
    virtual bool vf2(u32 a);
    virtual bool vf3(u32 a);
    virtual void vf4(u32 a);
    virtual void vf5(u32 a);
    virtual void vf6(u32 a);
    virtual void vf7(u32 a);
    virtual void vf8(u32 a);
    virtual void vf9(u32 a);
    virtual void vf10(u32 a);
    virtual void vf11(u32 a);
    virtual void vf12(u32 a);
};

class Unk_Tiny65_I {
public:
    u8 m_unk0[0x14];
    Unk_Tiny65_Child *m_child;  // +0x14
    u8 m_unk18[0x2c - 0x18];
    u8 m_failed;   // +0x2c
    u8 m_enabled;  // +0x2d
    void sub_0033BDE4(u32 a);
    void sub_0033BE1C(u32 a);
    void sub_0033BE54(u32 a);
    void sub_0033BE80(u32 a);
};

// +0xc8 float, +0xa8..+0xcc flags
class Unk_Tiny65_J {
public:
    u8 m_unk0[0xa8];
    u8 m_a8;
    u8 m_a9;
    u8 m_unkaa[0xc8 - 0xaa];
    float m_c8;
    u8 m_cc;
    void sub_00349C00();
    void sub_00349C24();
};

// two owned objects released one after the other
class Unk_Tiny65_K {
public:
    void *m_obj[2];
    Unk_Tiny65_K *sub_003318FC();
};

float sub_00337AD8(float v, float lo);
float sub_00337AE8(float v, float unused, float hi);
float sub_003362FC(u32 v);
u32 sub_00330690(u32 v);
bool sub_0033A34C(u32 v);
float sub_003372A0(float lo, float hi, float v);
void sub_0018EBA4(void *obj);

#endif
