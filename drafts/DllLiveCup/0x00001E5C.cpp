//! DllLiveCup:0x00001E5C _ZN30Unk_DllLiveCup_vtable_0000BB64D1Ev
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BB64.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllLiveCup_00000358(...);
extern "C" s32 sub_DllLiveCup_00000368(...);

Unk_DllLiveCup_vtable_0000BB64::~Unk_DllLiveCup_vtable_0000BB64() {
    sub_DllLiveCup_00000358(this);
    sub_DllLiveCup_00000368(this);
}
