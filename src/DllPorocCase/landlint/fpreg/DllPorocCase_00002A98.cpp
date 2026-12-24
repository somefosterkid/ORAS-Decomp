//@flags: fpreg
//! DllPorocCase:0x00002A98 _ZN32Unk_DllPorocCase_vtable_000109C4D0Ev
#include "DllPorocCase/Unk_DllPorocCase_vtable_000109C4.h"
static void ReleaseOwned(Unk_DllPorocCase_vtable_000109C4* self_);
Unk_DllPorocCase_vtable_000109C4::~Unk_DllPorocCase_vtable_000109C4()
{
    ReleaseOwned(this);
}
static void ReleaseOwned(Unk_DllPorocCase_vtable_000109C4* self_) { self_->ReleaseA(); }
