#ifndef INCLUDE_UNK_DLLFIELD_000E473C_H
#define INCLUDE_UNK_DLLFIELD_000E473C_H
#include "types.h"
#include "DllField/Unk_DllField_000E24F0.h"
// Classes around DllField 000E473C. Names are by role or address; only the slots and offsets it touches are known.

// 8-byte record constructed by sub_DllField_00001F20
struct Unk_DllField_E473C_Pair {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllField_E473C_Elem : public Unk_DllField_E24F0_Elem {
    u8 m_4[0x1c - 4];
};
// the 0x14 byte record handed to sub_DllField_00001F28
struct Unk_DllField_E473C_Param {
    u8 m_0;
    s32 m_4;
    Unk_DllField_E473C_Elem* m_8;
    s32 m_c;
    s32 m_10;
    Unk_DllField_E473C_Param() : m_0(0), m_4(0), m_8(0), m_c(0), m_10(0) {}
};
// the 0x160 byte object
struct Unk_DllField_E473C_View {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Setup(Unk_DllField_E24F0_Env* env, Unk_DllField_E24F0_Arg* arg, Unk_DllField_E24F0_Data* data, s32 a,
                       Unk_DllField_E473C_Pair* pair);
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
    virtual void vf47();
    virtual void SetItemC0(u32 i, Unk_DllField_E473C_Elem* elem);
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void SetItemD4(u32 i, f32 v);
    u8 m_4[0x160 - 4];
};
// first argument after this
struct Unk_DllField_E473C_Out {
    Unk_DllField_E473C_Elem* m_0;
    Unk_DllField_E473C_View* m_4;
    u8 m_8;
};
#endif
