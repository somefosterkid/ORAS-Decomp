// hierbase (g6t925): primary base known only from RTTI (btl::app::IWazaInfo). No vtable of its own in the game (armcc
// stores no vptr for an abstract base), so its 7 slots are the smallest vtable of its 3 derived classes
// (tools/g6/fhier.py, evidence: shared); each slot is declared as most derived headers declare it, '= 0' where
// no derived class inherits the base's own function. Data members are still declared in the derived classes.
#ifndef INCLUDE_IFACE_UNK_IFACE_BTL_APP_IWAZAINFO_H
#define INCLUDE_IFACE_UNK_IFACE_BTL_APP_IWAZAINFO_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"

// the object deleted through its vtable by the derived destructors
struct Unk_iface_btl_app_IWazaInfo_Poly {
    virtual ~Unk_iface_btl_app_IWazaInfo_Poly();  // slots 0,1
};

class Unk_iface_btl_app_IWazaInfo : public Unk_DllBattle_vtable_000E5E8C {
public:
    //softfp-evidence: the callers move the position in r3 and stack words; DllBattle:00057FA8 loads it with vldmia
    __softfp Unk_iface_btl_app_IWazaInfo(Unk_main_Heap *heap0, u32 id0, u32 size0, Unk_main_Heap *heap1, u32 id1,
                                         u32 size1, Unk_DllBattle_ScreenPos pos)
        : Unk_DllBattle_vtable_000E5E8C(heap0, id0, size0, heap1, id1, size1, pos)
    {
        m_d4 = 0;
        m_d8 = 0;
        m_dc = 5;
    }
    virtual ~Unk_iface_btl_app_IWazaInfo() {}  // slots 0,1
    virtual void vf2() = 0;  // slot 2
    virtual void vf3() = 0;  // slot 3
    virtual void vf4(u32 a1) = 0;  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5
    virtual void vf6(u32 a1) = 0;  // slot 6
    // the constructor of WazaInfo sets these before it stores its own vtable: the base's inlined constructor
    u8 unk_CC[0x4];
    Unk_iface_btl_app_IWazaInfo_Poly *m_d0;  // +0xd0
    u32 m_d4;  // +0xd4
    u32 m_d8;  // +0xd8
    u8 m_dc;   // +0xdc
    u8 unk_DD[0x3];
};

#endif
