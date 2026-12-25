#ifndef INCLUDE_DLLSANGOSTAFFROLL_UNK_SANGOSTAFFROLL_DEMO_H
#define INCLUDE_DLLSANGOSTAFFROLL_UNK_SANGOSTAFFROLL_DEMO_H

#include "DllSequence/Unk_SeqDemo.h"
class Unk_DllSangoStaffroll_vtable_00006650;

struct Unk_SangoStaffroll_Config {
    u8 m_0[0x10];
    void *m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1c;
    u8 m_20;
};

struct Unk_SangoStaffroll_Demo : Unk_SeqDemo_Screen<Unk_SangoStaffroll_Config> {
    u8 m_b0;
    u8 m_b1[7];
    u8 m_b8;
    u8 m_b9[7];
    u8 m_c0;
    u8 m_c1[3];
    u32 m_c4;
};

struct Unk_SangoStaffroll_HandlerTable {
    bool (Unk_DllSangoStaffroll_vtable_00006650::*m_steps[3])();
    void (Unk_SangoStaffroll_Demo::*m_handler[10])();
};
extern "C" const Unk_SangoStaffroll_HandlerTable data_DllSangoStaffroll_00006008;

struct Unk_SangoStaffroll_Entry {
    u32 m_0;
    s32 m_4;
};
extern "C" const Unk_SangoStaffroll_Entry data_DllSangoStaffroll_00006168[24];

#endif
