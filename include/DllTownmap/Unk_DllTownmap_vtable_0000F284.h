// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F284_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F284_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

class Unk_DllField_vtable_00107604;

// module DllTownmap; vtable of 12 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
// member object Unk_main_vtable_005DCC40 at +0x0 (constructed after the vptr store)
// RTTI: app::townmap::MessageView; base app::ui::UIView at +0x0 (Unk_main_vtable_005DCCE8); base app::ui::UIInputListener at +0x74 (Unk_DllTownmap_vtable_0000F12C)
// secondary vptr at +0x74 (vtable DllTownmap:0000F2BC, 7 slots)
class Unk_DllTownmap_vtable_0000F284 : public Unk_main_vtable_005DCCE8 {
public:
    Unk_DllTownmap_vtable_0000F284(Unk_DllField_vtable_00107604 *a1, u32 a2);  // ctor DllTownmap:00003510
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllTownmap_vtable_0000F284();  // slots 5,6
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    u8 unk_B6[0x36];
};

// allocated with size 0xec at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_DllTownmap_vtable_0000F284_size_check[(sizeof(Unk_DllTownmap_vtable_0000F284) == 0xec) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
