#ifndef UNK_MAIN_VTABLE_005DAD0C_H
#define UNK_MAIN_VTABLE_005DAD0C_H

#include "debug_out.h"
#include "types.h"
#include "Unk_main_RootObject.h"

// RTTI: nn::nex::Operation, 0x10 bytes: the derived classes place their own first member at +0x10
class Unk_main_vtable_005DAD0C : public Unk_main_RootObject {
public:
    Unk_main_vtable_005DAD0C();  // a constructor, code.bin:0022D2E8: it stores nothing but the vtable
    Unk_main_vtable_005DAD0C(void *owner);  // code.bin:00179C84
    // inlined into every derived destructor, where its vtable store stays: armcc drops that store when the body
    // is empty, so the body is DEBUG_OUT() (an inference: the bytes only show that it was not empty)
#ifdef UNK_MAIN_VTABLE_005DAD0C_DTOR_OUT_OF_LINE  // the file of the destructor itself
    virtual ~Unk_main_vtable_005DAD0C();
#else
    virtual ~Unk_main_vtable_005DAD0C() { DEBUG_OUT(); }
#endif
    virtual void vf2();  // slot 2, code.bin:004B1C20
    virtual void vf3();  // slot 3, code.bin:001048D6
    virtual void vf4();  // slot 4, code.bin:001048D6
    virtual void vf5();  // slot 5, code.bin:001048D6

    u8 field_4;  // +0x4
    u8 field_5;  // +0x5
    u32 field_8;  // +0x8
    void *field_C;  // +0xc, the owner given to the constructor
};

#endif
