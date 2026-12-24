#ifndef DLLBATTLE_UNK_DLLBATTLE_0004BA78_OBJ_H
#define DLLBATTLE_UNK_DLLBATTLE_0004BA78_OBJ_H

#include "types.h"
#include "proto/sub_001235A8.h"

class Unk_DllBattle_00017D68;
class Unk_DllBattle_00017D68Slot;
class Unk_DllBattle_00017D68Group;
struct Unk_DllBattle_0004BA78_Param {
    Unk_DllBattle_00017D68 *m_0;
    Unk_DllBattle_00017D68Slot *m_4;
    Unk_DllBattle_00017D68Group *m_8;
    u8 m_C;
    u8 m_D;
};

class Unk_DllBattle_0004BA78_Elem4 {
public:
    Unk_DllBattle_0004BA78_Elem4();
    u32 m_0;
};

class Unk_DllBattle_0004BA78_ElemC {
public:
    Unk_DllBattle_0004BA78_ElemC();
    u32 m_0[3];
};

class Unk_DllBattle_0004BA78_Elem14 {
public:
    Unk_DllBattle_0004BA78_Elem14();
    u32 m_0[5];
};

struct Unk_DllBattle_0004BA78_Sub26C {
    Unk_DllBattle_0004BA78_Sub26C() : m_4(0), m_14(0), m_15(2) {}
    u32 m_0;
    u32 m_4;
    u8 unk_8[0xC];
    u8 m_14;
    u8 m_15;
    u8 unk_16[2];
};

class Unk_DllBattle_0004BA78_Sub284 {
public:
    Unk_DllBattle_0004BA78_Sub284();
    u32 m_0[0x23C / 4];
};

class Unk_DllBattle_0004BA78_Sub4C0 {
public:
    Unk_DllBattle_0004BA78_Sub4C0();
    u32 m_0[0x1D8 / 4];
};

class Unk_DllBattle_0004BA78_Sub774 {
public:
    Unk_DllBattle_0004BA78_Sub774() : m_28(0), m_30(1), m_34(0), m_38(0), m_3C(0) {}
    virtual void vf0();
    u8 unk_4[0x24];
    u32 m_28;
    u8 unk_2C[4];
    u8 m_30;
    u8 unk_31[3];
    void *m_34;
    void *m_38;
    void *m_3C;
};

class Unk_DllBattle_0004BA78_Sub7F4 {
public:
    Unk_DllBattle_0004BA78_Sub7F4() : m_10(0), m_18(1) {}
    virtual void vf0();
    u8 unk_4[0xC];
    u32 m_10;
    u8 unk_14[4];
    u8 m_18;
    u8 unk_19[3];
};

class Unk_DllBattle_0004BA78_Sub810 {
public:
    Unk_DllBattle_0004BA78_Sub810() : m_10(0), m_18(1) {}
    virtual void vf0();
    u8 unk_4[0xC];
    u32 m_10;
    u8 unk_14[4];
    u8 m_18;
    u8 unk_19[0xF];
};

struct Unk_DllBattle_0004BA78_Sub890 {
    Unk_DllBattle_0004BA78_Sub890() : m_4(0xFFFF), m_8(0), m_AC(-1) {}
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u8 unk_C[0x20];
    Unk_DllBattle_0004BA78_Elem14 m_2C[6];
    u8 unk_A4[8];
    s32 m_AC;
    u8 unk_B0[9];
    u8 m_B9;
    u8 unk_BA[2];
};

class Unk_DllBattle_0004BA78_Obj {
public:
    Unk_DllBattle_0004BA78_Obj(const Unk_DllBattle_0004BA78_Param &param);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(Unk_main_Heap *heap, void *work);
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }

    u8 unk_4[8];
    Unk_DllBattle_00017D68 *m_C;
    Unk_DllBattle_00017D68Slot *m_10;
    Unk_DllBattle_00017D68Group *m_14;
    u8 m_18;
    u8 unk_19[0x11B];
    Unk_DllBattle_0004BA78_Elem4 m_134;
    u8 unk_138[0x88];
    Unk_DllBattle_0004BA78_Elem4 m_1C0[2];
    u8 unk_1C8[0x40];
    Unk_DllBattle_0004BA78_ElemC m_208[2];
    Unk_DllBattle_0004BA78_ElemC m_220[2];
    Unk_DllBattle_0004BA78_ElemC m_238[2];
    u8 unk_250[0x1C];
    Unk_DllBattle_0004BA78_Sub26C m_26C;
    Unk_DllBattle_0004BA78_Sub284 m_284;
    Unk_DllBattle_0004BA78_Sub4C0 m_4C0;
    u8 m_698;
    u8 unk_699[0x5B];
    Unk_DllBattle_0004BA78_ElemC m_6F4[1];
    u8 unk_700[0x74];
    Unk_DllBattle_0004BA78_Sub774 m_774;
    Unk_DllBattle_0004BA78_Sub774 m_7B4;
    Unk_DllBattle_0004BA78_Sub7F4 m_7F4;
    Unk_DllBattle_0004BA78_Sub810 m_810;
    u8 m_838;
    u8 unk_839[0xF];
    Unk_DllBattle_0004BA78_Elem4 m_848;
    u8 unk_84C[0x3C];
    u32 m_888;
    u8 unk_88C[4];
    Unk_DllBattle_0004BA78_Sub890 m_890;
    Unk_DllBattle_0004BA78_Sub890 m_94C;
    u8 unk_A08[0x298];
    u8 m_CA0;
    u8 unk_CA1[0xF];
};

#endif
