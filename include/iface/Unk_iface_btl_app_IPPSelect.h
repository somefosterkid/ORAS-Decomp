// btl::app::IPPSelect (RTTI), the interface base of Unk_DllBattle_vtable_000E5F04. Its members are the ones the derived
// constructor sets before it stores its own vtable, so they belong to this base's inlined constructor.
#ifndef INCLUDE_IFACE_UNK_IFACE_BTL_APP_IPPSELECT_H
#define INCLUDE_IFACE_UNK_IFACE_BTL_APP_IPPSELECT_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

struct Unk_DllBattle_vtable_000E5F04_Poly;

class Unk_iface_btl_app_IPPSelect : public Unk_DllBattle_vtable_000E5E8C {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_iface_btl_app_IPPSelect(Unk_main_Heap *heap0, u32 id0, u32 size0, Unk_main_Heap *heap1, u32 id1, u32 size1,
                                         Unk_DllBattle_ScreenPos pos)
        : Unk_DllBattle_vtable_000E5E8C(heap0, id0, size0, heap1, id1, size1, pos)
    {
        m_d4=0;
        m_d8=2;
        m_d9=0;
    }
    u8 unk_CC[0x4];
    Unk_DllBattle_vtable_000E5F04_Poly *m_d0;  // +0xd0, 2 fn, slots called 0x4
    void * m_d4;  // +0xd4, 1 fn
    u8 m_d8;  // +0xd8, 2 fn
    u8 m_d9;  // +0xd9, 1 fn
    u8 unk_DA[0x2];
};

#endif
