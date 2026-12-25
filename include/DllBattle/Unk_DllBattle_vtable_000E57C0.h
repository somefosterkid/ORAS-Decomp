// typeinfer: was generated; edited by hand since, no longer regenerated (g6t3489: members from the constructor 0x000AD1A8)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E57C0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E57C0_H

#include "types.h"

class Unk_DllBattle_vtable_000E57E0;
struct Unk_DllBattle_Sub190;
struct Unk_DllBattle_Sub190_80;
struct Unk_DllBattle_Sub190_84;
struct Unk_DllBattle_Obj;

// module DllBattle; vtable of 2 slots
// RTTI: btl::BtlvUiActSelect
class Unk_DllBattle_vtable_000E57C0 {
public:
    inline Unk_DllBattle_vtable_000E57C0(Unk_DllBattle_vtable_000E57E0 *view, Unk_DllBattle_Sub190 *ui);  // DllBattle/BtlvUiInit.h
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x10];
    Unk_DllBattle_vtable_000E57E0 *m_14;  // the battle view
    Unk_DllBattle_Sub190 *m_18;           // the screen that owns the part
    u32 m_1c;
    u32 m_20;
    Unk_DllBattle_Sub190_80 *m_24;
    Unk_DllBattle_Sub190_84 *m_28;
    Unk_DllBattle_Obj *m_2c;
    inline void ClearMark(u8 i);  // DllBattle/BtlvUiInit.h
    inline void SetMark(u8 i, u8 count, u8 mark, u8 last);
    u8 m_30;
    u8 m_31[3];  // three marks, cleared one by one
    u8 m_34[3];
    u8 m_37;
    u8 m_38;
    u8 unk_39[0x6];
    u8 m_3f;
    u8 m_40;
    u8 m_41;
    u8 unk_42[0x2];
    u8 m_44;
    u8 m_45[4];
};

#endif
