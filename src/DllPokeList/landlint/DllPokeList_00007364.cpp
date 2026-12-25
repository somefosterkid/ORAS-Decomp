//@flags: fpreg
//! DllPokeList:0x00007364 sub_DllPokeList_00007364
#include "types.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "proto/sub_DllPokeList_000002BC.h"
#include "DllPokeList/sub_DllPokeList_000002A4.h"
#include "DllPokeList/Unk_PokeListSel.h"
#include "DllPokeList/sub_DllPokeList_00000264.h"

extern "C" void* f_DllPokeList_00009A60(Unk_PokeListSel* sel, u32 idx);
extern "C" s32 sub_DllPokeList_0000028C(void* p);
extern Unk_PokeListRec data_DllPokeList_000116E8[];

static inline u32 Idx8(u32 i) {
    if (i >= 8) {
        sub_DllPokeList_00000264(0, 0, 0);
        i = 0;
    }
    return i;
}

//! DllPokeList:0x00007364 sub_DllPokeList_00007364
extern "C" void sub_DllPokeList_00007364(Unk_PokeListOwner* self) {
    Unk_PokeListOwner*self_c = self;
    Unk_PokeListSel* sel = self_c->m_1c;
    Unk_PokeListInner* in = self_c->m_24;
    u32 idx = sel->m_41;
    u32 ra = sel->m_43[Idx8(idx)];
    if (sub_DllPokeList_0000028C(f_DllPokeList_00009A60(sel, idx)) != 0) {
        if (ra >= 6) {
            sub_DllPokeList_00000264(0, 0, 0);
            ra = 0;
        }
        u32 tmp = ra;
        u32 tmp2 = tmp;
        gfl::grp::RenderTargetController* h = sub_DllPokeList_000001A4(&in->m_3c->m_c, 0);
        Unk_PokeListRec* r = &data_DllPokeList_000116E8[tmp2];
        sub_DllPokeList_000002A4(&in->m_14.m_lyt, h, r->m_66);
        sub_DllPokeList_000002BC(&in->m_14.m_lyt, sub_DllPokeList_000001A4(&in->m_3c->m_c, 0), r->m_67, 1, 1);
    }
    u32 idx2 = self_c->m_1c->m_40;
    u32 tmp3 = idx2;
    u32 rb = sel->m_43[Idx8(tmp3)];
    if (sub_DllPokeList_0000028C(f_DllPokeList_00009A60(sel, idx2)) != 0) {
        if (rb >= 6) {
            sub_DllPokeList_00000264(0, 0, 0);
            rb = 0;
        }
        gfl::grp::RenderTargetController* h = sub_DllPokeList_000001A4(&in->m_3c->m_c, 0);
        Unk_PokeListRec* r = &data_DllPokeList_000116E8[rb];
        sub_DllPokeList_000002A4(&in->m_14.m_lyt, h, r->m_66);
        sub_DllPokeList_000002BC(&in->m_14.m_lyt, sub_DllPokeList_000001A4(&in->m_3c->m_c, 0), r->m_67, 1, 1);
    }
}
