//@flags: fpregO2
//~ 0x002F9758 sub_main_002F9758
#include "types.h"
#include "main/Unk_main_Clone.h"

extern "C" s32 sub_main_002F9758(Unk_main_CloneOwner<Unk_main_CloneE8>* self, Unk_main_CloneAlloc* alloc)
{
    return self->Duplicate(alloc);
}
