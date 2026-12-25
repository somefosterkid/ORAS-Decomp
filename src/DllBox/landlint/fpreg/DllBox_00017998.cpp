//@flags: fpreg
//! DllBox:0x00017998 sub_DllBox_00017998
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "Unk_main_vtable_005DE89C.h"
#include "DllBox/Unk_000193B0.h"
extern "C" u32 sub_DllBox_000003D8(void *team, Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBox_000125DC(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxDispatch *dispatch, u32 box,
                                    const Unk_DllBoxPaneSlot *panes, Unk_main_vtable_005DE89C *poke,
                                    const Unk_DllBoxSlotFilter *filter, u32 total, u32 shown, u32 start,
                                    s32 record, s32 mode, const Unk_DllBoxSearch *search);
extern const Unk_DllBoxPaneSlot data_DllBox_000203A8[];
extern const Unk_DllBoxPaneSlot data_DllBox_000204C8[];

// show one box (0xff: the battle team) and move its panes to their places in the grid
extern "C" void sub_DllBox_00017998(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxDispatch *dispatch, u32 box,
                                    const Unk_DllBoxPaneSlot *panes, Unk_main_vtable_005DE89C *poke,
                                    const Unk_DllBoxSlotFilter *filter, s32 record, s32 mode, const Unk_DllBoxSearch *search)
{
    Unk_main_vtable_005DE89C *poke_c = poke;
    if (box == 0xff) {
        sub_DllBox_000125DC(self, dispatch, box, panes, poke_c, filter, 30, sub_DllBox_000003D8(dispatch->m_08, poke_c), 0, record, mode, search);
        for (s32 i = 0; i < 6; i++) {
            Vec3 pos;
            sub_DllBox_00000390(&pos, self->m_4, 2, data_DllBox_000204C8[i].m_pane);
            sub_DllBox_00000398(self->m_4, 2, panes[i].m_pane, &pos);
        }
    } else {
        sub_DllBox_000125DC(self, dispatch, box, panes, poke_c, filter, 30, 30, 0, record, mode, search);
        for (s32 i = 0; i < 30; i++) {
            Vec3 pos;
            sub_DllBox_00000390(&pos, self->m_4, 2, data_DllBox_000203A8[i].m_pane);
            sub_DllBox_00000398(self->m_4, 2, panes[data_DllBox_000203A8[i].m_slot].m_pane, &pos);
        }
    }
}
