#ifndef DLLFIELD_UNK_DLLFIELD_000BD6E0_H
#define DLLFIELD_UNK_DLLFIELD_000BD6E0_H
#include "types.h"
#include "InlineCopy.h"

typedef CopyBlock<s32, 4> Unk_BD6E0_Place;

struct Unk_BD6E0_Part {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_C;
};

class Unk_BD6E0_Task {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *src);
    virtual s32 vf3(void *src);
};

class Unk_BD6E0_Area {
public:
    virtual Unk_BD6E0_Place vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual s32 vf8(const Unk_BD6E0_Place *place, s32 zone);
};

union Unk_BD6E0_Work {
    s32 m_words[14];
    struct {
        s32 m_0;
        s32 m_4;
        s32 m_8;
        s32 m_C;
        u8 m_10;
        u8 m_11[0x17];
        s32 m_28;
        u8 m_2C;
        u8 m_2D;
    } f;
};

struct Unk_BD6E0_Owner {
    u8 m_0[0x24];
    void *m_24;
};

struct Unk_BD6E0_Self {
    u8 m_0[0x18];
    Unk_BD6E0_Owner *m_18;
    void *m_1C;
    Unk_BD6E0_Task *m_20;
    u8 m_24[4];
    Unk_BD6E0_Work *m_28;
    s32 m_2C;
    u8 m_30;
    u8 m_31[0x17];
    Unk_BD6E0_Area *m_48;
    u8 m_4C[8];
    s32 m_54;
    s32 m_58;
    s32 m_5C;
    void *m_60;
    void *m_64;
};
#endif
