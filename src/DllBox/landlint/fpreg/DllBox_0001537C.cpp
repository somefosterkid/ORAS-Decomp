//@flags: fpreg
//! DllBox:0x0001537C sub_DllBox_0001537C
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_00010390(Unk_DllBoxMenu *, int);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxUiCtx *, u32 *, int, int, int, int);

extern "C" s32 sub_DllBox_0001537C(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuView *view = self->m_50;
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    sub_DllBox_0001145C(view->m_00, &cursor->m_24, 1, 1, 1, 1);
    sub_DllBox_00010390(self, 0x91);
    return 0x1a;
}
