//@flags: fpreg
//! DllBox:0x0000E914 sub_DllBox_0000E914
#include "types.h"
#include "DllBox/sub_DllBox_0000E914.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" void sub_DllBox_00000400(Unk_main_LytHolder *lyt, u32 a, u32 pane, u32 b, u32 image);
extern "C" u32 sub_DllBox_0001A2DC(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke,
                                   u32 box, s32 count, const Unk_DllBoxSlotFilter *filter, const Unk_DllBoxSearch *search,
                                   s32 mode, s32 hasTeam);
extern const u32 data_DllBox_00020650[8];
extern const u32 data_DllBox_00020670[16];
extern const u32 data_DllBox_000206B0[24];
extern const u32 data_DllBox_00020710[32];

static __forceinline const u32 *GetPanes(s32 count)
{
    if (count == 7) {
        return data_DllBox_00020650;
    }
    if (count == 15) {
        return data_DllBox_00020670;
    }
    if (count == 23) {
        return data_DllBox_000206B0;
    }
    return data_DllBox_00020710;
}

// draw the icon of one box in the box list; the pane table depends on the number of unlocked boxes
extern "C" void sub_DllBox_0000E914(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke,
                                    u32 box, s32 count, const Unk_DllBoxSlotFilter *filter, const Unk_DllBoxSearch *search,
                                    s32 mode, s32 hasTeam)
{
    const u32 *panes = GetPanes(count);
    if (count == 30) {
        count = 31;
    }
    if (hasTeam != 0) {
        count++;
        if (box == 0xff) {
            box = count - 1;
        }
    }
    sub_DllBox_00000400(self->m_4, 2, panes[box], 0, sub_DllBox_0001A2DC(self, dispatch, poke, box, count, filter, search, mode, hasTeam));
}
