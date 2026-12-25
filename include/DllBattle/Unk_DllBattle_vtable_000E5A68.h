// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A68_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5A68_H

#include "types.h"
#include "DllBattle/BtlPokeSelectParam.h"
#include "DllBattle/Unk_DllBattle_vtable_000E57D0.h"

struct Unk_DllBattle_Sub190;

// module DllBattle; vtable of 2 slots
// RTTI: btl::BtlvUiPokeSelect
//   base btl::PokeListManager at +0x0 (Unk_DllBattle_vtable_000E57D0)
class Unk_DllBattle_vtable_000E5A68 : public Unk_DllBattle_vtable_000E57D0 {
public:
    Unk_DllBattle_vtable_000E5A68(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui)
        : Unk_DllBattle_vtable_000E57D0(view), m_38(view), m_3c(ui), m_40(0), m_44(0), m_48(0), m_4c(0), m_50(0), m_54(0), m_58(0), m_5c(0), m_60(0), m_64(0), m_68(0), m_6c(0), m_70(4), m_71(3), m_72(7), m_73(0), m_75(0), m_82(2) {
        m_84.m_0 = 0; m_84.m_flags = 0; m_84.m_8 = 0; m_84.m_c = 0;
    }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllBattle_vtable_000E57E0 *m_38;
    Unk_DllBattle_Sub190 *m_3c;
    u32 m_40;
    u32 m_44;
    u32 m_48;
    u32 m_4c;
    u32 m_50;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0_7 *m_54;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0_6 *m_58;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0_5 *m_5c;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0_4 *m_60;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0_3 *m_64;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0_2 *m_68;
    struct Unk_sub_DllBattle_0004E1BC_temp_r0 *m_6c;
    u8 m_70;
    u8 m_71;
    u8 m_72;
    u8 m_73;
    u8 unk_74;
    u8 m_75;
    u8 unk_76[0xc];
    u8 m_82;
    Unk_DllBattle_4DE0C_Param m_84;
};

#endif
