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
    Unk_AnimTransform004BE99C *trans = factory->vf4();
    trans->vf5(self->m_04, accessor, self->m_12);
    {
        u16 *g_10 = &self->m_10;
        u16 paneIdx = (*g_10);
        Unk_AnimLink004BE99C *cursor = 0;
        Unk_AnimTransform004BE99C * trans_in = trans;
        if (paneIdx != 0xFFFF) {
            Unk_AnimLink004BE99C *link = sub_main_004BCCB0(trans_in, cursor);
            if (link) {
                SetLink(link, trans_in, paneIdx);
                sub_main_0032275C(pane, link);
                cursor = link + 1;
            }
        }
        s32 num = pane->GetMaterialNum();
        u8 count = self->m_26 <= num ? self->m_26 : num;
        for (u32 i = 0; i < count; ++i) {
            if (self->m_14[i] != 0xFFFF) {
                nw::lyt::Material *material = pane->GetMaterial(i);
                cursor = FindFreeLink(trans, cursor);
                if (cursor) {
                    cursor->m_08 = trans;
                    cursor->m_0e = 1;
                    cursor->m_0c = self->m_14[i];
                    sub_main_00328FEC(material, cursor);
                    ++cursor;
                }
            }
        }
        return trans;
    }
}
