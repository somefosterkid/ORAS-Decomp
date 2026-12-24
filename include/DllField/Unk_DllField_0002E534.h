#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0002E534_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0002E534_H
#include "types.h"

struct Unk_DllField_0002E534_Key {
    s32 m_0;
    s32 m_4;
    Unk_DllField_0002E534_Key() {}
    Unk_DllField_0002E534_Key(s32 a, s32 b) : m_0(a), m_4(b) {}
    void Set(s32 a, s32 b)
    {
        m_0 = a;
        m_4 = b;
    }
};

struct Unk_DllField_0002E534_Mtx33 {
    f32 m[3][3];
};

struct Unk_DllField_0002E534_Mtx34 {
    f32 m[3][4];
};

class Unk_DllField_0002E534_Model {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48(s32 a);
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4(s32 index, f32 value);
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void *a, void *b, s32 c, s32 index, Unk_DllField_0002E534_Key key);

    u8 pad_4[0xE0];
    u32 m_e4;
    u8 pad_e8[0x18];
    Unk_DllField_0002E534_Mtx34 m_100;
};

struct Unk_DllField_0002E534_Sys {
    u8 pad_0[0x34];
    void *m_34;
};

struct Unk_DllField_0002E534_World {
    u8 pad_0[0x100];
    Unk_DllField_0002E534_Sys *m_100;
    Unk_DllField_0002E534_Sys *GetSys() { return m_100; }
};

struct Unk_DllField_0002E534_Arg1 {
    u8 pad_0[0x48];
    Unk_DllField_0002E534_World *m_48;
};

struct Unk_DllField_0002E534_Self {
    u8 pad_0[0x18];
    void *m_18;
    s32 m_1c;
    s32 m_20;
    u8 pad_24[0x10];
    void *m_34;
    void *m_38;
    Unk_DllField_0002E534_Model *m_3c;
    u8 m_40[0x10];
    u8 m_50[0x1c];
    u8 m_6c[0x10];
    void *m_7c;
};
#endif
