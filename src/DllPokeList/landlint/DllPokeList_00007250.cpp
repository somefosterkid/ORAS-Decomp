//! DllPokeList:0x00007250 sub_DllPokeList_00007250
#include "types.h"
#include "proto/sub_DllPokeList_000001A4.h"
#include "DllPokeList/Unk_PokeListSel.h"
#include "DllPokeList/sub_DllPokeList_00000264.h"

extern "C" s32 sub_DllPokeList_00000454(app::util::LytUtil* p, gfl::grp::RenderTargetController* a, u32 b);
extern Unk_PokeListRec data_DllPokeList_000116E8[];

extern "C" u32 sub_DllPokeList_00007250(Unk_PokeListOwner* self) {
    Unk_PokeListSel* sel = self->m_1c;
    u32 a = sel->m_41;
    u32 b = sel->m_40;
    if (a >= 8) {
        sub_DllPokeList_00000264(0, 0, 0);
        a = 0;
    }
    u32 ra = sel->m_43[a];
    if (b >= 8) {
        sub_DllPokeList_00000264(0, 0, 0);
        b = 0;
    }
    Unk_PokeListInner* in = self->m_24;
    u32 rb = sel->m_43[b];
    if (ra >= 6) {
        sub_DllPokeList_00000264(0, 0, 0);
        ra = 0;
    }
    if (sub_DllPokeList_00000454(&in->m_14.m_lyt, sub_DllPokeList_000001A4(&in->m_3c->m_c, 0), data_DllPokeList_000116E8[ra].m_67) != 0) {
        Unk_PokeListInner* in2 = self->m_24;
        if (rb >= 6) {
            sub_DllPokeList_00000264(0, 0, 0);
            rb = 0;
        }
        if (sub_DllPokeList_00000454(&in2->m_14.m_lyt, sub_DllPokeList_000001A4(&in2->m_3c->m_c, 0), data_DllPokeList_000116E8[rb].m_67) != 0) {
            return 1;
        }
    }
    return 0;
}
