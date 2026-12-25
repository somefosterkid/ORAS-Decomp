//@flags: fpreg
//! DllBox:0x000024E0 sub_DllBox_000024E0
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000002F8.h"
#include "DllBox/sub_DllBox_00010748.h"
#include "proto/sub_DllBox_000122D0.h"
#include "main/Unk_main_PlainOwners.h"
#include "gdata/DllBox.h"

extern "C" s32 sub_DllBox_000024E0(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuCursor *cur = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    switch (sub_DllBox_000002F8(view->m_504.m_18)) {
    case 0: {
        Unk_DllBoxUiCtx *ctx = view->m_00;
        Unk_DllBoxUiCtx *win = ctx;  // needed for the match
        s32 i = 0;
        do {
            sub_DllBox_000001B8(win->m_04, 2, (&data_DllBox_000208D0)[i * 2], 0);
            i += 1;
        } while (i < 3);
        Unk_DllBoxMenuView *now = self->m_50;
        delete now->m_504.m_18;
        now->m_504.m_18 = 0;
        sub_DllBox_000122D0(self, 1, cur->m_1d, -1);
        return cur->m_3c;
    }
    case 1: {
        Unk_DllBoxUiCtx *ctx = view->m_00;
        Unk_DllBoxUiCtx *win = ctx;  // needed for the match
        s32 i = 0;
        do {
            sub_DllBox_000001B8(win->m_04, 2, (&data_DllBox_000208D0)[i * 2], 0);
            i += 1;
        } while (i < 3);
        Unk_DllBoxMenuView *now = self->m_50;
        delete now->m_504.m_18;
        now->m_504.m_18 = 0;
        return sub_DllBox_00010748(self, 0);
    }
    default:
        return 3;
    }
}
