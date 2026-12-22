//@flags: O2
//! 0x004C9870 sub_main_004C9870
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"

extern "C" s32 sub_main_004C9870(Unk_main_004C9870 *p, const char *name)
{
    Unk_main_004C9870_Sub *sub = p->m_40;
    if (sub) {
        s32 index = sub->m_30->m_18.Find(name);
        if (index != 0xffff) return index;
    }
    return -1;
}
