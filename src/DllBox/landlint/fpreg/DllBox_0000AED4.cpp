//@flags: fpreg
//! DllBox:0x0000AED4 sub_DllBox_0000AED4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "proto/sub_DllBox_00000328.h"
extern "C" s32 sub_DllBox_0001046C(Unk_DllBoxMenu *, int);
extern "C" s32 sub_DllBox_00011350(Unk_DllBoxMenu *, int);
extern "C" s32 sub_DllBox_00010568(Unk_DllBoxUiCtx *, u8 *, int);
extern "C" s32 sub_DllBox_00010600(Unk_DllBoxUiCtx *, u8 *, int);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxUiCtx *, u32 *, int, int, int, int);
static __forceinline s32 Ready(Unk_DllBoxUiCtx *ui) { s32 n = 2; return sub_DllBox_00000328(ui->m_04, n, n); }
static __forceinline void Hide(Unk_DllBoxUiCtx *ui, u32 z) { sub_DllBox_000001B8(ui->m_04, 2, 0x10C, z); sub_DllBox_000001B8(ui->m_04, 2, 0x10E, z); }
extern "C" s32 sub_DllBox_0000AED4(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuView *view = self->m_50;
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    switch (view->m_558) {
    case 0:
        sub_DllBox_0001145C(view->m_00, &cursor->m_24, 1, 1, 1, 1);
        if (cursor->m_1e >= 0x1E) {
            sub_DllBox_00010600(view->m_00, view->m_08, 2);
            view->m_558 = 2;
            break;
        }
        view->m_558 = 1;
    case 1:
        sub_DllBox_0001046C(self, 0x8A);
        view->m_558 = 0;
        return 0xA;
    case 2:
        if (Ready(view->m_00) != 0) {
            sub_DllBox_00010568(view->m_00, view->m_08, 2);
            Hide(view->m_00, 0);
            sub_DllBox_00011350(self, 0);
            view->m_558 = 1;
        }
        break;
    }
    return 9;
}
