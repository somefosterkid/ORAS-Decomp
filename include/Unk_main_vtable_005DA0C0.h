// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA0C0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA0C0_H

#include "types.h"
#include "Unk_main_vtable_005D5F88.h"


// module code.bin; vtable of 22 slots
// base object Unk_main_vtable_005D5F88 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::SecureConnectionProtocolClient; base nn::nex::ClientProtocol at +0x0 (Unk_main_vtable_005D5F88)
class Unk_main_vtable_005DA0C0 : public Unk_main_vtable_005D5F88 {
public:
    Unk_main_vtable_005DA0C0();  // ctor code.bin:0029A14C
    virtual ~Unk_main_vtable_005DA0C0();  // slots 0,1
    virtual void vf20();  // slot 20
    virtual void vf21();  // slot 21
};

// allocated with size 0x44 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DA0C0_size_check[(sizeof(Unk_main_vtable_005DA0C0) == 0x44) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
