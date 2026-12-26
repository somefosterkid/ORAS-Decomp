#ifndef INCLUDE_UNK_MAIN_00475E5C_H
#define INCLUDE_UNK_MAIN_00475E5C_H
#include "types.h"

// object with a test at vtable slot 47 (+0xbc), asked once per index
struct Unk_main_00475E5C_Item {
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
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual int vf47(s32 index);
};

struct Unk_main_00475E5C_Buf;
struct Unk_main_SlotPart;

struct Unk_main_00475E5C_BufRef {
    Unk_main_00475E5C_Buf *m_0;
    void Set(Unk_main_00475E5C_Buf *p) { m_0 = p; }
};

struct Unk_main_00475E5C_35C {
    u8 unk_0[0x3c];
};

struct Unk_main_00475E5C_398 {
    u8 unk_0[0x48];
};

struct Unk_main_00475E5C {
    u8 unk_0[0x20];
    s32 *m_20;
    u8 unk_24[0x4];
    Unk_main_SlotPart **m_28;
    u8 unk_2c[0x4];
    Unk_main_SlotPart **m_30;
    u8 unk_34[0x4];
    Unk_main_SlotPart **m_38;
    u8 unk_3c[0x194];
    Unk_main_00475E5C_Item *m_1d0;
    u8 unk_1d4[0x8];
    Unk_main_00475E5C_Item *m_1dc;
    u8 unk_1e0[0x4];
    Unk_main_00475E5C_Item *m_1e4;
    u8 unk_1e8[0x18];
    Unk_main_00475E5C_Buf *m_200;
    u8 unk_204[0x4];
    Unk_main_00475E5C_Buf *m_208;
    u8 unk_20c[0x10];
    Unk_main_00475E5C_BufRef m_21c;
    u8 unk_220[0x13c];
    Unk_main_00475E5C_35C m_35c;
    Unk_main_00475E5C_398 m_398;
    s32 m_3e0;
    u8 unk_3e4[0x40];
    void **m_424;
};
#endif
