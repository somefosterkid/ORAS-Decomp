#ifndef INCLUDE_MAIN_UNK_003DB1F0_TYPES_H
#define INCLUDE_MAIN_UNK_003DB1F0_TYPES_H
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"
#include "main/Unk_sub_main_00462600_Arg0.h"

struct Unk_003DB1F0_Floats {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    union {
        f32 m_c;
        s32 m_cInt;
    };
    f32 m_10;
    Unk_003DB1F0_Floats &operator=(const Unk_003DB1F0_Floats &o) {
        f32 a = o.m_0;
        f32 b = o.m_4;
        f32 c = o.m_8;
        f32 d = o.m_c;
        f32 e = o.m_10;
        m_0 = a;
        m_4 = b;
        m_8 = c;
        m_c = d;
        m_10 = e;
        return *this;
    }
};

struct Unk_003DB1F0_Desc {
    s32 m_0;
    Unk_003DB1F0_Floats m_4;
};

struct Unk_003DB1F0_Actor {
    u8 m_0;
    u8 m_1;
    u8 pad_2[0x2a];
    Unk_003DB1F0_Desc m_2c;
    u8 pad_44[0x64];
    u32 m_a8;
    u8 pad_ac[0x70];
    u8 m_11c;
};

struct Unk_003DB1F0_Work {
    u8 pad_0[0x3550];
    Unk_sub_main_00462600_Arg0 m_3550;
    u8 pad_after3550[0x1c8d4 - 0x3550 - sizeof(Unk_sub_main_00462600_Arg0)];
    u8 m_1c8d4[4];
};

struct Unk_003DB1F0_Info {
    u8 pad_0[0x18];
    u8 m_18;
};

struct Unk_003DB1F0_Sys {
    Unk_003DB1F0_Work *m_0;
    u8 pad_4[0x10];
    Unk_003DB1F0_Info *m_14;
    u8 pad_18[0xc];
    void *m_24;
};

struct Unk_003DB1F0_Ref4c {
    u8 pad_0[0x74];
    u32 m_74;
};

struct Unk_003DB1F0_Mgr;

struct Unk_003DB1F0_Arg {
    u8 pad_0[0x14];
    void *m_14;
    Unk_003DB1F0_Mgr *m_18;
    Unk_003DB1F0_Sys *m_1c;
    u8 pad_20[0x2c];
    Unk_003DB1F0_Ref4c *m_4c;
};

struct Unk_003DB1F0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(s32 a, s32 b, s32 c);
    virtual void vf7();
    virtual void vf8(s32 a);
};

class Unk_003DB1F0_Battle : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_003DB1F0_Battle();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    Unk_003DB1F0_Desc m_18;
    u8 m_30;
    u8 m_31;
    u8 pad_32[0xe];
    void (*m_40)();
    u32 m_44;
};

class Unk_003DB1F0_BattleDll : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_003DB1F0_BattleDll(void *heap) : Unk_main_vtable_005D47C0(heap) { m_20 = 0; }
    virtual ~Unk_003DB1F0_BattleDll();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    Unk_003DB1F0_Poly *m_18;
    Unk_003DB1F0_Actor *m_1c;
    u32 m_20;
};

class Unk_003DB1F0_Event80 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_003DB1F0_Event80(void *heap) : Unk_main_vtable_005D47C0(heap) {
        m_20 = 0;
        m_30 = 0;
        m_34 = 1;
        m_24 = 0;
        m_26 = 0;
        m_27 = 0;
        m_28 = 0;
        m_29 = 0;
        m_2c = 0;
        m_48 = 0;
        m_78 = 0;
    }
    virtual ~Unk_003DB1F0_Event80();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    Unk_003DB1F0_Actor *m_18;
    u32 m_1c;
    u8 m_20;
    u16 m_24;
    u8 m_26;
    u8 m_27;
    u8 m_28;
    u8 m_29;
    u32 m_2c;
    u32 m_30;
    u8 m_34;
    u8 pad_35[0x13];
    u32 m_48;
    u8 pad_4c[0x2c];
    u8 m_78;
    u8 m_79[7];
};

class Unk_003DB1F0_Event28 : public Unk_main_vtable_005D47C0 {
public:
    __forceinline Unk_003DB1F0_Event28(void *heap) : Unk_main_vtable_005D47C0(heap) { m_18 = 0; }
    virtual ~Unk_003DB1F0_Event28();
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5();
    u32 m_18;
    u32 m_1c[3];
};

struct Unk_003DB1F0_Obj {
    u8 pad_0[0x18];
    u32 m_18;
    u32 m_1c;
    Unk_003DB1F0_Actor *m_20;
    u8 pad_24[4];
    u8 m_28;
    u8 m_29;
    u8 m_2a;
    u8 m_2b;
    u8 m_2c;
    u8 pad_2d[3];
    u8 m_30[0x240];
    void *m_270;
    u8 m_274[6];
    u8 m_27a;
    u8 pad_27b;
    u32 m_27c;
    s32 m_280;
    u32 pad_284;
    void (*m_288)(Unk_003DB1F0_Arg *);
    u32 m_28c;
};

#endif
