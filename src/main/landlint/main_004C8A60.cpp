//! 0x004C8A60 sub_main_004C8A60
#include "types.h"
#include "main/Unk_LytHandle.h"

static __forceinline Unk_lyt_Group *FindGroup(Unk_main_struct_00111AF4_4 *work, u32 idx)
{
    Unk_lyt_Group *group = 0;
    Unk_lyt_GroupContainer *groups = work->m_10->m_14;
    if (groups != 0) {
        const char *name = work->m_bc->m_8->Get(idx);
        if (name != 0) {
            group = sub_main_00166608(groups, name);
        }
    }
    return group;
}

extern "C" Unk_lyt_PaneList *sub_main_004C8A60(Unk_LytHandle *self, u32 idx)
{
    Unk_lyt_Group *group = FindGroup(self->m_4, idx);
    return group != 0 ? &group->m_panes : 0;
}
