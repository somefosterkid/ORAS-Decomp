#ifndef INCLUDE_UNK_SUB_MAIN_004345F0_OBJECT_H
#define INCLUDE_UNK_SUB_MAIN_004345F0_OBJECT_H
#include "types.h"
#include "Unk_main_vtable_005DB290.h"
#include "main/sub_main_003016E0.h"

// cleared by its constructor
struct Unk_sub_main_004345F0_Block {
    u8 m_0[0x1260];
    Unk_sub_main_004345F0_Block() { sub_main_003016E0(m_0, sizeof(m_0)); }
};

struct Unk_sub_main_004345F0_Rsa {
    Unk_main_vtable_005DB290 m_0;
    Unk_sub_main_004345F0_Rsa() { m_0.m_8 = 0; }
};

struct Unk_sub_main_004345F0_Timer {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_sub_main_004345F0_Timer() : m_0(0), m_4(0x7530), m_8(0) {}
};

// vtable data_005E015C
class Unk_sub_main_004345F0_Object {
public:
    Unk_sub_main_004345F0_Object();
    virtual void vf0(u32 a1);
    virtual void vf1();
    virtual void vf2();
    virtual ~Unk_sub_main_004345F0_Object();
    u8 m_4;
    u8 m_5;
    u8 unk_6[0x10a];
    Unk_sub_main_004345F0_Block m_110;
    u32 m_1370;
    u32 m_1374;
    u32 m_1378;
    u32 m_137c;
    u32 m_1380;
    u8 unk_1384[0x200];
    Unk_sub_main_004345F0_Rsa m_1584;
    u32 m_1594;
    u32 m_1598;
    Unk_sub_main_004345F0_Timer m_159c;
    u8 m_15a8[0x1300];
    u32 m_28a8;
    u8 m_28ac[0x200];
    u8 m_2aac;
    u8 unk_2aad[0x3];
    u32 m_2ab0;
    u32 m_2ab4;
};
#endif
