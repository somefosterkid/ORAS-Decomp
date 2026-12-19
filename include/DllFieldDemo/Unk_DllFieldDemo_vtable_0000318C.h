#ifndef DLLFIELDDEMO_UNK_DLLFIELDDEMO_VTABLE_0000318C_H
#define DLLFIELDDEMO_UNK_DLLFIELDDEMO_VTABLE_0000318C_H
#include "types.h"

#include "DllFieldDemo/Unk_DllFieldDemo_vtable_000031B8.h"
#include "Unk_main_vtable_005DD490.h"

// The classes, their fields and names are guesses: only the offsets are the game's.

// the object the demo owns
struct Unk_DllFieldDemo_Holder {
    u8 unk_0[0x4];
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u32 m_c;  // +0xc, classgrow: game access sites
    u8 unk_10[0x4];
    void *m_14;  // +0x14, classgrow: game access sites
    Unk_main_vtable_005DD490 m_18;
};

struct Unk_DllFieldDemo_vtable_0000318C : Unk_DllFieldDemo_vtable_000031B8 {
    virtual ~Unk_DllFieldDemo_vtable_0000318C();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();  // slot 6 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf7();  // slot 7 (typeinfer: vtable of 9 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 9 slots in the binary)
    void* m_20;
    Unk_DllFieldDemo_Holder* m_24;
};

#endif
