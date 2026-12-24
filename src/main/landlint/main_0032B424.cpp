//! 0x0032B424 _ZN24Unk_main_vtable_005DC238D0Ev
#include "types.h"
#include "Unk_main_vtable_005DC238.h"

// a body that compiles to nothing (a compiled-out finalize): it is what keeps the two vptr stores
static __forceinline void Finalize(Unk_main_vtable_005DC238 *) {}

Unk_main_vtable_005DC238::~Unk_main_vtable_005DC238() { Finalize(this); }
