// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5D38_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5D38_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5AE4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EAC.h"
#include "iface/Unk_iface_app_tool_ButtonManager_IButtonCallback.h"
#include "Unk_Tiny65.h"
#include "DllBattle/Sheet0034CE9C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5D38_Poly {
    virtual void vf0(u32 a1);
    virtual void vf1(u32 a1, u32 a2);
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
    virtual void vf13(u32 a1);
};

// what slot 6 is handed: copied into +0xd4
struct Unk_DllBattle_0009D21C_Data {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u16 m_c;
    u8 m_e;
};

// the button tables at data_DllBattle_000D9730, 0x44 bytes each
struct Unk_DllBattle_000D9730_Row {
    u8 unk_0[4];
    u8 items[0x40];
};
extern const Unk_DllBattle_000D9730_Row data_DllBattle_000D9730[];

// module DllBattle; vtable of 10 slots
// RTTI: ...::TripleWazaSelect
//   base btl::app::IWazaSelect at +0x0 (Unk_DllBattle_vtable_000E5AE4)
//   base btl::app::BallIcon at +0xe8 (Unk_DllBattle_vtable_000E5EAC)
//   base ...::IButtonCallback at +0xf0
// secondary vptr at +0xe8 (vtable DllBattle:000E5D44, 2 slots)
// secondary vptr at +0xf0 (vtable DllBattle:000E5D54, 5 slots)
class Unk_DllBattle_vtable_000E5D38 : public Unk_DllBattle_vtable_000E5AE4,
    public Unk_DllBattle_vtable_000E5EAC, public Unk_iface_app_tool_ButtonManager_IButtonCallback {
public:
    virtual ~Unk_DllBattle_vtable_000E5D38();  // slots 0,1
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    Unk_0014D580 *m_f4;  // +0xf4
    u32 m_f8;  // +0xf8, a handle of the manager at +0x1c
    Unk_main_Sheet0034CE9C *m_fc;  // +0xfc
    Unk_Tiny65_E *m_100;  // +0x100
    u8 m_104;
    u8 m_105;
    u8 m_106;
    u8 unk_107[0x1];
    void *m_108;  // +0x108
};

// 32-bit layout: 0x10c bytes (highest member seen)
#endif
