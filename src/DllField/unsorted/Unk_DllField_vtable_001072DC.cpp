#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllField_000002D8(void* allocation);

// the base: its destructor frees the allocation at +0x14
#include "DllField/Unk_DllField_vtable_00107190.h"

struct Unk_DllField_vtable_001072DC : Unk_DllField_vtable_00107190 {
    virtual ~Unk_DllField_vtable_001072DC();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

//! DllField:0x0001CA24 Unk_DllField_vtable_001072DCD0Ev
//! DllField:0x0001CA5C Unk_DllField_vtable_001072DCD2Ev
Unk_DllField_vtable_001072DC::~Unk_DllField_vtable_001072DC() {}
