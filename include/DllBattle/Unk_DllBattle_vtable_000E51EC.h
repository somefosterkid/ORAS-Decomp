// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E51EC_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E51EC_H

#include "types.h"

class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_Sub190;

struct Unk_DllBattle_vtable_000E51EC_Poly {
    virtual void vf0();
    virtual void Release();
};

// module DllBattle; vtable of 2 slots
// RTTI: btl::BtlvUiYesno
class Unk_DllBattle_vtable_000E51EC {
public:
    Unk_DllBattle_vtable_000E51EC(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui)
        : m_4(view), m_8(ui), m_c(0), m_10(0), m_14(0), m_15(0), m_16(2), m_1c(0), m_20(0), m_24(0), m_28(0), m_34(0),
          m_35(8), m_37(0)
        { m_38[0] = 0; m_38[1] = 0; m_38[2] = 0; m_38[3] = 0; m_38[4] = 0; }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    Unk_DllBattle_vtable_000E57E0 *m_4;
    Unk_DllBattle_Sub190 *m_8;
    u32 m_c;
    Unk_DllBattle_vtable_000E51EC_Poly *m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 unk_17[0x1];
    s8 m_18;
    u8 unk_19[0x3];
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 unk_2C[0x8];
    u8 m_34;
    u8 m_35;
    u8 unk_36;
    u8 m_37;
    u32 m_38[5];
    u8 unk_4C[0x8];
};

#endif
