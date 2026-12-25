//! DllColosseum:0x00002A30 sub_DllColosseum_00002A30
#include "types.h"
#include "DllColosseum/Unk_DllColosseum_SlotView_00002A30.h"
#include "DllColosseum/Unk_DllColosseum_SlotData_0000637C.h"

static __forceinline void ShowNameTag(Unk_DllColosseum_SlotLayout *lyt, u8 name, s32 i)
{
    if (lyt->m_showNamesAD != 0) {
        sub_DllColosseum_000003A0(lyt->m_lyt5C, 0, data_DllColosseum_0000637C.m_namePane118[i], &lyt->m_namePosB0[name]);
    }
}

extern "C" void sub_DllColosseum_00002A30(Unk_DllColosseum_SlotView *self)
{
    Unk_DllColosseum_SlotView * self_l = self;
    const Unk_DllColosseum_SlotData &data = data_DllColosseum_0000637C;
    for (s32 i = 0; i < 4; i++) {
        s32 icon = self_l->m_indexC->GetIcon((u8)i);
        if (icon == -1) {
            Unk_DllColosseum_SlotLayout *lyt = self_l->m_layout8;
            s32 name = self_l->m_indexC->GetName((u8)i);
            Unk_DllColosseum_PaneIds panes = data.m_panes36C;
            Unk_DllColosseum_PaneIds texs = data.m_texs37C;
            if (name != -1 && name < 4) {
                sub_DllColosseum_00000260(lyt, 2, panes.m_id[name], texs.m_id[name]);
            } else {
                sub_DllColosseum_00000198(0, 0, 0);
            }
        } else {
            Unk_DllColosseum_SlotLayout *lyt = self_l->m_layout8;
            void * portrait_in = ((void *) (self_l->m_src28->m_portrait18[i]));
            Unk_DllColosseum_PaneIds texs = data.m_texs37C;
            Unk_DllColosseum_PaneIds panes = data.m_panes36C;
            Unk_DllColosseum_SlotLayout * lyt_in = lyt;
            if (icon >= 4) {
                sub_DllColosseum_00000198(0, 0, 0);
            } else if (portrait_in == 0) {
                sub_DllColosseum_00000260(lyt_in, 2, panes.m_id[icon], texs.m_id[icon]);
            } else {
                Unk_DllColosseum_TexHolder tex;
                sub_DllColosseum_00000378(&tex, 0xd, lyt_in->m_res78->m_heap4);
                sub_DllColosseum_00000380(portrait_in, &tex);
                sub_DllColosseum_00000390(lyt_in, 2, panes.m_id[icon], sub_DllColosseum_00000388(&tex));
                sub_DllColosseum_00000398(&tex);
            }
        }
        Unk_DllColosseum_SlotLayout *lyt = self_l->m_layout8;
        ShowNameTag(lyt, self_l->m_indexC->GetName((u8)i), i);
    }
}
