#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5D94_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5D94_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5AE4.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EAC.h"
#include "iface/Unk_iface_app_tool_ButtonManager_IButtonCallback.h"
#include "Unk_Tiny65.h"

// module DllBattle; vtable of 10 slots
// RTTI: ...::RotationWazaSelect
//   base btl::app::IWazaSelect at +0x0 (Unk_DllBattle_vtable_000E5AE4)
//   base btl::app::BallIcon at +0xe8 (Unk_DllBattle_vtable_000E5EAC)
//   base ...::IButtonCallback at +0xf0
// secondary vptr at +0xe8 (vtable DllBattle:000E5DA0, 2 slots)
// secondary vptr at +0xf0 (vtable DllBattle:000E5DB0, 5 slots)
// Same layout as its sibling TripleWazaSelect (Unk_DllBattle_vtable_000E5D38).
class Unk_DllBattle_vtable_000E5D94 : public Unk_DllBattle_vtable_000E5AE4,
    public Unk_DllBattle_vtable_000E5EAC, public Unk_iface_app_tool_ButtonManager_IButtonCallback {
public:
    virtual ~Unk_DllBattle_vtable_000E5D94();  // slots 0,1
    virtual void vf9(u32 a1);  // slot 9 (parameters: lower bound from code)
    Unk_0014D580 *m_f4;  // +0xf4
    u32 m_f8;  // +0xf8, a handle of the manager at +0x1c
    Unk_DllBattle_vtable_000E5E8C_Part *m_fc;  // +0xfc
    Unk_Tiny65_E *m_100;  // +0x100
    u8 m_104;
    u8 m_105;
    u8 m_106;
    u8 unk_107[0x1];
    void *m_108;  // +0x108
};

#endif
