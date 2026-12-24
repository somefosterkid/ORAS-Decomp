#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00031470_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00031470_H
#include "types.h"
struct FieldMoveMapData;

struct Unk_DllField_31470_Vec {
    f32 x;
    f32 y;
    f32 z;
};

// object at Unk_DllField_vtable_001078F8::m_44, the slots called here
struct Unk_DllField_31470_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(s32 a1);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(s32 a1, f32 a2);
};

struct Unk_DllField_31470_Owner {
    u8 pad_0[0xc];
    void *m_c;
};

struct Unk_DllField_31470_Sys {
    u8 pad_0[0x34];
    void *m_34;
};

struct Unk_DllField_31470_Work {
    u8 pad_0[0x100];
    Unk_DllField_31470_Sys *m_100;
    u8 pad_104[8];
    FieldMoveMapData *m_10c;
};

struct Unk_DllField_31470_Sub {
    u8 pad_0[0x28];
    u32 m_28;
};

struct Unk_DllField_31470_Arg {
    u8 pad_0[0x1c];
    Unk_DllField_31470_Sub *m_1c;
    u8 pad_20[0x28];
    Unk_DllField_31470_Work *m_48;
};
#endif
