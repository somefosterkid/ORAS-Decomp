#ifndef DLLSPARRING_UNK_DLLSPARRING_THIS_00015C28_H
#define DLLSPARRING_UNK_DLLSPARRING_THIS_00015C28_H

#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "DllSparring/Tbl.h"
#include "proto/sub_DllSparring_00000238.h"
#include "proto/sub_DllSparring_00000290.h"

// The class and field names are guesses: only the offsets and vtable slots are the game's.

struct Unk_DllSparring_Slot16 {
    s32 m_0;
    u8 unk_4[0xc];
};

// bounds-checked array of 16-byte records
struct Unk_DllSparring_SlotList {
    Unk_DllSparring_Slot16 *m_0;
    s32 m_4;

    void Clear(s32 i) {
        if (m_4 <= i)
            sub_DllSparring_00000238(0, 0, 0);
        else
            m_0[i].m_0 = 0;
    }
};

// starts with the table sub_DllSparring_0000AF50 searches
struct Unk_DllSparring_Stock {
    Tbl m_0;
    s32 m_8;
    s32 *m_C;   // used count per kind
    s32 *m_10;  // limit per kind
};

// data_DllSparring_0001847C
struct Unk_DllSparring_Global_00015C28 {
    u8 unk_0[0x54];
    s32 m_54;
};

struct Unk_DllSparring_Env_00015C28 {
    u32 m_0;
    Unk_DllSparring_Stock *m_4;
    s32 m_8;
    Unk_DllSparring_SlotList *m_C;
};

struct Unk_DllSparring_Arg_00015C28 {
    u8 unk_0[0xc];
    Unk_DllSparring_Env_00015C28 *m_C;
};

struct Unk_DllSparring_Part_00015C28 {
    u8 unk_0[0x38];
    u8 m_38;
};

class Unk_DllSparring_this_00015C28 {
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
    virtual Vec3Ret vf14();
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
    virtual void vf37();
    virtual void vf38(s32 on);

    void PlayHitSe() {
        if (m_100.m_38)
            sub_DllSparring_00000290(0x1000FE, 0, -1, 0);
        else
            sub_DllSparring_00000290(m_C4 ? 0x1000ED : 0x1000EC, 0, -1, 0);
    }

    s32 m_4;      // state
    u8 unk_8[0x8];
    f32 m_10;
    f32 m_14;
    f32 m_18;
    u8 unk_1C[0x4];
    f32 m_20;
    f32 m_24;
    u8 unk_28[0x18];
    Vec3 m_40;
    u8 unk_4C;
    u8 m_4D;
    u8 unk_4E[0x2];
    f32 m_50;
    s32 m_54;
    u8 unk_58[0x60];
    f32 m_B8;
    f32 m_BC;
    s32 m_C0;
    u8 m_C4;
    u8 unk_C5[0x7];
    s32 m_CC;
    u8 unk_D0[0x30];
    Unk_DllSparring_Part_00015C28 m_100;
};

#endif
