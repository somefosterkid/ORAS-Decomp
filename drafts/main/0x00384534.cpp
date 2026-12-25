//@flags: fpreg
//! 0x00384534 sub_main_00384534
#include "types.h"
#include "main/Unk_RenderGroup.h"

// Numbers the materials of the render items: items sorted by shader resource get a group each, the groups are
// sorted by shader and order, and every item of a group then takes the next 20-bit sort number.
static __forceinline s32 Step1(Unk_main_RenderGroupLists * &self, s32 start, s32 count) {
    count++;
                if (count >= 3) {
                    Unk_main_SortGroups<Unk_main_RenderGroupByOrder>(self->m_groups.Begin() + start,
                                                                     self->m_groups.End());
                    sub_main_0039F0A4(self->m_groups.Begin() + start, self->m_groups.End());
                }
    return count;
}
extern "C" void sub_main_00384534(Unk_main_RenderGroupLists *self) {
    Unk_main_SortGroups<Unk_main_RenderGroupByKey>(self->m_items.Begin(), self->m_items.End());

    Unk_main_RenderShaderRes *key = 0;
    u32 id = 0;
    Unk_main_RenderGroup *end = self->m_items.End();
    for (Unk_main_RenderGroup *it = self->m_items.Begin(); it != end; ++it) {
        if (it->m_key != key) {
            id++;
            Unk_main_PushBackMasked(&self->m_groups, Unk_main_RenderGroup(id, it->m_item->m_res->m_84.Get(),
                                                                          it->m_item->m_material->m_2c0, it->m_item));
            key = it->m_key;
        }
        it->m_id = id;
    }

    Unk_main_SortGroups<Unk_main_RenderGroupByKey>(self->m_groups.Begin(), self->m_groups.End());

    s32 start = 0;
    s32 last = self->m_groups.Size() - 1;
    Unk_main_RenderShaderRes *runKey = 0;
    if (last >= 0) {
        runKey = self->m_groups[0].m_key;
    }
    for (s32 i = 0; i <= last; i++) {
        if (self->m_groups[i].m_key != runKey || i == last) {
            if (i == last) {
                s32 count = i - start;
                count = Step1(self, start, count);
                break;
            }
            if (i - start >= 3) {
                Unk_main_SortGroups<Unk_main_RenderGroupByOrder>(self->m_groups.Begin() + start,
                                                                 self->m_groups.Begin() + i);
                sub_main_0039F0A4(self->m_groups.Begin() + start, self->m_groups.Begin() + i);
            }
            start = i;
        }
        runKey = self->m_groups[i].m_key;
    }

    u32 number = 1;
    Unk_main_RenderGroup *groupEnd = self->m_groups.End();
    for (Unk_main_RenderGroup *group = self->m_groups.Begin(); group != groupEnd; ++group) {
        Unk_main_RenderGroupRange range =
            Unk_main_EqualRangeId(self->m_items.Begin(), self->m_items.End(), *group);
        for (Unk_main_RenderGroup *it = range.first; it != range.second; ++it) {
            it->m_item->m_material->m_2d4 = number++ & 0xfffff;
        }
    }

    self->m_items.Clear();
    self->m_groups.Clear();
}
