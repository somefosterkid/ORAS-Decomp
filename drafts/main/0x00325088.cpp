//@flags: fpreg
//! 0x00325088 sub_main_00325088
#include "types.h"
#include "main/Unk_lyt_ShareAnim.h"

typedef Unk_main_struct_00111AF4_4_10 Layout;

extern "C" {
u16 sub_0016ACF0(const Unk_lyt_AnimResource *res, Unk_lyt_Group *group, bool childBinding, Unk_lyt_AnimLink *links, u32 linkMax);
bool sub_0016AE38(const Unk_lyt_AnimResource *res);
void sub_main_00166530(Unk_lyt_Group *group, nw::lyt::AnimTransform *anim, bool recursive, bool disable);
}

static __forceinline bool Ask1(bool childBinding) {
    if (childBinding) {
        return true;
    }
    return false;
}

// true if the pane, or with child binding one of its parents, belongs to one of the groups
static __forceinline bool IsInGroups(Unk_lyt_GroupContainer *container, const Unk_lyt_AnimGroupRef *refs, u32 num, bool childBinding, nw::lyt::Pane *pane)
{
    for (u16 i = 0; i < num; i++) {
        Unk_lyt_Group *group = sub_main_00166608(container, refs[i].m_0);
        Unk_lyt_PaneList &panes = group->m_panes;
        for (Unk_lyt_PaneList::Iterator it = panes.GetBeginIter(); it != panes.GetEndIter(); ++it) {
            if (it->m_pane == pane) {
                return true;
            }
            if (Ask1(childBinding)) {
                for (nw::lyt::Pane *parent = pane->m_parent; parent != 0; parent = parent->m_parent) {
                    if (it->m_pane == parent) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

// nw::lyt::Layout: binds an animation resource to the groups it names (or to the whole pane tree), then its shared parts
extern "C" bool sub_main_00325088(Layout *self, const Unk_lyt_AnimResource *res, nw::lyt::ResourceAccessor *accessor)
{
    if (self->m_10 == 0) {
        return false;
    }
    if (res->m_4 == 0) {
        return false;
    }
    nw::lyt::AnimTransform *anim = self->CreateAnimTransform();
    if (anim == 0) {
        return false;
    }
    bool ok = true;
    u32 groupNum = sub_0016ACCC(res);
    u16 linkNum = 0;
    if (groupNum == 0) {
        const Unk_lyt_AnimBlock *block = res->m_4;
        anim->SetResource(block, accessor, block->m_e);
        self->m_10->BindAnimation(anim, true, true);
    } else {
        const Unk_lyt_AnimGroupRef *refs = sub_0016ACDC(res);
        for (s32 i = 0; i < (s32) groupNum; i++) {
            Unk_lyt_Group *group = sub_main_00166608(self->m_14, refs[i].m_0);
            if (group == 0) {
                ok = false;
            } else {
                linkNum += sub_0016ACF0(res, group, sub_0016AE38(res), 0, 0);
            }
        }
        anim->SetResource(res->m_4, accessor, linkNum);
        for (s32 i = 0; i < (s32) groupNum; i++) {
            Unk_lyt_Group *group = sub_main_00166608(self->m_14, refs[i].m_0);
            if (group != 0) {
                sub_main_00166530(group, anim, sub_0016AE38(res), true);
            }
        }
    }
    s32 shareNum = sub_004BCC8C(res);
    if (shareNum != 0) {
        const Unk_lyt_ShareInfo *infos = sub_004BCC9C(res);
        for (s32 i = 0; i < shareNum; i++) {
            nw::lyt::Pane *pane = self->m_10->FindPaneByName(infos[i].m_0, true);
            if (pane == 0) {
                ok = false;
                continue;
            }
            Unk_lyt_AnimLink link;
            sub_main_00329E1C(&link, pane, res);
            if (link.m_12 == 0) {
                continue;
            }
            Unk_lyt_Group *group = sub_main_00166608(self->m_14, infos[i].m_11);
            if (group == 0) {
                ok = false;
                continue;
            }
            Unk_lyt_PaneList &panes = group->m_panes;
            for (Unk_lyt_PaneList::Iterator it = panes.GetBeginIter(); it != panes.GetEndIter(); ++it) {
                if (it->m_pane == pane) {
                    continue;
                }
                if (groupNum != 0 && !IsInGroups(self->m_14, sub_0016ACDC(res), groupNum, sub_0016AE38(res), it->m_pane)) {
                    continue;
                }
                sub_main_004BE99C(&link, self, it->m_pane, accessor);
            }
        }
    }
    return ok;
}
