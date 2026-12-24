#ifndef UNK_SPARRESULT698_H
#define UNK_SPARRESULT698_H
#include "types.h"
struct Unk_SparData698 {
    u8 m_0[2];
    u8 m_2;
    u8 m_3;
    f32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    u8 m_14[0xc];
    void *m_20;
    u8 m_24[0x14];
    void *m_38;
    u8 m_3c[4];
    s32 m_40;
};
class Unk_SparIface698 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void *arg);
};
struct Unk_SparPane698 {
    u8 m_0[0x90];
    void *m_90;
    void *m_94;
};
struct Unk_SparPair698 {
    s32 m_0;
    s32 m_4;
    void Set(s32 a, s32 b) { m_0 = a; m_4 = b; }
};
struct Unk_SparView698 {
    void *m_0;
    void *m_4;
    u8 m_8[8];
    Unk_SparPane698 *m_10;
    Unk_SparPair698 m_14;
    Unk_SparIface698 *m_1c;
};
struct Unk_SparViewRef698 {
    Unk_SparView698 *m_0;
};
struct Unk_SparFar698 {
    u8 m_0[0x1c8d4];
    u8 m_1c8d4[4];
};
struct Unk_SparSys698 {
    u8 m_0[0x1c];
    Unk_SparFar698 **m_1c;
};
struct Unk_SparRec698 {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u16 m_8;
    u16 m_a;
};
struct Unk_SparPrize698 {
    u16 m_0;
    u16 m_2[3];
};
struct Unk_SparEntry698 {
    u16 m_0;
    u16 m_2;
    f32 m_4;
    u32 m_8;
};
class Unk_SparList698 {
public:
    virtual ~Unk_SparList698();
};
struct Unk_SparResult698 {
    Unk_SparSys698 *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    u8 m_10[4];
    void *m_14;
    Unk_SparData698 *m_18;
    u8 m_1c[0xc];
    Unk_SparViewRef698 *m_28;
    u8 m_2c[4];
    void *m_30;
    u8 m_34[0x1c];
    s32 m_50;
    u32 m_54;
    u8 m_58[4];
    s32 m_5c;
    s32 m_60;
    s32 m_64;
    u8 m_68;
    u8 m_69;
    u8 m_6a[2];
    s32 m_6c;
    s8 m_70;
    u8 m_71;
    u8 m_72;
    u8 m_73;
    u8 m_74[0x94];
    Unk_SparRec698 m_108;
    u8 m_114[0x14];
    u32 m_128;
};
#endif
