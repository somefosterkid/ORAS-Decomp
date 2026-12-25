//! DllLiveCup:0x00003028 _ZN30Unk_DllLiveCup_vtable_0000BD58D1Ev
#include "types.h"
#include "DllLiveCup/Unk_DllLiveCup_vtable_0000BD58.h"
// ctorgen: the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllLiveCup_00000358(...);
extern "C" s32 sub_DllLiveCup_00000368(...);

Unk_DllLiveCup_vtable_0000BD58::~Unk_DllLiveCup_vtable_0000BD58() {
    sub_DllLiveCup_00000358(this);
    sub_DllLiveCup_00000368(this);
}
