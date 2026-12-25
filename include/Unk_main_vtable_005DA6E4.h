// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA6E4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA6E4_H

#include "types.h"
#include "Unk_main_vtable_005D787C.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA6E4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1);
};

// module code.bin; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
//   base nn::nex::RootObject at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005DA6E4 : public Unk_main_RootObject {
public:
#ifdef UNK_MAIN_VTABLE_005DA6E4_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005DA6E4();  // slots 0,1
#else
    virtual ~Unk_main_vtable_005DA6E4() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    Unk_main_vtable_005DA6E4_Poly *m_4;  // +0x4, 2 fn, slots called 0xc
    Unk_main_vtable_005D787C *m_8;  // +0x8, 1 fn
    u8 unk_C[0x18];
    u32 m_24;  // +0x24, 1 fn
    u16 m_28;  // +0x28, 1 fn
    u8 unk_2A[0x2];
    u32 m_2c;  // +0x2c, 1 fn
};

// 32-bit layout: at least 0x30 bytes (highest member seen); allocation sites disagree or are absent
#endif
