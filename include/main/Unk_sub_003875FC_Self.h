#ifndef UNK_SUB_003875FC_SELF_H
#define UNK_SUB_003875FC_SELF_H
#include "types.h"

struct Unk_sub_003875FC_Arg1;

struct Unk_sub_003875FC_Node {
    u8 m_unk0[0xb8];
    s32 m_b8;
};

struct Unk_sub_003875FC_Obj {
    u8 m_unk0[8];
    Unk_sub_003875FC_Node *m_8;
};

struct Unk_sub_003875FC_Desc {
    u8 m_0;
    u8 m_1;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_sub_003875FC_Param {
    u8 m_type;
    u8 m_mode;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    Unk_sub_003875FC_Param() : m_type(0), m_mode(0), m_4(0), m_8(0), m_c(0) {}
};

struct Unk_sub_003875FC_State {
    s32 m_0;
    u32 m_4;
    u32 m_8;
    void Set(s32 a, u32 b, u32 c) {
        m_0 = a;
        m_4 = b;
        m_8 = c;
    }
};

class Unk_sub_003875FC_Self {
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
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    u8 m_unk4[0x1c];
    Unk_sub_003875FC_Obj *m_20;
    u8 m_unk24[0x60];
    Unk_sub_003875FC_State m_84;
};

#endif
