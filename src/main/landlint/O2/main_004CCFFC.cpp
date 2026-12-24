//@flags: O2
//! 0x004CCFFC sub_main_004CCFFC
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" s32 sub_main_004CCFFC(Unk_main_004CCFFC *p, const char *name)
{
    if (name) {
        s32 index = p->m_28->m_70.Find(name);
        if (index != 0xffff) return index;
    }
    return -1;
}
