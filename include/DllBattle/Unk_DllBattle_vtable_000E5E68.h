// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5E68_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5E68_H

#include "types.h"
#include "gfl/grp/RenderTargetController.h"
#include "Unk_Tiny65.h"

struct Unk_DllBattle_Global_104AC8 {
    u32 m_0;
    u32 m_4;
};
extern Unk_DllBattle_Global_104AC8 g_DllBattle_104AC8;
class Unk_DllBattle_vtable_000E5E68;
void f_DllBattle_0005BB9C(u8 a);
void f_DllBattle_000584D4(gfl::grp::RenderTargetController* c, u32 a);
void f_DllBattle_0007CA64();
#include "proto/sub_0034B424.h"
void sub_00365720(u8* self, gfl::grp::RenderTargetController* c, u32 n, u32 g, u32 id);
#include "proto/sub_0014EA9C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5E68_Poly {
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
};

// module DllBattle; vtable of 7 slots
class Unk_DllBattle_vtable_000E5E68 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u8 a1);  // slot 6 (parameters: lower bound from code)
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5E68_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0xab];
    Unk_DllBattle_vtable_000E5E68_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    u8 m_d4;  // +0xd4, 2 fn
    u8 m_d5;  // +0xd5, 2 fn
    u8 unk_D6[0x2];
    gfl::grp::RenderTargetController *m_d8;  // +0xd8, 6 fn
    u32 m_dc;  // +0xdc, 2 fn
    u8 *m_e0;  // +0xe0, 4 fn, slots called 0x4
    Unk_Tiny65_E *m_e4;  // +0xe4, 4 fn
    u8 m_e8;  // +0xe8, 2 fn
    u8 m_e9;  // +0xe9, 2 fn
    u8 m_ea;  // +0xea, 2 fn
};

// 32-bit layout: at least 0xeb bytes (highest member seen); allocation sites disagree or are absent
#endif
