#ifndef UNK_POROCCASE_BB14_H
#define UNK_POROCCASE_BB14_H
#include "types.h"
#include "Unk_Rec20_003660DC.h"
#include "main/Unk_004C4E08.h"

struct Unk_PorocCase_Bb14Entry {
    u16 m_0;
    u16 m_2;
    u8 m_4;
};

struct Unk_PorocCase_Bb14List {
    Unk_PorocCase_Bb14Entry m_entries[128];
    u8 m_count;
};

class Unk_PorocCase_Bb14Child {
public:
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
};

class Unk_PorocCase_Bb14 : public Unk_004C4E08 {
public:
    u8 unk_5C[0x18];
    s32 m_74;
    u8 m_78[8];
    u8 m_80[4];
    void *m_84;
    u8 unk_88[0x20];
    void *m_A8;
    s32 m_AC;
    Unk_PorocCase_Bb14Child *m_B0;
    void *m_B4;
    f32 m_B8;
    f32 m_BC;
    u8 unk_C0[4];
    f32 m_C4;
    u8 unk_C8[0xC];
    f32 m_D4;
    u8 unk_D8[4];
    s32 m_DC;
    s32 m_E0;
    u16 m_E4;
    void *m_E8;
    void *m_EC;
    u8 unk_F0[4];
    f32 m_F4;
    u8 unk_F8[8];
    f32 m_100;
    u8 unk_104[4];
    f32 m_108;
    u8 unk_10C[4];
    f32 m_110;
    u8 unk_114[0xA];
    s16 m_11E;
    u8 unk_120[4];
    Unk_PorocCase_Bb14List *m_124;
    Unk_PorocCase_Bb14List m_128;
};

struct Unk_PorocCase_Bb14Arg {
    void *m_0;
    void *m_4;
};

struct Unk_PorocCase_Bb14Data {
    u8 unk_0[0x334];
    Unk_Rec20_003660DC m_334;
    Unk_Rec20_003660DC m_348;
};

struct Unk_PorocCase_Bb14ListParam {
    void *m_0;
    void *m_4;
    void *m_8;
    const void *m_C;
    s32 m_10;
    const void *m_14;
    const void *m_18;
    const void *m_1C;
    s32 m_20;
    s32 m_24;
    s32 m_28;
    s32 m_2C;
    s16 m_30;
    s16 m_32;
    s16 m_34;
    s16 m_36;
    s16 m_38;
    s16 m_3A;
    s16 m_3C;
    s16 m_3E;
    u8 m_40;
    void *m_44;
    s32 *m_48;
    s32 m_4C;
    s32 m_50;
    u16 m_54;
    u8 m_56;
};

struct Unk_PorocCase_Bb14ViewParam {
    void *m_0;
    void *m_4;
    u8 unk_8[0x18];
    f32 m_20;
    f32 m_24;
    f32 m_28;
    u8 unk_2C[0x18];
    void *m_44;
    u8 unk_48[4];
    void *m_4C;
    s32 m_50;
};
#endif
