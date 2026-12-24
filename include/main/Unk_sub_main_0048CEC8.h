#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0048CEC8_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0048CEC8_H
#include <stddef.h>
#include "types.h"

struct Unk_main_Heap;
extern "C" void *sub_main_001235A8(u32 size, Unk_main_Heap *heap);
extern u8 data_00596420[];

struct Unk_main_0048E0B8 {
    Unk_main_0048E0B8();  // code.bin:0048E0B8
    void *m_0;
    void *m_4;
};

struct Unk_sub_main_0048CEC8_Member1C {
    Unk_sub_main_0048CEC8_Member1C() : m_0(0), m_4(0), m_8(0) {}
    void *m_0;
    void *m_4;
    void *m_8;
};

// object built with vtable code.bin:005E1498
class Unk_sub_main_0048CEC8_Obj0 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_main_001235A8(size, heap); }
    Unk_sub_main_0048CEC8_Obj0() : m_14(1), m_28(0), m_2c(0), m_30(0.0f) {}
    virtual ~Unk_sub_main_0048CEC8_Obj0();
    Unk_main_0048E0B8 m_4[2];
    u8 m_14;
    u8 unk_15[7];
    Unk_sub_main_0048CEC8_Member1C m_1c;
    void *m_28;
    u8 m_2c;
    u8 unk_2d[3];
    f32 m_30;
};

struct Unk_main_0048BAB4 {
    Unk_main_0048BAB4();  // code.bin:0048BAB4
    u8 unk_0[0x24];
};

// object built with vtable code.bin:005E1488
class Unk_sub_main_0048CEC8_Obj1 {
public:
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_main_001235A8(size, heap); }
    Unk_sub_main_0048CEC8_Obj1()
        : m_dc(data_00596420), m_e0(data_00596420 + 0x80), m_e4(0), m_e8(0), m_ec(0), m_f0(0), m_f4(0),
          m_f8(0), m_fc(0), m_100(0), m_104(0), m_108(0), m_10c(0), m_110(0), m_114(0), m_118(0.0f),
          m_11c(0), m_120(0.0f), m_124(0.0f), m_128(0) {
        m_4 = 0;
    }
    virtual ~Unk_sub_main_0048CEC8_Obj1();
    u8 m_4;
    u8 unk_5[3];
    Unk_main_0048BAB4 m_8[4];
    u8 unk_98[0x44];
    u8 *m_dc;
    u8 *m_e0;
    s32 m_e4;
    s32 m_e8;
    s32 m_ec;
    s32 m_f0;
    s32 m_f4;
    s32 m_f8;
    s32 m_fc;
    s32 m_100;
    s32 m_104;
    s32 m_108;
    s32 m_10c;
    s32 m_110;
    s32 m_114;
    f32 m_118;
    u8 m_11c;
    u8 unk_11d[3];
    f32 m_120;
    f32 m_124;
    s32 m_128;
};

struct Unk_sub_main_0048CEC8_Res {
    void *m_0;
    Unk_main_Heap *m_4;
};

struct Unk_sub_main_0048CEC8_Pair {
    Unk_sub_main_0048CEC8_Res *m_0;
    void *m_4;
};

struct Unk_sub_main_0048CEC8_Triple : Unk_sub_main_0048CEC8_Pair {
    void *m_8;
};

struct Unk_sub_main_0048CEC8_Rect {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_sub_main_0048CEC8_Arg1 {
    Unk_sub_main_0048CEC8_Rect m_0;
    u32 m_10;
    f32 m_14;
};

struct Unk_sub_main_0048CEC8_Arg0 {
    u8 unk_0[4];
    Unk_sub_main_0048CEC8_Obj0 *m_4;
    Unk_sub_main_0048CEC8_Obj1 *m_8;
    u8 unk_c[0x1c];
    Unk_sub_main_0048CEC8_Arg1 m_28;
    s32 m_40;
    u8 unk_44[4];
    Unk_sub_main_0048CEC8_Triple m_48;
    u8 unk_54[0x20];
    s32 m_74;
    u8 unk_78[4];
    f32 m_7c;
};
#endif
