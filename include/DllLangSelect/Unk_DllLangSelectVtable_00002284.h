#ifndef DLLLANGSELECT_UNK_DLLLANGSELECTVTABLE_00002284_H
#define DLLLANGSELECT_UNK_DLLLANGSELECTVTABLE_00002284_H
#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

#include "Unk_main_vtable_005DD490.h"
#include "HeapNew.h"
#include "DllLangSelect/Unk_DllLangSelect_batch4607.h"

// The classes, their fields and names are guesses: only the offsets are the game's.

struct Unk_DllLangSelect_Item {
    void* m_0;
    Unk_DllLangSelect_Obj04* m_4;
    Unk_DllLangSelect_Obj08* m_8;
    u8 m_c;
    Unk_DllLangSelect_Obj10* m_10;
    Unk_main_vtable_005DCD20_Obj* m_14;
    u8 m_18;
};

// the object the language select owns
struct Unk_DllLangSelect_Holder {
    // g6t964: built inline by the Proc ctor (DllLangSelect:00001A54) on the Proc's heap
    Unk_DllLangSelect_Holder(void *param) : m_18(0) { /*P*/ m_0 = param; m_c = 0; /*E*/ }
    void *m_0;  // the Proc's param
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;
    u32 m_10;  // read by DllLangSelect:00000990
    u8 unk_14[0x4];
    Unk_DllLangSelect_Item** m_18;
    Unk_main_vtable_005DD490 m_1c;
};

struct Unk_DllLangSelectVtable_00002284 : public Unk_main_vtable_005D4794 {
    Unk_DllLangSelectVtable_00002284(void *param);  // DllLangSelect:00001A54
    virtual ~Unk_DllLangSelectVtable_00002284();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    void* m_20;
    Unk_DllLangSelect_Holder* m_24;
};

#endif
