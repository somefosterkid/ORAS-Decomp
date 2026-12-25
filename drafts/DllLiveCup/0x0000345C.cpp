//! DllLiveCup:0x0000345C _ZN30Unk_DllLiveCup_vtable_0000BD94D1Ev
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BD94.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllLiveCup_00000358(...);
extern "C" s32 sub_DllLiveCup_00000368(...);

Unk_DllLiveCup_vtable_0000BD94::~Unk_DllLiveCup_vtable_0000BD94() {
    sub_DllLiveCup_00000358(this);
    sub_DllLiveCup_00000368(this);
}
