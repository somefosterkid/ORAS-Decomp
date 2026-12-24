//@flags: fpreg
//! 0x0030C834 sub_main_0030C834
#include "types.h"
#include "main/Unk_main_Clone.h"

extern "C" s32 sub_main_0030C834(Unk_main_CloneOwnerCC* self, Unk_main_CloneAlloc* alloc)
{
    s32 result = 0;
    Unk_main_CloneCC* d = (Unk_main_CloneCC*)alloc->Alloc(sizeof(Unk_main_CloneCC), 4);
    if (d) {
        d->Copy(*self->m_8);
    }
    self->m_168 = d;
    return result;
}
