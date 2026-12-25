#ifndef INCLUDE_MAIN_UNK_G6T4867_H
#define INCLUDE_MAIN_UNK_G6T4867_H
#include "types.h"
#include "Vec3.h"

// Objects of the functions at 0x003893C8..0x0038B594; class names are unknown.
struct Unk_main_003893C8_Object {
    u8 m_0[0x7c];
    Vec3 m_7c;
    u32 m_88;
};
struct Unk_main_003893C8_Owner {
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
    virtual Unk_main_003893C8_Object *vf10();
};
struct Unk_main_00389F1C_Entry {
    u8 m_0[8];
    s32 m_8;
    s32 m_c;
    s32 m_10;
};
struct Unk_main_00389F1C_Table {
    u8 m_0[2];
    u16 m_2;
    u8 m_4[2];
    u16 m_6;
    u8 m_8;
    u8 m_9;
    u8 m_a[6];
    Unk_main_00389F1C_Entry **m_10;
    Unk_main_00389F1C_Entry **m_14;
    Unk_main_00389F1C_Entry **m_18;
};
struct Unk_main_00389F1C_Owner {
    u8 m_0[0x38];
    Unk_main_00389F1C_Table *m_38;
};
struct Unk_main_0038A328_Slot {
    f32 m_0;
    f32 m_4;
    s32 m_8;
};
struct Unk_main_0038A328_Table {
    u8 m_0[0x28];
    Unk_main_0038A328_Slot m_28[4];
};
struct Unk_main_0038A328_Owner {
    u8 m_0[0x50];
    Unk_main_0038A328_Table *m_50;
};
#endif
