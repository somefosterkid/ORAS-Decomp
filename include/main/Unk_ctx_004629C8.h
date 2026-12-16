#ifndef INCLUDE_UNK_CTX_004629C8_H
#define INCLUDE_UNK_CTX_004629C8_H
#include "types.h"
#include "Unk_Words.h"
#include "main/Unk_sub_0045CF08_Arg0.h"

typedef Unk_Words<14> Unk_Block14;

struct Unk_Ifc104C {
    virtual void v0();
    virtual void v1();
    virtual void v2(u32 a);
};

struct Unk_Ifc18 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual u32 v3();
};

struct Unk_Sub3418 {
    u8 m_00[8];
    u32 m_08;
    u32 m_0C;
    u8 m_10[0x44 - 0x10];
    Unk_Words<2> m_44;
    void SetTime(u32 lo, u32 hi) { m_08 = lo; m_0C = hi; }
};

// the big shared state object
struct Unk_State004629C8 {
    u8 m_0000[0xEF0];
    u8 m_0EF0[4];
    Unk_Block14 m_0EF4[4];
    u8 m_0FD4[0x104C - 0xFD4];
    Unk_Ifc104C m_104C;
    u8 m_1050[0x3418 - 0x1050];
    Unk_Sub3418 m_3418;
    u8 m_3468[0x12B20 - 0x3468];
    u8 m_12B20[0x15394 - 0x12B20];
    Unk_sub_0045CF08_Arg0 m_15394;
};

struct Unk_Ctx004629C8 {
    Unk_State004629C8* m_00;
    u8 m_04[0x10];
    u32 m_14;
    Unk_Ifc18* m_18;
    u8 m_1C[4];
    void* m_20;
    u8 m_24[0x1C];
    Unk_Block14 m_40[4];
    u8 m_120[0x178 - 0x120];
    Unk_Words<2>* m_178;
};

void sub_004629C8(Unk_Ctx004629C8* ctx);

#endif
