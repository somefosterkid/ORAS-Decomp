#ifndef INCLUDE_DLLFIELD_UNK_000C35E8_H
#define INCLUDE_DLLFIELD_UNK_000C35E8_H
#include "types.h"

// the object kept at +0x20 and +0x68 (slots 2 and 3 are called with the word at +0x1C)
class Unk_000C35E8_Proc {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *heap);
    virtual void vf3(void *heap);
};

struct Unk_000C35E8_Area {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

// the three views of the shared buffer at +0x28
struct Unk_000C35E8_Result {
    u8 unk_0[0x1c];
    s32 m_1c;
    s32 m_20;
    u8 unk_24[4];
    Unk_000C35E8_Area m_28;
};

struct Unk_000C35E8_ListParam {
    u8 unk_0[8];
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    Unk_000C35E8_Area m_18;
    u8 unk_28[0x20];
    s32 m_48;
    u8 unk_4c[4];
    u8 m_50;
    u8 unk_51[7];
};

struct Unk_000C35E8_MsgParam {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
};

struct Unk_000C35E8_Ref {
    u8 unk_0[0x24];
    s32 m_24;
};

struct Unk_000C35E8_Work {
    u8 unk_0[0x18];
    Unk_000C35E8_Ref *m_18;
    void *m_1c;
    Unk_000C35E8_Proc *m_20;
    u8 unk_24[4];
    void *m_28;
    s32 m_2c;
    u8 m_30;
    u8 unk_31[0x23];
    s32 m_54;
    u32 m_58;
    s32 m_5c;
    s32 m_60;
    s32 m_64;
    Unk_000C35E8_Proc *m_68;
    u8 unk_6c[0x14];
    Unk_000C35E8_Area m_80;
    s32 m_90;
    u8 unk_94[4];
    u8 m_98;
};
#endif
