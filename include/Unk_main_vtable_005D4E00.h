// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4E00_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4E00_H

#include "types.h"
#include "Unk_main_RootObject.h"


// module code.bin; vtable of 2 slots
// RTTI: nn::nex::LocalClock
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005D4E00 : public Unk_main_RootObject {
public:
    Unk_main_vtable_005D4E00();  // ctor code.bin:00203910
#ifdef UNK_MAIN_VTABLE_005D4E00_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005D4E00();  // slots 0,1
#else
    virtual ~Unk_main_vtable_005D4E00() { Finalize(); }
#endif
    __forceinline void Finalize() {}  // no code: only an empty destructor body would drop the vtable store
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
