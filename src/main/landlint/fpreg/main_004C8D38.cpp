//@flags: fpreg
//! 0x004C8D38 sub_main_004C8D38
#include "types.h"
#include "main/Unk_LytHandle.h"
#include "main/Vec2.h"
extern "C" const nw::ut::RuntimeTypeInfo data_0062B184;
extern "C" s32 sub_main_0032A5F8(nw::lyt::Pane *pane, const nw::lyt::Vec2 *pos);
static __forceinline nw::lyt::Pane *AsBounding(nw::lyt::Pane *pane)
{
    const nw::ut::RuntimeTypeInfo *type = &data_0062B184;
    if (pane != 0 && pane->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return pane;
    }
    return 0;
}
extern "C" nw::lyt::Pane *sub_main_004C8D38(Unk_LytHandle *self, u32 idx, s32 x, s32 y, s32 bounding)
{
    Unk_main_struct_00111AF4_4 *work = self->m_4;
    if (work->m_7 == 0) {
        return 0;
    }
    nw::lyt::Vec2 pos;
    s32 px = x - 0xa0;
    s32 py = 0x78 - y;
    pos.x = (f32)px;
    pos.y = (f32)py;
    Unk_main_struct_00111AF4_4 *layout = self->m_4;
    Unk_lyt_GroupContainer *groups = layout->m_10->m_14;
    const char *name = layout->m_bc->m_8->Get(idx);
    if (name == 0) {
        return 0;
    }
    Unk_lyt_Group *group = sub_main_00166608(groups, name);
    if (group == 0) {
        return 0;
    }
    Unk_lyt_PaneList &list = group->m_panes;
    Unk_lyt_PaneList::Iterator it(list.GetBeginIter()), end(list.GetEndIter());
    while (it != end) {
        if (bounding == 0 || AsBounding(it->m_pane) != 0) {
            if (sub_main_0032A5F8(it->m_pane, &pos) != 0) {
                return it->m_pane;
            }
        }
        ++it;
    }
    return 0;
}
