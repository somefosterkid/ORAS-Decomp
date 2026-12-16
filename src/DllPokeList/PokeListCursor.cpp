//@flags: fpreg
#include "types.h"
#include "DllPokeList/PokeListCursor.h"

extern PokeListPaneRow data_DllPokeList_000116E8[];

//! DllPokeList:0x00007E9C f_DllPokeList_00007E9C
void f_DllPokeList_00007E9C(PokeListCursor *self)
{
    PokeListPageHolder *holder = self->m_24;
    u32 idx = self->m_29;
    PokeListLayoutView *view = holder->m_3c;
    Unk_KgSlotSet *a = static_cast<Unk_KgSlotSet *>(sub_004C6594((u8 *)&view->m_c, 0));
    void *b = sub_004C6588(&view->m_c);
    if (idx >= 6) {
        sub_0014EA9C(0, 0, 0);
        idx = 0;
    }
    if (sub_004C69D4(b, a, data_DllPokeList_000116E8[idx].m_6e)) {
        view = holder->m_3c;
        idx = self->m_29;
        a = static_cast<Unk_KgSlotSet *>(sub_004C6594((u8 *)&view->m_c, 0));
        b = sub_004C6588(&view->m_c);
        if (idx >= 6) {
            sub_0014EA9C(0, 0, 0);
            idx = 0;
        }
        sub_0036526C(b, a, data_DllPokeList_000116E8[idx].m_6e);
        self->m_28 = 1;
    }
}

//! DllPokeList:0x00007FEC f_DllPokeList_00007FEC
bool f_DllPokeList_00007FEC(PokeListCursor *self, s32 idx, s32 force)
{
    u32 h = sub_004C6564(self);
    s32 idx_c = idx;
    self->m_28 = 0;
    if (sub_004C86EC(h, 0x10, 0)) {
        PokeListPageState *state = self->m_1c;
        s32 slot = idx_c + 0x40;
        PokeListPageHolder *holder = self->m_24;
        u32 page = state->m_bytes[slot];
        if (page <= 5) {
            Unk_main_vtable_005DE8D4 *r = sub_DllPokeList_00007D08(state, 0, f_DllPokeList_00007D48(state, idx));
            if (force || !sub_004D3024(r, 2)) {
                PokeListLayoutView *view = holder->m_3c;
                u8 raw = state->m_bytes[0x43 + page];
                u32 sel = raw;
                Unk_KgSlotSet *a = static_cast<Unk_KgSlotSet *>(sub_004C6594((u8 *)&view->m_c, 0));
                void *b = sub_004C6588(&view->m_c);
                if (sel >= 6) {
                    sub_0014EA9C(0, 0, 0);
                    sel = 0;
                }
                sub_0036531C(b, a, data_DllPokeList_000116E8[sel].m_6e, 1, 1);
                sub_0044FC88(0x60001, 0, -1, 0);
                self->m_29 = raw;
                return true;
            }
        }
    }
    return false;
}
