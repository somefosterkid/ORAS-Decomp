#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_THIS_00089958_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_THIS_00089958_H
#include <stddef.h>
#include "types.h"
#include "main/Unk_sub_main_004EADA8_Arg0.h"

// Names are placeholders taken from addresses and offsets.
struct Unk_DllField_89958_Save {
    u8 unk_0[0x16ab8];
    Unk_sub_main_004EADA8_Arg0 m_16ab8;
    u8 unk_16ac0[0x17788 - 0x16ab8 - sizeof(Unk_sub_main_004EADA8_Arg0)];
    u8 m_17788;
};

struct Unk_DllField_89958_Data {
    Unk_DllField_89958_Save *m_0;
    u8 unk_4[0x1a8];
    s32 m_1ac;
    u8 unk_1b0[0x34];
    s32 m_1e4;
};

struct Unk_DllField_89958_Ctx {
    u8 unk_0[0x1c];
    Unk_DllField_89958_Data *m_1c;
    u8 unk_20[0x4];
    s32 m_24;
};

struct Unk_DllField_89958_Owner {
    u8 unk_0[0x60];
    Unk_DllField_89958_Ctx *m_60;
    u8 unk_64[0x4];
    s32 m_68;
    u8 unk_6c[0x84];
    u16 m_f0;
};

class Unk_DllField_89958_Elem {
public:
    Unk_DllField_89958_Elem();
    u32 unk_0[2];
};

class Unk_DllField_89958_Base {
public:
    __forceinline Unk_DllField_89958_Base(Unk_DllField_89958_Owner *owner)
        : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(owner), m_20(0) {}
    virtual ~Unk_DllField_89958_Base();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    s32 m_4;
    u8 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    Unk_DllField_89958_Owner *m_1c;
    u8 m_20;
};

class Unk_DllField_89958_If24 {
public:
    virtual void if24_0();
    virtual void if24_1();
};

class Unk_DllField_89958_If28 {
public:
    virtual void if28_0();
};

class Unk_DllField_89958_If2c {
public:
    virtual void if2c_0();
    virtual void if2c_1();
    virtual void if2c_2();
    virtual void if2c_3();
    virtual void if2c_4();
    virtual void if2c_5();
    virtual void if2c_6();
    virtual void if2c_7();
};

class Unk_DllField_89958_If30 {
public:
    virtual void if30_0();
};

class Unk_DllField_this_00089958 : public Unk_DllField_89958_Base,
                                   public Unk_DllField_89958_If24,
                                   public Unk_DllField_89958_If28,
                                   public Unk_DllField_89958_If2c,
                                   public Unk_DllField_89958_If30 {
public:
    static void *operator new(size_t, void *p) { return p; }
    Unk_DllField_this_00089958(Unk_DllField_89958_Owner *owner, u8 kind, s32 arg3, s32 arg4, s32 arg5);

    u8 unk_34[0x14];
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    u8 unk_58[0x20];
    s32 m_78;
    s32 m_7c;
    u8 m_80;
    u8 m_81;
    u8 m_82;
    u8 m_83;
    u8 unk_84[0x4];
    Unk_DllField_89958_Elem m_88[2];
    u8 unk_98[0x4];
    u8 m_9c;
    u8 m_9d;
    s32 m_a0;
    u8 m_a4;
    u8 m_a5;
    u8 m_a6;
    u8 unk_a7[0x9];
    s32 m_b0;
    s32 m_b4;
    s32 m_b8;
    u8 unk_bc[0x7];
    u8 m_c3;
    s32 m_c4;
    u8 unk_c8[0xc];
    u8 *m_d4;
    s32 m_d8;
    s32 m_dc;
    s32 m_e0;
    u8 unk_e4[0x14];
    u8 m_f8;
    u8 m_f9;
    u8 unk_fa[0x6];
    s32 m_100;
    u8 unk_104[0x4];
    s32 m_108;
    s32 m_10c;
    u8 unk_110[0x4];
    s32 m_114;
    u8 m_118;
    u8 m_119;
    u8 unk_11a[0x5];
    u8 m_11f;
    u16 m_120;
};
#endif
