#ifndef DLLKAWAIGARIARRANGE_UNK_DLLKAWAIGARIARRANGE_VTABLE_000086BC_H
#define DLLKAWAIGARIARRANGE_UNK_DLLKAWAIGARIARRANGE_VTABLE_000086BC_H
#include "types.h"

#include "DllKawaigariArrange/Unk_DllKawaigariArrange_vtable_000086E8.h"
#include "Unk_main_vtable_005DD490.h"

// The classes, their fields and names are guesses: only the offsets are the game's.

struct Unk_DllKawaigariArrange_Pair {
    void* m_0;
    void* m_4;
};

struct Unk_DllKawaigariArrange_Entry {
    u8 unk_0[0xC];
    Unk_DllKawaigariArrange_Pair* m_c;
    u8 unk_10[0x30];
    void* m_40;
};

// the object the arranger owns
struct Unk_DllKawaigariArrange_Holder {
    u8 unk_0[0x4];
    s32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    s32 m_10;  // +0x10, classgrow: game access sites
    s32 m_14;  // +0x14, classgrow: game access sites
    s32 m_18;  // +0x18, classgrow: game access sites
    u8 unk_1C[0x18];
    Unk_DllKawaigariArrange_Entry* m_34;
    Unk_main_vtable_005DD490 m_38;
};

struct Unk_DllKawaigariArrange_vtable_000086BC : Unk_DllKawaigariArrange_vtable_000086E8 {
    virtual ~Unk_DllKawaigariArrange_vtable_000086BC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    void* m_20;
    Unk_DllKawaigariArrange_Holder* m_24;
};

#endif
