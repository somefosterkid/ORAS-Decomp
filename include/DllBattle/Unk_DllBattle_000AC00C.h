#ifndef UNK_DLLBATTLE_000AC00C_H
#define UNK_DLLBATTLE_000AC00C_H
#include "types.h"
class Unk_DllBattle_000AC00C_Effect {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(int a);
    u8 unk_4[0x20];
    signed char m_24 : 8;
};
struct Unk_DllBattle_000AC00C_Marks {
    u8 unk_0[0x30];
    u8 m_30;
    u8 m_31[3];
    u8 m_34[3];
};
struct Unk_DllBattle_000AC00C_Sub {
    u8 unk_0[9];
    u8 m_9[6][5];
    u8 unk_27[0x29];
    Unk_DllBattle_000AC00C_Effect *m_50;
    u8 unk_54[0x1F];
    u8 m_73;
    u8 unk_74[8];
    u8 m_7c[6];
    u8 m_82;
};
class Unk_DllBattle_000AC00C {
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
    virtual u8 vf37(u8 a);
    u8 unk_4[0x58];
    Unk_DllBattle_000AC00C_Marks m_5c;
    u8 unk_93[0xB1];
    Unk_DllBattle_000AC00C_Sub m_144;
};
#endif
