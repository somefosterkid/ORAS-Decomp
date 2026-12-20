// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFRIENDENTRY_VTABLE_0000339C_H
#define INCLUDE_UNK_DLLFRIENDENTRY_VTABLE_0000339C_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllFriendEntry_vtable_0000339C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2);
    virtual void vf2();
    virtual void vf3();
};

// module DllFriendEntry; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: ...::DialogViewWork
//   base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8)
class Unk_DllFriendEntry_vtable_0000339C : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllFriendEntry_vtable_0000339C();  // ctor DllFriendEntry:00002030
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual ~Unk_DllFriendEntry_vtable_0000339C();  // slots 5,6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11(u32 a1, u32 a2);  // slot 11 (parameters: lower bound from code)
    u8 unk_74[0x4];
    u8 m_78;  // +0x78, 1 fn
    u8 unk_79[0x3];
    Unk_DllFriendEntry_vtable_0000339C_Poly *m_7c;  // +0x7c, 4 fn, slots called 0x4
    u8 unk_80[0x35];
    u8 m_b5;  // +0xb5, 1 fn
};

// 32-bit layout: at least 0xb6 bytes (highest member seen); allocation sites disagree or are absent
#endif
