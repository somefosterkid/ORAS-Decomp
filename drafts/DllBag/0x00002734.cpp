//@flags: O2
//! DllBag:0x00002734 sub_DllBag_00002734
#include "types.h"
#include "DllBag/DllBagLists.h"
extern s32 data_DllBag_0001564C[];
extern "C" s32 sub_DllBag_00000300(s32, s32);
extern "C" s32 sub_DllBag_000003C0(s32, s32, s32);
extern "C" s32 sub_DllBag_000003C8(s32, DllBagMenuRec *, s32);
extern "C" s32 sub_DllBag_000003D0(s32, s32);
extern "C" s32 sub_DllBag_000003D8(s32, s32, s32);
extern "C" void sub_DllBag_00000CFC(DllBagMenuSelf *, s16, s16, s32);
static __forceinline s32 Piece1(DllBagMenuList *list) { return sub_DllBag_00000300(list->m_8, 0); }
extern "C" void sub_DllBag_00002734(DllBagMenuSelf *self, s32 *items, u32 count) {
    DllBagMenuCtx *menu = self->m_58;
    DllBagMenuCtx *menu_s = menu;
    sub_DllBag_00000CFC(self, 0xA0, -0x78, count);
    for (u32 i = 0; i < count; i++) {
        DllBagMenuRec rec;
        rec.m_0 = i;
        rec.m_4 = 0;
        rec.m_8 = items[i];
        if (items[i] == 0xB) {
            rec.m_c = 1;
            rec.m_d = 1;
        } else {
            rec.m_c = 0;
            rec.m_d = 0;
        }
        s32 item = items[i];
        DllBagMenuList *list = menu_s->m_0;
        s32 r_ = Piece1(list);
        s32 h = r_;
        sub_DllBag_000003C0(list->m_8, h, data_DllBag_0001564C[item]);
        sub_DllBag_000003C8(menu_s->m_20, &rec, r_);
    }
    sub_DllBag_000003D0(menu->m_24, menu->m_20);
    sub_DllBag_000003D8(menu->m_24, 1, 10);
}
