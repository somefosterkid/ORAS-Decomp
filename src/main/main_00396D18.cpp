//! 0x00396D18 sub_main_00396D18
#include "types.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "main/sub_main_00396D18.h"
#include "main/sub_main_003822C0.h"

extern "C" s32 sub_main_00396D18(Unk_main_vtable_005DDFFC *self, Unk_main_Arg_00396D18 *a1, u32 index, Unk_main_Desc_00481044 *desc)
{
    Unk_main_vtable_005E1318_13C *set;
    if ((set = self->m_13c) != 0) {
        return sub_main_003822C0(set, a1, self, index, desc);
    }
    return 0;
}
