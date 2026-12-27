//@flags: fpreg
//! 0x004BE99C sub_main_004BE99C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "main/Unk_004BE99C.h"

extern "C" Unk_AnimLink004BE99C *sub_main_004BCCB0(Unk_AnimTransform004BE99C *trans, Unk_AnimLink004BE99C *from);
extern "C" void sub_main_0032275C(nw::lyt::Pane *pane, Unk_AnimLink004BE99C *link);
extern "C" void sub_main_00328FEC(nw::lyt::Material *material, Unk_AnimLink004BE99C *link);

static __forceinline bool Ask1(Unk_AnimLink004BE99C *from) {
    if (!from->m_08) {
        return true;
    }
    return false;
}

static __forceinline Unk_AnimLink004BE99C *FindFreeLink(Unk_AnimTransform004BE99C *trans, Unk_AnimLink004BE99C *from)
{
    if (!from) {
        from = trans->m_18;
    }
    if (from) {
        for (; from < trans->m_18 + trans->m_1c; ++from) {
            if (Ask1(from)) {
                return from;
            }
        }
    }
    return 0;
}

static __forceinline void SetLink(Unk_AnimLink004BE99C *link, Unk_AnimTransform004BE99C *trans, u16 idx)
{
    link->m_08 = trans;
    link->m_0e = 1;
}

extern "C" Unk_AnimTransform004BE99C *sub_main_004BE99C(Unk_AnimEntry004BE99C *self, Unk_Factory004BE99C *factory, nw::lyt::Pane *pane, void *accessor)
{
    nw::lyt::Pane * h2 = pane;
    Unk_AnimTransform004BE99C *trans = factory->vf4();
    nw::lyt::Pane * h1 = h2;
    trans->vf5(self->m_04, accessor, self->m_12);
    {
        u16 *g_10 = &self->m_10;
        u16 paneIdx = (*g_10);
        Unk_AnimLink004BE99C *cursor = 0;
        Unk_AnimTransform004BE99C * trans_in = trans;
        Unk_AnimTransform004BE99C * h10 = trans_in;
        if (paneIdx != 0xFFFF) {
            Unk_AnimLink004BE99C *link = sub_main_004BCCB0(h10, cursor);
            s32 h3 = 1;
            if (link) {
                SetLink(link, h10, paneIdx);
                nw::lyt::Pane * h0 = h2;
                nw::lyt::Pane * h7 = h0;
                sub_main_0032275C(h7, link);
                cursor = link + h3;
            }
        }
        s32 num = h1->GetMaterialNum();
        s32 h6 = num;
        u8 count = self->m_26 <= h6 ? self->m_26 : h6;
        for (u32 i = 0; i < count; ++i) {
            if (self->m_14[i] != 0xFFFF) {
            } else {
                continue;
            }
            nw::lyt::Material *material = h2->GetMaterial(i);
            cursor = FindFreeLink(trans, cursor);
            if (!cursor) {
                continue;
            }
            u16 h8 = self->m_14[i];
            cursor->m_08 = trans;
            cursor->m_0e = 1;
            cursor->m_0c = h8;
            nw::lyt::Material * h9 = material;
            sub_main_00328FEC(h9, cursor);
            ++cursor;
        }
        return trans;
    }
}
