//@flags: fpreg
//! 0x003724C4 sub_main_003724C4
#include "types.h"
#include "main/Unk_lyt_ShareAnim.h"
#include "main/Unk_main_struct_00111AF4_4.h"

static __forceinline bool ContainsGroup(const Unk_lyt_AnimResource &anim, const char *name) {
    const Unk_lyt_AnimGroupRef *groups = sub_0016ACDC(&anim);
    u32 num = sub_0016ACCC(&anim);
    for (u16 i = 0; i < num; ++i) {
        if (sub_main_00102DB2(name, groups[i].m_0) == 0) {
            return true;
        }
    }
    return false;
}

static __forceinline bool SetupEntry(Unk_main_struct_00111AF4_4_A8 *entry, const void *data, u32 shareIdx, nw::lyt::Pane *pane, Unk_lyt_Group *group, Unk_lyt_PaneLink *const &node) {
    entry->m_8 = 0;
    sub_main_00166440(&entry->m_c, data);
    Unk_lyt_Group * group_in = group;
    u32 num = sub_004BCC8C(&entry->m_c);
    sub_0016ACCC(&entry->m_c);
    if (num > shareIdx && pane != 0) {
        Unk_lyt_AnimLink link;
        sub_main_00329E1C(&link, pane, &entry->m_c);
        if (link.m_12 != 0 && group_in != 0) {
            entry->m_28 = 0;
            nw::lyt::Pane *target = node->m_pane;
            if (target != pane) {
                entry->m_28 = target;
            }
            if (entry->m_28 != 0) {
                entry->m_24 = shareIdx;
                entry->m_20 = 1;
                entry->m_0 = 1;
                entry->m_2 = 0;
                entry->m_1 = 0;
                entry->m_1c = 1.0f;
                entry->m_3 = 0;
                return true;
            }
        }
    }
    return false;
}

static __forceinline void BindEntry(Unk_main_struct_00111AF4_4_10 *layout, Unk_main_struct_00111AF4_4_A8 *entry, nw::lyt::Pane *pane, nw::lyt::ResourceAccessor *const &accessor) {
    if (entry->m_20 != 0 && entry->m_2 == 0) {
        Unk_lyt_AnimLink link;
        sub_main_00329E1C(&link, pane, &entry->m_c);
        entry->m_8 = sub_main_004BE99C(&link, layout, entry->m_28, accessor);
        entry->m_28->SetAnimationEnable(entry->m_8, false, false);
        entry->m_2 = 1;
    }
}

extern "C" u32 sub_main_003724C4(Unk_main_struct_00111AF4_4 *self, s32 start, const Unk_main_struct_00111AF4_4_BC *res,
                                 s32 animIdx, u32 maxNum, u32 groupA, u32 groupB) {
    u32 shareNum;
    u32 count = 0;
    s32 animIdx_in = start;
    const void *data = res->m_14->GetResource(0x616E696D, res->m_c[animIdx_in], 0);
    const void * data_self = data;
    Unk_lyt_AnimResource anim;
    u32 groupB_in = groupB;
    sub_main_00166440(&anim, data);
    shareNum = sub_004BCC8C(&anim);
    s32 start_in = start;
    for (u32 i = 0; i < shareNum; ++i) {
        const Unk_lyt_AnimResource *cur = &anim;
        Unk_main_struct_00111AF4_4_10 *layout = self->m_10;
        if (i >= sub_004BCC8C(cur)) {
            continue;
        }
        const Unk_lyt_ShareInfo *info = &sub_004BCC9C(cur)[i];
        const char *groupName = info->m_11;
        if (groupA == 0xFFFF || sub_main_00102DB2(groupName, res->m_8->Get(groupA)) == 0) {
        } else {
            continue;
        }
        if (sub_0016ACCC(cur) != 0 && !ContainsGroup(*cur, groupName)) {
            continue;
        }
        const char * groupName_in = groupName;
        Unk_lyt_Group *group = sub_main_00166608(layout->m_14, groupName_in);
        if (group == 0) {
            continue;
        }
        nw::lyt::Pane *pane = (self->m_10)->m_10->FindPaneByName(info->m_0, true);
        if (pane == 0) {
            continue;
        }
        {
            Unk_lyt_AnimLink link;
            sub_main_00329E1C(&link, pane, cur);
            if (link.m_12 == 0) {
                continue;
            }
        }
        bool found = false;
        for (Unk_lyt_LinkNode *it = group->m_panes.m_node.m_next; it != &group->m_panes.m_node; it = it->m_next) {
            Unk_lyt_PaneLink *node = static_cast<Unk_lyt_PaneLink *>(it);
            if (groupA != 0xFFFF && groupB_in != 0xFFFF) {
                if (sub_main_00102DB2(node->m_pane->m_name, res->m_8->Get(groupB_in)) != 0) {
                    continue;
                }
                found = true;
            }
            u32 idx = start_in + count;
            if (idx >= self->m_ac || self->m_a8[idx].m_0 != 0) {
                return count;
            }
            {
                Unk_lyt_AllocScope scope(self->m_cc, self->m_d0);
                if (SetupEntry(&self->m_a8[idx], data_self, i, pane, group, node)) {
                    BindEntry(self->m_10, &self->m_a8[idx], pane, res->m_14);
                    ++count;
                    u32 count_in = count;
                    if (maxNum != 0 && count_in >= maxNum) {
                        return count_in;
                    }
                }
            }
            if (found) {
                break;
            }
        }
    }
    return count;
}
