// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLDIALOGCOMMON_VTABLE_00001248_H
#define INCLUDE_UNK_DLLDIALOGCOMMON_VTABLE_00001248_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"
#include "DllDialogCommon/Unk_DllDialogCommon_UIInputListener.h"

struct Unk_DllDialogCommon_vtable_00001208;
class Unk_main_vtable_005DD490;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllDialogCommon_vtable_00001248_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllDialogCommon; vtable of 14 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::dialog::ViewWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
//   base ...::UIInputListener at +0x74
// secondary vptr at +0x74 (vtable DllDialogCommon:00001288, 7 slots)
class Unk_DllDialogCommon_vtable_00001248 : public Unk_main_vtable_005DCCE8, public Unk_DllDialogCommon_UIInputListener {
public:
    Unk_DllDialogCommon_vtable_00001248(Unk_main_vtable_005DD490 *heap, u8 mode, const u8 *text, s32 a4);  // ctor DllDialogCommon:00000900
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllDialogCommon_vtable_00001248();  // slots 5,6
    virtual bool vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    u8 unk_78[0x4];
    Unk_DllDialogCommon_vtable_00001208 *m_7c;  // +0x7c, the system that owns the view
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation size 0x80 is smaller than the members seen
#endif
