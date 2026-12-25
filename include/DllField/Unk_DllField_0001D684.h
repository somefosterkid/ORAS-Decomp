// the object built by DllField:0x0001D684 (0x400 bytes in the 32-bit layout). Members named by the address of their
// out-of-line constructor; the offsets in the comments are the 32-bit ones. Names are guesses.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0001D684_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0001D684_H

#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"

struct Unk_DllField_0001D684_Words3 {
    u32 v[3];
    Unk_DllField_0001D684_Words3() {}
    __forceinline Unk_DllField_0001D684_Words3(const Unk_DllField_0001D684_Words3 &o) { CopyBlockTo<u32, 3>(v, o.v); }
};
struct Unk_DllField_0001D684_Floats8 {
    f32 v[8];
};
struct Unk_DllField_0001D684_Record {
    Unk_DllField_0001D684_Floats8 m_0;
    s32 m_20;
};

extern "C" const Unk_DllField_0001D684_Words3 data_00672DA0;
extern "C" const Unk_DllField_0001D684_Words3 data_00672DB8;
extern "C" const Unk_DllField_0001D684_Words3 data_00672DC4;
extern "C" const Unk_DllField_0001D684_Record data_00672DEC;
extern "C" const s32 data_00672E10;
extern "C" f32 data_00581C1C;
extern "C" const Vec3 data_00672DD0;

struct Unk_sub_DllField_00000E38 {  // base, 4 bytes
    void *m_0;
    Unk_sub_DllField_00000E38();
};
struct Unk_sub_DllField_0008C088 {  // 0x60 bytes
    u32 m_0[0x18];
    Unk_sub_DllField_0008C088();
};
struct Unk_DllField_0001D684_Part30;
extern "C" void sub_DllField_00000920(Unk_DllField_0001D684_Part30 *self, const s32 *init);
struct Unk_DllField_0001D684_Part30 {  // 0x30 bytes
    u32 m_0[0xC];
    __forceinline Unk_DllField_0001D684_Part30() { sub_DllField_00000920(this, &data_00672E10); }
};
struct Unk_sub_DllField_00000FA0;
extern "C" void sub_DllField_00000FA8(Unk_sub_DllField_00000FA0 *self, f32 a);
struct Unk_sub_DllField_00000FA0 {  // a value and its target
    f32 m_0;
    f32 m_4;
    f32 m_8;
    Unk_sub_DllField_00000FA0();
    __forceinline void Start(f32 value) {
        m_0 = value;
        sub_DllField_00000FA8(this, m_4);
    }
};
struct Unk_sub_DllField_00000EF0 {
    f32 m_0[5];
    Unk_sub_DllField_00000EF0();
};
struct Unk_sub_DllField_00000FB0 {
    f32 m_0;
    f32 m_4;
    f32 m_8[5];
    Unk_sub_DllField_00000FB0();
};
struct Unk_sub_DllField_00000FC0 {
    u32 m_0[0x11];
    Unk_sub_DllField_00000FC0();
};
struct Unk_DllField_00094384_Pair {  // the two blends of 00094384; the first starts at 2
    Unk_sub_DllField_00000FB0 m_0;
    Unk_sub_DllField_00000FB0 m_1c;
    Unk_DllField_00094384_Pair();
};
struct Unk_sub_DllField_00094384 {  // 0x64 bytes
    Vec3 m_0;
    Unk_DllField_0001D684_Words3 m_c;
    Unk_DllField_00094384_Pair m_18;
    bool m_50;
    f32 m_54;
    Vec3 m_58;
    Unk_sub_DllField_00094384(s32 a1);
};
struct Unk_sub_DllField_00028420 {
    u32 m_0[0x25];
    Unk_sub_DllField_00028420();
};
struct Unk_sub_DllField_0002F9DC {
    s32 m_0;
    s32 m_4;
    Unk_sub_DllField_0002F9DC();
};

// the camera follow parameters filled by DllField:0x0008BA78 (two halves of 0x20 bytes; guessed names)
struct Unk_DllField_0001D684_Pair {
    f32 x;
    f32 y;
    __forceinline void Set(f32 x_, f32 y_) {
        x = x_;
        y = y_;
    }
};
struct Unk_DllField_0001D684_ParamA {
    Unk_DllField_0001D684_Pair m_0;
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1c;
};
struct Unk_DllField_0001D684_ParamB {
    f32 m_20;
    Unk_DllField_0001D684_Pair m_24;
    Unk_DllField_0001D684_Pair m_2c;
    Vec3 m_34;
};
struct Unk_DllField_0001D684_Param {
    Unk_DllField_0001D684_ParamA a;
    Unk_DllField_0001D684_ParamB b;
};
struct Unk_DllField_0001D684_Part94;
extern "C" void sub_DllField_00000EF8(Unk_sub_DllField_00000EF0 *self, f32 a, f32 b);
extern "C" void sub_DllField_00000F00(Unk_sub_DllField_00000EF0 *self, f32 a);
extern "C" void sub_DllField_00000FB8(Unk_sub_DllField_00000FB0 *self, f32 a, f32 b);
extern "C" void sub_DllField_0008BA78(Unk_DllField_0001D684_Part94 *self, Unk_DllField_0001D684_Param *out, u8 a);

