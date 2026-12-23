#ifndef INCLUDE_UNK_DLLBATTLE_00063DE8_H
#define INCLUDE_UNK_DLLBATTLE_00063DE8_H
#include "types.h"

// text handle built by sub_DllBattle_00001668 and given to sub_DllBattle_00064AAC (0x14 bytes)
struct Unk_DllBattle_00063DE8_Text {
    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u32 m_c;
    u32 m_10;
};

// object with the pane getter in vtable slot 10 and a visibility bit at +0xb7
struct Unk_DllBattle_00063DE8_View {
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
    virtual void *vf10(u32 index);
    u8 unk_4[0xb3];
    u8 m_b7_0 : 1;
    u8 m_b7_1 : 7;
};

struct Unk_DllBattle_00063DE8_Data {
    u8 unk_0[0x9b8];
    u32 m_9b8;
};

struct Unk_DllBattle_00063DE8_Owner {
    u8 unk_0[0x80];
    void *m_80;
    u8 unk_84[0x10c];
    Unk_DllBattle_00063DE8_Data *m_190;
};

struct Unk_DllBattle_00063DE8_Self {
    void *m_0;
    Unk_DllBattle_00063DE8_Owner *m_4;
    void *m_8;
    void *m_c;
    u8 unk_10[0x10];
    Unk_DllBattle_00063DE8_View *m_20;
};
#endif
