#ifndef INCLUDE_DLLPOROCCASE_UNK_POROCCASE_DEMO_H
#define INCLUDE_DLLPOROCCASE_UNK_POROCCASE_DEMO_H

#include "DllSequence/Unk_SeqDemo.h"

struct Unk_PorocCase_Config {
    u8 m_0[0x10];
    void *m_10;
};

struct Unk_PorocCase_Demo : Unk_SeqDemo_Screen<Unk_PorocCase_Config> {
    u8 m_b0;
};

// a (kind, value) pair naming one place of the case
struct Unk_PorocCase_Place {
    s32 m_kind;
    s32 m_value;
};
// where the cursor stands (the object DllPorocCase:00008F68 reads; its other members are not known)
struct Unk_PorocCase_Cursor {
    u8 unk_0[0xd0];
    s32 m_kind;   // +0xd0
    s32 m_value;  // +0xd4
};

struct Unk_PorocCase_HandlerTable {
    u32 m_0[3];
    Unk_PorocCase_Place m_place[6];
    void (Unk_PorocCase_Demo::*m_handler[10])();
};
extern "C" const Unk_PorocCase_HandlerTable data_DllPorocCase_0000F000;

// Constant block of the module: the setup the player starts from is at +4.
struct Unk_PorocCase_SetupBlock {
    u32 m_0;
    Unk_SeqDemo_Setup m_setup;
};
extern "C" const Unk_PorocCase_SetupBlock data_DllPorocCase_00010000;

extern "C" const u8 data_DllPorocCase_000149F8[];

#endif