struct Unk_DllField_0001D684_Head : Unk_sub_DllField_00000E38 {
    u8 m_4;
    u8 m_5;
    __forceinline Unk_DllField_0001D684_Head() {
        m_4 = 0xFF;
        m_5 = 0;
    }
};
struct Unk_DllField_0001D684_Part80 {
    s32 m_0;
    u8 m_4;
    f32 m_8;
    f32 m_c;
    Unk_DllField_0001D684_Part30 m_10;
    Unk_DllField_0001D684_Words3 m_40;
    Unk_DllField_0001D684_Words3 m_4c;
    f32 m_58;
    f32 m_5c;
    Unk_DllField_0001D684_Words3 m_60;
    Unk_DllField_0001D684_Words3 m_6c;
    f32 m_78;
    u8 m_7c;
    __forceinline Unk_DllField_0001D684_Part80()
        : m_0(0), m_4(1), m_8(0.0f), m_c(0.0f), m_40(data_00672DA0), m_4c(data_00672DC4),
          m_58(0.0f), m_5c(0.0f), m_60(data_00672DA0), m_6c(data_00672DB8), m_78(1.0f), m_7c(0) {}
};
struct Unk_DllField_0001D684_Part94 {
    u8 m_0;
    Unk_DllField_0001D684_Param m_4;
    Unk_DllField_0001D684_ParamA m_44;
    Unk_DllField_0001D684_ParamB m_64;
    Unk_sub_DllField_00000FA0 m_84;
    u8 m_90;
    u8 m_91;
    u8 m_92;
    __forceinline Unk_DllField_0001D684_Part94() : m_0(0), m_90(0), m_91(0), m_92(0) {
        sub_DllField_0008BA78(this, &m_4, m_0);
        m_44 = m_4.a;
        m_64 = m_4.b;
        m_84.Start(0.9f);
    }
};
struct Unk_DllField_0001D684_Part2C {
    Unk_sub_DllField_00000EF0 m_0;
    Unk_sub_DllField_00000EF0 m_14;
    f32 m_28;
    __forceinline Unk_DllField_0001D684_Part2C() {
        sub_DllField_00000EF8(&m_0, 2.0f, data_00581C1C);
        m_28 = 1.0f;
        sub_DllField_00000EF8(&m_0, 6.0f, data_00581C1C);
        sub_DllField_00000F00(&m_0, m_28);
    }
};
struct Unk_DllField_0001D684_Part3C {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
    Unk_DllField_0001D684_Part2C m_10;
    __forceinline Unk_DllField_0001D684_Part3C() : m_0(0.0f), m_4(0.0f), m_8(0.0f), m_c(0.0f) {}
};
struct Unk_DllField_0001D684_Part38 {
    Unk_sub_DllField_00000FB0 m_0;
    Unk_sub_DllField_00000FB0 m_1c;
    __forceinline Unk_DllField_0001D684_Part38() {
        sub_DllField_00000FB8(&m_0, 2.0f, data_00581C1C);
    }
};
struct Unk_DllField_0001D684_Part78 : Unk_DllField_0001D684_Part38 {
    Vec3Init m_38;
    f32 m_44;
    u8 m_48;
    u8 m_49;
    f32 m_4c;
    f32 m_50;
    Unk_DllField_0001D684_Record m_54;
    __forceinline Unk_DllField_0001D684_Part78()
        : m_38(-1.0f, 0.0f, 0.0f), m_44(0.0f), m_48(0), m_49(0), m_4c(0.0f), m_50(0.0f), m_54(data_00672DEC) {}
};
struct Unk_DllField_0001D684_Part2Cb {
    Unk_sub_DllField_00000EF0 m_0;
    Unk_sub_DllField_00000EF0 m_14;
    f32 m_28;
    __forceinline Unk_DllField_0001D684_Part2Cb() {
        sub_DllField_00000EF8(&m_0, 2.0f, data_00581C1C);
        sub_DllField_00000EF8(&m_0, 10.0f, data_00581C1C);
    }
};
struct Unk_DllField_0001D684_Part74 {
    Unk_sub_DllField_00000FC0 m_0;
    Unk_sub_DllField_00000FA0 m_44;
    u8 m_50;
    Unk_sub_DllField_00000FB0 m_54;
    u8 m_70;
    __forceinline Unk_DllField_0001D684_Part74() : m_50(0), m_70(0) {
        m_44.Start(1.0f);
        m_54.m_0 = 2.5f;
        m_54.m_4 = data_00581C1C;
    }
};
struct Unk_DllField_0001D684_Part20 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    Unk_sub_DllField_0002F9DC m_c[2];
    u8 m_1c;
    __forceinline Unk_DllField_0001D684_Part20() : m_0(0), m_4(0), m_8(0), m_1c(0) {}
};

struct Unk_sub_DllField_0001D684 : Unk_DllField_0001D684_Head {
    Unk_sub_DllField_0008C088 m_8;
    Unk_DllField_0001D684_Part80 m_68;
    Unk_DllField_0001D684_Part94 m_e8;
    Unk_DllField_0001D684_Part3C m_17c;
    Unk_sub_DllField_00094384 m_1b8;
    Unk_DllField_0001D684_Part78 m_21c;
    Unk_DllField_0001D684_Part2Cb m_294;
    Unk_sub_DllField_00028420 m_2c0;
    Unk_DllField_0001D684_Part74 m_354;
    Unk_DllField_0001D684_Part20 m_3c8;
    u8 m_3e8;
    Unk_DllField_0001D684_Words3 m_3ec;
    f32 m_3f8;
    f32 m_3fc;
    Unk_sub_DllField_0001D684();
};

#endif
