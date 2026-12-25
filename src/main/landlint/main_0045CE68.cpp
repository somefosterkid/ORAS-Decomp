//! 0x0045CE68 sub_main_0045CE68
#include "types.h"
#include "Unk_main_vtable_005E08BC.h"
#include "main/Unk_main_004949C0.h"

extern "C" void sub_main_0045CE68(Unk_main_vtable_005E08BC *item, const void *src)
{
    const void *src2 = src;  // needed for the match
    sub_main_00300CDC(item->m_4, src2, item->vf4());
}
