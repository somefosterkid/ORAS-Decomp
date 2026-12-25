// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D787C_H
#define INCLUDE_UNK_MAIN_VTABLE_005D787C_H

#include "types.h"
#include "InlineAtomic.h"
#include "main/Unk_main_0017874C.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D787C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    void AddRef() { AtomicInc(&mRefs); }
    s32 mRefs;  // +0x4
};

class Unk_163EB4;

// module code.bin; vtable of 5 slots
// RTTI: ...::ProtocolCallContext
//   base nn::nex::CallContext at +0x0
class Unk_main_vtable_005D787C : public Unk_main_0017874C {
public:
    Unk_main_vtable_005D787C(Unk_main_vtable_005D787C_Poly *target);
    virtual ~Unk_main_vtable_005D787C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(State state, Unk_main_0017874C_Result result, u32 store);  // slot 3
    virtual void vf4();  // slot 4
    u32 m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 2 fn
    u32 m_68;  // +0x68
    void * m_6c;  // +0x6c, 1 fn
    Unk_163EB4 *m_70;  // +0x70, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    Unk_main_vtable_005D787C_Poly *m_74;  // +0x74, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
