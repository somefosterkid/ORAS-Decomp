//@flags: fpreg
#include "main/Unk_main_vtable_005D4C80.h"

static void DestroyOwned(Unk_main_vtable_005D4C80* self_);
//! 0x0052B760 Unk_main_vtable_005D4C80::~Unk_main_vtable_005D4C80@D0
//! 0x0052B788 Unk_main_vtable_005D4C80::~Unk_main_vtable_005D4C80@D1
Unk_main_vtable_005D4C80::~Unk_main_vtable_005D4C80()
{
    DestroyOwned(this);
}
static void DestroyOwned(Unk_main_vtable_005D4C80* self_) { self_->Destroy(); }

