// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EE4C_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EE4C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "iface/Unk_iface_app_tool_PaneList_CallBack.h"
#include "iface/Unk_iface_app_hologrammail_TouchbarViewListener.h"

struct HmEntry;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000EE4C_Poly {
    virtual void vf0();
    virtual void vf1();  // no argument (0000352C, 0000D000)
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual u32 vf7();
    virtual void vf8();
    virtual void vf9(u32 a1);
};

// module DllHologramMail; vtable of 25 slots
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::MailListView
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::CallBack at +0x74
//   base ...::TouchbarViewListener at +0x78
// secondary vptr at +0x74 (vtable DllHologramMail:0000EEB8, 4 slots)
// secondary vptr at +0x78 (vtable DllHologramMail:0000EED0, 1 slots)
class Unk_DllHologramMail_vtable_0000EE4C : public Unk_main_vtable_005DCCE8, public Unk_iface_app_tool_PaneList_CallBack, public Unk_iface_app_hologrammail_TouchbarViewListener {
public:
    Unk_DllHologramMail_vtable_0000EE4C();  // ctor DllHologramMail:00008E4C
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllHologramMail_vtable_0000EE4C();  // slots 5,6
    virtual bool vf7();  // slot 7 (as the base declares it; read from this class's code: u32 vf7())
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17(int unused, const HmEntry *table, u32 index, int arg);  // slot 17 (parameters: lower bound from code)
    virtual void vf18();  // slot 18
    virtual s32 OnTouchbar(s32 id);  // slot 19: overrides Unk_iface_app_hologrammail_TouchbarViewListener (its slot 0)
    virtual void vf20();  // slot 20
    virtual void vf21(u32 a1);  // slot 21
    virtual int vf22(int arg);  // slot 22
    virtual void vf23(int arg, int value);  // slot 23
    virtual void vf24();  // slot 24
    void * m_7c;  // +0x7c, 1 fn
    Unk_DllHologramMail_vtable_0000EE4C_Poly *m_80;  // +0x80, 1 fn, slots called 0x8
    u8 unk_84[0x4];
    void * m_88;  // +0x88, 4 fn
    Unk_DllHologramMail_vtable_0000EE4C_Poly *m_8c;  // +0x8c, 3 fn, slots called 0x18,0x1c,0x24
    void *m_90;  // fieldinfer: +0x90, 1 fn (asm)
    u32 m_94;  // +0x94, 1 fn
    void * m_98;  // +0x98, 4 fn
    u32 m_9c;  // +0x9c, 1 fn
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x3];
    u32 m_a4;  // +0xa4, 2 fn
    u8 m_a8;  // +0xa8, 2 fn
    u8 m_a9;  // +0xa9, 3 fn
    u8 unk_AA[0x2];
    Unk_DllHologramMail_vtable_0000EE4C_Poly *m_ac;  // +0xac, 4 fn, slots called 0x4
    u32 m_b0;  // +0xb0, 2 fn
    u8 unk_B4[0x1];
    u8 m_b5;  // +0xb5, 1 fn
    u8 unk_B6[0x2];
    Unk_DllHologramMail_vtable_0000EE4C_Poly *m_b8;  // +0xb8, 1 fn, slots called 0x4
    Unk_DllHologramMail_vtable_0000EE4C *m_bc;  // +0xbc, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    void * m_c0;  // +0xc0, 1 fn
};

// 32-bit layout: at least 0xc4 bytes (highest member seen); allocation sites disagree or are absent
#endif
