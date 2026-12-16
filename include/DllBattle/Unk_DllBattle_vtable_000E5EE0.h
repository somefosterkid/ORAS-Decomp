// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5EE0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5EE0_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "Unk_main_small_00353EDC.h"
#include "DllField/Unk_DllField_Misc3.h"

// 28-byte rows of the table at data_DllBattle_000D81C0 (only +8 is read here)
struct Unk_DllBattle_CategoryRow28 {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 unk_c[4];
};
extern const Unk_DllBattle_CategoryRow28 data_DllBattle_000D81C0[];

struct Unk_DllBattle_Params12 {
    u8 m_kind;
    u8 unk_1[0x3];
    u32 m_4;
    u32 m_8;
};

class Unk_DllBattle_vtable_000E5EE0;
u32 f_DllBattle_000A1A24(Unk_DllBattle_vtable_000E5EE0* self);
void sub_003016E0(void* dst, u32 size, u32 a, void* b);
void sub_003016E0(void* dst, u32 size);  // two-argument callers (field)
void f_DllBattle_00053594(Unk_DllBattle_vtable_000E5EE0* self, u8 a, u8 b);
void f_DllBattle_00053500(Unk_DllBattle_vtable_000E5EE0* self);
void f_DllBattle_000533B4(Unk_DllBattle_vtable_000E5EE0* self);
void f_DllBattle_0005335C(Unk_DllBattle_vtable_000E5EE0* self);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5EE0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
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
    virtual void vf12(u32 a1);
};

// module DllBattle; vtable of 7 slots
// RTTI: btl::app::ItemList
//   base btl::app::IItemList at +0x0
class Unk_DllBattle_vtable_000E5EE0 {
public:
    virtual ~Unk_DllBattle_vtable_000E5EE0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(const Unk_DllBattle_Params12* p);  // slot 6
    u8 m_4[0x8];
    void * m_c;  // +0xc, 2 fn
    u8 unk_10[0xc];
    u32 m_1c;  // +0x1c, 2 fn
    Unk_DllBattle_vtable_000E5EE0_Poly *m_20;  // +0x20, 1 fn, slots called 0x30
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0xab];
    Unk_DllBattle_vtable_000E5EE0_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    Unk_DllBattle_Params12 m_d4;  // +0xd4..0xdf
    u8 m_e0;  // +0xe0, 2 fn
    u8 unk_E1[0x3];
    u32 m_e4;  // +0xe4, 1 fn
    gfl::grp::RenderTargetController *m_e8;  // +0xe8, 6 fn
    u32 m_ec;  // +0xec, 2 fn
    Unk_DllBattle_vtable_000E5EE0_Poly *m_f0;  // +0xf0, 4 fn, slots called 0x4
    Unk_Tiny65_E *m_f4;  // +0xf4, 3 fn
    u8 m_f8[0x210];
    u32 m_308;  // +0x308, 2 fn
    u8 m_30c;  // +0x30c, 2 fn
    u8 m_30d;  // +0x30d, 1 fn
    u8 m_30e;  // +0x30e, 1 fn
    u8 m_30f;  // +0x30f, 2 fn
};

// 32-bit layout: at least 0x310 bytes (highest member seen); allocation sites disagree or are absent
#endif
