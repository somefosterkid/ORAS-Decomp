// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLGAMESYNC_VTABLE_000044F4_H
#define INCLUDE_UNK_DLLGAMESYNC_VTABLE_000044F4_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllGameSync/Unk_DllGameSync_UIInputListener.h"
#include "DllGameSync/Unk_DllGameSync_PGLConnectorListener.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGameSync_vtable_000044F4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllGameSync; vtable of 21 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: ...::GameSyncProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base ...::UIInputListener at +0x20
//   base ...::PGLConnectorListener at +0x24
class Unk_DllGameSync_vtable_000044F4 : public Unk_main_vtable_005D4794, public Unk_DllGameSync_UIInputListener, public Unk_DllGameSync_PGLConnectorListener {
public:
    Unk_DllGameSync_vtable_000044F4();  // ctor DllGameSync:00002FD4
    virtual ~Unk_DllGameSync_vtable_000044F4();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    virtual bool InputState(void *src, bool busy);  // slot 12: overrides Unk_DllGameSync_UIInputListener (its slot 0)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1, u32 a2, u32 a3);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16
    virtual void vf17(u32 a1);  // slot 17 (parameters: lower bound from code)
    virtual void vf18(u32 a1, u32 a2);  // slot 18 (parameters: lower bound from code)
    virtual void vf19(u32 a1, u32 a2);  // slot 19 (parameters: lower bound from code)
    virtual void PGLConnectorListener_vf13(u32 a1, u32 a2, u32 a3);  // slot 20: overrides Unk_DllGameSync_PGLConnectorListener (its slot 13)
    u8 unk_28[0x4];
    u32 m_2c;  // +0x2c, 2 fn
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0xc];
    Unk_DllGameSync_vtable_000044F4_Poly *m_40;  // +0x40, 5 fn, slots called 0x18
    u8 unk_44[0x4];
    u32 m_48;  // +0x48, 1 fn
    u8 m_4c;  // +0x4c, 1 fn
    u8 m_4d;  // +0x4d, 1 fn
    u8 unk_4E[0x2];
    u8 m_50;  // +0x50, 2 fn
    u8 unk_51[0x3];
    u32 m_54;  // +0x54, 1 fn
    u8 m_58;  // +0x58, 1 fn
    u8 m_59;  // +0x59, 5 fn
    u8 unk_5A[0x2];
    u32 m_5c;  // fieldinfer: +0x5c, 3 fn (asm)
    u8 unk_60[0x14];
    void *m_74;  // fieldinfer: +0x74, 1 fn (asm)
    u8 unk_78[0x8];
    u32 m_80;  // fieldinfer: +0x80, 2 fn (asm)
    u8 unk_84[0x1];
    u8 m_85;  // +0x85, 1 fn
    u8 unk_86[0x2];
    u8 m_88;  // fieldinfer: +0x88, 2 fn (asm)
    u8 unk_89[0x3];
    u32 m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    u8 unk_90[0x9];
    u8 m_99;  // fieldinfer: +0x99, 2 fn (asm)
    u8 unk_9A[0x22];
    u8 m_bc;  // +0xbc, 4 fn
    u8 m_bd;  // +0xbd, classgrow: game access sites
    u8 m_be;  // +0xbe, classgrow: game access sites
    u8 m_bf;  // +0xbf, 1 fn
    u32 m_c0;  // +0xc0, 1 fn
    u32 m_c4;  // +0xc4, 2 fn
    u8 m_c8;  // +0xc8, 1 fn
    u8 unk_C9[0xf];
    u8 m_d8;  // +0xd8, 1 fn
    u8 m_d9;  // +0xd9, 2 fn
    u8 unk_DA[0x1];
    u8 m_db;  // +0xdb, classgrow: game access sites
    void * m_dc;  // +0xdc, 3 fn
    u8 m_e0;  // +0xe0, 2 fn
    u8 m_e1;  // +0xe1, 4 fn
    u8 unk_E2[0x6];
    u32 m_e8;  // +0xe8, classgrow: game access sites
    u32 m_ec;  // +0xec, classgrow: game access sites
    u32 m_f0;  // +0xf0, 1 fn
    Unk_DllGameSync_vtable_000044F4_Poly *m_f4;  // +0xf4, 2 fn, slots called 0x10
    void * m_f8;  // +0xf8, 1 fn
    void * m_fc;  // +0xfc, 1 fn
    void * m_100;  // +0x100, 1 fn
    u8 m_104;  // +0x104, 3 fn
    u8 unk_105[0x3];
    u32 m_108;  // +0x108, 1 fn
    u8 m_10c;  // +0x10c, 1 fn
    u8 unk_10D[0x3];
    u32 m_110;  // +0x110, classgrow: game access sites
    Unk_DllGameSync_vtable_000044F4_Poly *m_114;  // +0x114, 5 fn, slots called 0x4
    u32 m_118;  // +0x118, classgrow: game access sites
    u32 m_11c;  // +0x11c, classgrow: game access sites
    u32 m_120;  // +0x120, classgrow: game access sites
    u8 m_124;  // +0x124, classgrow: game access sites
    u8 unk_125[0x1];
    u16 m_126;  // +0x126, classgrow: game access sites
    u16 m_128;  // +0x128, classgrow: game access sites
    u8 unk_12A[0x2];
    u32 m_12c;  // +0x12c, 1 fn
    u8 m_130;  // +0x130, classgrow: game access sites
    u8 m_131;  // +0x131, 1 fn
    u8 unk_132[0x2];
    u32 m_134;  // +0x134, classgrow: game access sites
    u32 m_138;  // +0x138, 3 fn
};

// 32-bit layout: at least 0x13c bytes (highest member seen); allocation sites disagree or are absent
#endif
