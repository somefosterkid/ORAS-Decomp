//! 0x0045E300 sub_main_0045E300
#include "types.h"
#include "Unk_main_vtable_005E091C.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_0045E300(Unk_main_vtable_005E091C *item, const void *src)
{
    const void *src2 = src;  // needed for the match
    u32 size = item->vf4();
    sub_main_00300CDC(item->unk_4, src2, size);
}
