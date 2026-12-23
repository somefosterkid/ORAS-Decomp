#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0048C97C_ARG0_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0048C97C_ARG0_H
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"

struct Unk_sub_main_0048C97C_Color {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct Unk_sub_main_0048C97C_Pos {
    f32 x;
    f32 y;
};

struct Unk_sub_main_0048C97C_Pair {
    s32 v[2];
};

struct Unk_sub_main_0048C97C_Axis : public Vec3 {
    Unk_sub_main_0048C97C_Axis(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
};

// object at +0x10; only the two colour slots (0x50 set, 0x54 get) are called here
class Unk_sub_main_0048C97C_Model {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(u32 index, s32 unit, const Unk_sub_main_0048C97C_Color *color);
    virtual void vf21(u32 index, s32 unit, Unk_sub_main_0048C97C_Color *color);
};

struct Unk_sub_main_0048C97C_Arg0 {
    u8 unk_0[0xC];
    u8 m_c[4];
    Unk_sub_main_0048C97C_Model *m_10;
    u8 unk_14[0x1C];
    f32 m_30;
};

#endif
