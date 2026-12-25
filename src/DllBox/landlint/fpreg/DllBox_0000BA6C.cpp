//@flags: fpreg
//! DllBox:0x0000BA6C sub_DllBox_0000BA6C
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern "C" s32 sub_DllBox_000102D8(Unk_DllBoxMenu *, int);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxUiCtx *, u32 *, int, int, int, int);

extern "C" s32 sub_DllBox_0000BA6C(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuView *view = self->m_50;
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    sub_DllBox_0001145C(view->m_00, &cursor->m_24, 1, 1, 1, 1);
    sub_DllBox_000102D8(self, 0x90);
    return 0x22;
}
