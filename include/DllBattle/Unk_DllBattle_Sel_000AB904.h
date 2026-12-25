#ifndef DLLBATTLE_UNK_DLLBATTLE_SEL_000AB904_H
#define DLLBATTLE_UNK_DLLBATTLE_SEL_000AB904_H
#include "types.h"
union Unk_DllBattle_IdList_000AB904 {
    u32 m_words[2];
    u8 m_ids[8];
};
struct Unk_DllBattle_Tables_000AB904 {
    u8 unk_0[0x84];
    Unk_DllBattle_IdList_000AB904 m_84;
    Unk_DllBattle_IdList_000AB904 m_8c;
};
struct Unk_DllBattle_Mode_000AB904 {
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
    virtual int vf25();
};
struct Unk_DllBattle_Target_000AB904 {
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
    virtual int vf10(u8 id);
    u8 unk_4[0x20];
    signed char m_24 : 8;
    signed char Get24() const;  // removed getter of m_24
    u8 unk_25[0xb4];
    u8 m_d9;
    u8 GetD9() const;  // removed getter of m_d9
    u8 m_da;
    u8 GetDA() const;  // removed getter of m_da
};
struct Unk_DllBattle_Sel_000AB904 {
    Unk_DllBattle_Mode_000AB904 *m_0;
    u8 unk_4[0x34];
    u32 m_38;
    u8 unk_3c[0x18];
    u32 m_54;
    u8 unk_58[0x2c];
    Unk_DllBattle_Target_000AB904 *m_84;
    u8 unk_88[0xb];
    u8 m_93;
};
#endif
