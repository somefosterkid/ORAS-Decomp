// btl::app::IActionSelect (RTTI), the interface base of Unk_DllBattle_vtable_000E5B10 (btl::app::ActionSelect). Its
// members are the ones the derived constructor sets before it stores its own vtables, so they belong to this base's
// inlined constructor.
#ifndef INCLUDE_IFACE_UNK_IFACE_BTL_APP_IACTIONSELECT_H
#define INCLUDE_IFACE_UNK_IFACE_BTL_APP_IACTIONSELECT_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

struct Unk_DllBattle_vtable_000E5B10_Poly;

class Unk_iface_btl_app_IActionSelect : public Unk_DllBattle_vtable_000E5E8C {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_iface_btl_app_IActionSelect(Unk_main_Heap *heap0, u32 id0, u32 size0, Unk_main_Heap *heap1, u32 id1,
                                             u32 size1, Unk_DllBattle_ScreenPos pos)
        : Unk_DllBattle_vtable_000E5E8C(heap0, id0, size0, heap1, id1, size1, pos)
    {
        m_d4 = 0;
        m_d8 = 0;
        m_dc = 0;
        m_e0 = 0;
        m_e4 = 0;
        m_e8 = 0;
        m_ec = 0;
        m_f0 = 0;
        m_f4 = 0;
        m_f8 = 0;
        m_fc = 7;
    }
    u8 unk_CC[0x4];
    Unk_DllBattle_vtable_000E5B10_Poly *m_d0;  // +0xd0, slots called 0x4
    u32 m_d4;
    u32 m_d8;
    u32 m_dc;
    u32 m_e0;
    u32 m_e4;
    u32 m_e8;
    u32 m_ec;
    u32 m_f0;
    u32 m_f4;
    u32 m_f8;
    u8 m_fc;  // +0xfc
};

#endif
