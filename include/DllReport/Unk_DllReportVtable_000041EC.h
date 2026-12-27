// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLREPORTVTABLE_000041EC_H
#define INCLUDE_UNK_DLLREPORTVTABLE_000041EC_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"


// module DllReport; vtable of 17 slots
// RTTI: app::report::MainSystem
//   base ...::PGLConnectorListener at +0x0
// what the report Proc is started with: its parent heap at +4
struct Unk_DllReportProcParam {
    u32 m_0;
    Unk_main_Heap *m_4;
    u32 m_8;
    struct Unk_main_struct_003665DC *m_c;
    s8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u8 m_14;
    u8 m_15;
};

class Unk_DllReportVtable_000041EC {
public:
    Unk_DllReportVtable_000041EC(Unk_DllReportProcParam *param);  // DllReport:00002450
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1, u32 a2, u32 a3);  // slot 1 (parameters: lower bound from code)
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12(u32 a1, u32 a2);  // slot 12 (parameters: lower bound from code)
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14
    virtual ~Unk_DllReportVtable_000041EC();  // slots 15,16 (vtables.csv: D1 0x253C, D0 0x251C)
    s32 StepSend();  // DllReport:00001E14
    s32 SetState(s32 state, bool off, bool on) { m_50 = state; m_a4 = 0x1e; m_44 = off; m_a0 = on; return 5; }
    s32 NextState(s32 state, u8 on) { m_50 = state; m_44 = 0; m_a0 = on; m_a4 = 0x1e; return 5; }
    struct Unk_DllBattleMatch_Ctx *m_4;  // +0x4, 1 fn
    void * m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, classgrow: game access sites
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, classgrow: game access sites
    u32 m_20;  // +0x20, classgrow: game access sites
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, classgrow: game access sites
    struct Unk_sub_004EA29C_Arg0 *m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, classgrow: game access sites
    s8 m_34;  // +0x34, classgrow: game access sites
    u8 unk_35[0x3];
    u32 m_38;  // +0x38, 1 fn
    u32 m_3c;  // +0x3c, classgrow: game access sites
    void *m_40;  // +0x40, classgrow: game access sites
    u8 m_44;  // +0x44, 1 fn
    u8 unk_45[0x3];
    Unk_DllReportProcParam *m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 3 fn
    u32 m_50;  // +0x50, 2 fn
    u32 m_54;  // +0x54, 1 fn
    Unk_main_vtable_005DD490 m_58;  // +0x58..0x70: member object, the destructor destroys it (code.bin:003610B0)
    u8 m_70;  // +0x70, classgrow: game access sites
    u8 m_71;  // +0x71, classgrow: game access sites
    u8 m_72;  // +0x72, classgrow: game access sites
    u8 m_73;  // +0x73, 3 fn
    u8 m_74;  // +0x74, 3 fn
    u8 unk_75[0x3];
    u32 m_78;  // +0x78, 1 fn
    u32 m_7c;  // +0x7c, classgrow: game access sites
    u32 m_80;  // +0x80, classgrow: game access sites
    void *m_84;  // +0x84, classgrow: game access sites
    u32 m_88;  // +0x88, classgrow: game access sites
    u32 m_8c;  // +0x8c, classgrow: game access sites
    u32 m_90;  // +0x90, classgrow: game access sites
    u32 m_94;  // +0x94, 1 fn
    u8 unk_98[0x4];
    u32 m_9c;  // +0x9c, classgrow: game access sites
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 1 fn
    void * m_a8;  // +0xa8, 2 fn
    u8 unk_AC[0x8];
    u32 m_b4;  // +0xb4, classgrow: game access sites
    u32 m_b8;  // +0xb8, classgrow: game access sites
    u8 m_bc;  // +0xbc, 1 fn
    u8 unk_BD[0x3];
    u32 m_c0;  // +0xc0, 1 fn
    u32 m_c4;  // +0xc4, 1 fn
};

// 32-bit layout: at least 0xc8 bytes (highest member seen); allocation sites disagree or are absent
#endif
