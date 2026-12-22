//@flags: O2
//! 0x004C9300 sub_main_004C9300
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" s32 sub_main_004C9300(Unk_main_004C9300 *p, const char *name)
{
    const Unk_ResNameSet *set = p->m_c->m_14;
    if (set) {
        s32 index = set->Find(name);
        if (index != 0xffff) return index;
    }
    return -1;
}
