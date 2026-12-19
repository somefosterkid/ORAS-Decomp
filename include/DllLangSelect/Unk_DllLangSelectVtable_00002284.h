#ifndef DLLLANGSELECT_UNK_DLLLANGSELECTVTABLE_00002284_H
#define DLLLANGSELECT_UNK_DLLLANGSELECTVTABLE_00002284_H
#include "types.h"

#include "DllLangSelect/Unk_DllLangSelectVtable_000022B0.h"
#include "Unk_main_vtable_005DD490.h"

// The classes, their fields and names are guesses: only the offsets are the game's.

struct Unk_DllLangSelect_Item {
    void* m_0;
    void* m_4;
    u8 unk_8[4];
    u8 m_c;
    void* m_10;
    void* m_14;
    u8 m_18;
};

// the object the language select owns
struct Unk_DllLangSelect_Holder {
    u8 unk_0[0x4];
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0xc];
    Unk_DllLangSelect_Item** m_18;
    Unk_main_vtable_005DD490 m_1c;
};

struct Unk_DllLangSelectVtable_00002284 : Unk_DllLangSelectVtable_000022B0 {
    virtual ~Unk_DllLangSelectVtable_00002284();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    void* m_20;
    Unk_DllLangSelect_Holder* m_24;
};

#endif
