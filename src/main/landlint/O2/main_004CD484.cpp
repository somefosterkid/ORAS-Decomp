//@flags: O2
//! 0x004CD484 sub_main_004CD484
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"
#include "main/sub_main_004CD484.h"

extern "C" s32 sub_main_004CD484(Unk_main_004CD484 *p, const char *name)
{
    const Unk_ResNameSet *set = p->m_28->m_94;
    if (set) {
        s32 index = set->Find(name);
        if (index != 0xffff) return index;
    }
    return -1;
}
