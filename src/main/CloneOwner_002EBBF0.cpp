//@flags: fpregO2
//~ 0x002EBBF0 sub_main_002EBBF0
#include "types.h"
#include "main/Unk_main_Clone.h"

extern "C" s32 sub_main_002EBBF0(Unk_main_CloneOwner<Unk_main_CloneD0>* self, Unk_main_CloneAlloc* alloc)
{
    return self->Duplicate(alloc);
}
