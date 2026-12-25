//@flags: fpreg
//! 0x004C8B58 sub_main_004C8B58
#include "types.h"
#include "main/Unk_LytHandle.h"
#include "main/Vec2.h"
extern "C" const nw::ut::RuntimeTypeInfo data_0062B184;
extern "C" s32 sub_main_0032A5F8(nw::lyt::Pane *pane, const nw::lyt::Vec2 *pos);
static __forceinline nw::lyt::Pane *AsBounding(nw::lyt::Pane *pane)
{
    const nw::ut::RuntimeTypeInfo *type = &data_0062B184;  // needed for the match
    if (pane != 0 && pane->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return pane;
    }
    return 0;
}
extern "C" nw::lyt::Pane *sub_main_004C8B58(Unk_LytHandle *self, s32 x, s32 y, s32 bounding)
{
    Unk_main_struct_00111AF4_4 *work = self->m_4;
    if (work->m_7 == 0) {
        return 0;
    }
    f32 fx = (f32)(x - 0xa0);
    f32 fy = (f32)(0x78 - y);
    nw::lyt::Pane *root = work->m_10->m_10;
    nw::lyt::PaneList::Iterator end(root->m_children.GetEndIter());
    nw::lyt::Vec2 pos;
    pos.x = fx;
    pos.y = fy;
    nw::lyt::PaneList::Iterator it(root->m_children.GetBeginIter());
    while (it != end) {
        if (bounding == 0 || AsBounding(&*it) != 0) {
            if (sub_main_0032A5F8(&*it, &pos) != 0) {
                return &*it;
            }
        }
        ++it;
    }
    return 0;
}
