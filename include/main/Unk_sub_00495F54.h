#ifndef INCLUDE_MAIN_UNK_SUB_00495F54_H
#define INCLUDE_MAIN_UNK_SUB_00495F54_H
#include "types.h"

struct Unk_main_Node_00495F54 {
    u8 pad_0[0x5c];
    u8 m_5c[0x64];
    Unk_main_Node_00495F54 *m_c0;
    u8 m_c4;
    u8 m_c5;
    void SetC5(u8 v);  // removed setter of m_c5
};
typedef Unk_main_Node_00495F54 Unk_sub_00495F54_Node;

struct Unk_sub_00495F54_Entry {
    u8 pad_0[0xc0];
    const char *m_c0;
};

struct Unk_sub_00495F54_Model {
    u8 pad_0[0x40];
    u8 *m_40;
    u8 pad_44[4];
    u8 m_48;
    u8 pad_49[3];
    u16 m_4c;
    u8 pad_4e[0x92];
    Unk_main_Node_00495F54 *m_e0;
};

struct Unk_sub_00495F54_Res {
    u32 m_0;
    void *m_4;
};

struct Unk_sub_00495F54_Pair {
    void *m_0;
    void *m_4;
};

class Unk_sub_00495F54_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int vf5();
    u8 pad_4[8];
    Unk_sub_00495F54_Res *m_c;
    u8 pad_10[0x21b4];
    Unk_sub_00495F54_Pair m_21c4;
};

struct Unk_sub_00495F54_Slot {
    u8 pad_0[0x20];
    Unk_sub_00495F54_Source *m_20;
};

struct Unk_sub_00495F54_Table {
    u32 m_0;
    Unk_sub_00495F54_Slot *m_4[20];
};

struct Unk_sub_00495F54_Manager {
    u8 pad_0[0x3c];
    Unk_sub_00495F54_Table *m_3c;
};

class Unk_sub_00495F54_Self {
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
    u8 m_4;
    u8 m_5;
    u8 pad_6[6];
    Unk_sub_00495F54_Res *m_c;
    u8 pad_10[4];
    s32 m_14;
    u8 pad_18[4];
    u32 m_1c;
    u32 m_20;
    u8 pad_24[8];
    u16 m_2c;
    u8 pad_2e[0x3e];
    void *m_6c;
    u8 pad_70[0x160];
    void *m_1d0;
    u8 pad_1d4[0x200];
    void *m_3d4;
    u8 pad_3d8[0xa8];
    void *m_480;
    u8 pad_484[0x564];
    Unk_sub_00495F54_Model *m_9e8;
    Unk_main_Node_00495F54 *m_9ec;
    Unk_main_Node_00495F54 *m_9f0;
};
#endif
