//@flags: fpregO2
//! 0x002EB13C sub_main_002EB13C
#include "types.h"
#include "main/Unk_main_Clone.h"

extern "C" s32 sub_main_002EB13C(Unk_main_CloneOwner<Unk_main_Clone100>* self, Unk_main_CloneAlloc* alloc)
{
    return self->Duplicate(alloc);
}
