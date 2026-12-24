#ifndef MAIN_UNK_SUB_MAIN_0038CB5C_H
#define MAIN_UNK_SUB_MAIN_0038CB5C_H
#include "types.h"
#include "Unk_main_vtable_005DBC74.h"
struct Unk_main_vtable_005DB6A0;

struct Unk_sub_main_0038CB5C_Kind;
struct Unk_sub_main_0038CB5C_Handle;

// the object a list node refers to (only the slots called here are known)
class Unk_sub_main_0038CB5C_Item {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();
    virtual void vf7();
    virtual s32 vf8();
    virtual Unk_main_vtable_005DB6A0 *vf9();
};

class Unk_sub_main_0038CB5C_Material {
public:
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
    virtual void vf20();
    virtual Unk_sub_main_0038CB5C_Kind *vf21();
};

class Unk_sub_main_0038CB5C_Device {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_sub_main_0038CB5C_Handle *vf3();
    virtual void vf4(u8 a1);
};

struct Unk_sub_main_0038CB5C_BitSet {
    u32 m_0;
    u8 *m_4;
};

struct Unk_sub_main_0038CB5C_Node {
    Unk_sub_main_0038CB5C_Item *m_0;
    u32 m_4;
    s16 m_8;
    Unk_sub_main_0038CB5C_BitSet *m_c;
    u32 m_10;
    Unk_sub_main_0038CB5C_Node *m_14;
};

struct Unk_sub_main_0038CB5C_Head {
    u8 pad_0[0xc];
    u8 m_c[0x14];
    Unk_sub_main_0038CB5C_Node *m_20;
};

struct Unk_sub_main_0038CB5C_Desc {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_sub_main_0038CB5C_Entry {
    Unk_sub_main_0038CB5C_Desc *m_0;
    Unk_sub_main_0038CB5C_Material *m_4;
    u32 m_8;
};

struct Unk_sub_main_0038CB5C_Param {
    u32 m_0;
    u32 m_4;
};

struct Unk_sub_main_0038CB5C_State {
    u8 pad_0[0x28];
    Unk_sub_main_0038CB5C_Param *m_28;
    u8 m_2c;
    u8 m_2d;
};

struct Unk_sub_main_0038CB5C_Context {
    u8 pad_0[0xc];
    u32 m_c;
    u32 m_10;
    Unk_sub_main_0038CB5C_Device *m_14;
};

struct Unk_sub_main_0038CB5C_Self {
    u8 pad_0[0x20];
    s16 m_20;
    u8 pad_22[0xe];
    Unk_sub_main_0038CB5C_Entry *m_30;
    u8 pad_34[8];
    Unk_sub_main_0038CB5C_Context *m_3c;
    Unk_sub_main_0038CB5C_State *m_40;
};
#endif
