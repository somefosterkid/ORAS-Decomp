//@flags: fpreg
//! 0x002E7830 _ZN24Unk_main_vtable_005DB46CD0Ev
#define UNK_MAIN_005DB46C_DTOR_OUT_OF_LINE
#include "types.h"
#include "Unk_main_vtable_005DB46C.h"

// Out-of-line destructor: the vtable store and the inlined destruction of m_10 (the MoveArray at +0x10) come from the
// implicit member and base destructors. The tail call through the allocator's slot 3 is not written here: the
// MoveArray's own destructor is header-owned and its fields are not shown.
Unk_main_vtable_005DB46C::~Unk_main_vtable_005DB46C() {}
