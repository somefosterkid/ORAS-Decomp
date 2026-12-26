//@flags: fpreg
//! DllBox:0x000100C4 sub_DllBox_000100C4
#include "types.h"
#include "gdata/DllBox.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_00011A14.h"

extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_000001F8(u32, u32, u32);
extern "C" void sub_DllBox_00003DC8(Unk_DllBoxMenu *menu);
extern "C" s32 sub_DllBox_00001F8C(Unk_DllBoxMenu *menu);
extern "C" s32 sub_DllBox_00001978(Unk_DllBoxMenu *menu);

static __forceinline void HidePanes(Unk_DllBoxUiCtx *ctx) {
    for (s32 i = 0; i < 6; i++) {
        sub_DllBox_000001B8(ctx->m_04, 2, (&data_DllBox_000204F8)[i * 3], 0);
    }
}

static __forceinline void HideMarks(Unk_DllBoxUiCtx *ctx) {
    for (s32 i = 0; i < 3; i++) {
        sub_DllBox_000001B8(ctx->m_04, 2, (&data_DllBox_000208D0)[i * 2], 0);
    }
}

static __forceinline s32 NextStep(Unk_DllBoxMenu *menu, s32 step, s32 next) {
    menu->m_04.m_3c = next;
    return step;
}

extern "C" s32 sub_DllBox_000100C4(Unk_DllBoxMenu *menu, u32 step) {
    Unk_DllBoxMenuView *view = menu->m_50;
    Unk_DllBoxMenuCursor *cursor = &menu->m_04;
    switch (step) {
    case 0:
    case 5:
    case 6:
    case 7:
        sub_DllBox_000001F8(0, 0, 0);
        break;
    case 1:
        HidePanes(view->m_00);
        view->m_558 = 0;
        return 0x66;
    case 2:
        if ((u16)cursor->m_20 != 0xFF) {
            sub_DllBox_00003DC8(menu);
            return 0x63;
        }
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_000122D0(menu, 0, 0, -1);
        HidePanes(view->m_00);
        sub_DllBox_00011A14(view->m_00, 0xE, &menu->m_54, 0, 0);
        return NextStep(menu, 4, 0x4);
    case 3:
        if ((u16)cursor->m_20 != 0xFF) {
            return sub_DllBox_00001F8C(menu);
        }
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        sub_DllBox_000122D0(menu, 0, 0, -1);
        HidePanes(view->m_00);
        sub_DllBox_00011A14(view->m_00, 0xE, &menu->m_54, 0, 0);
        return NextStep(menu, 4, 0x4);
    case 4:
        HidePanes(view->m_00);
        HideMarks(view->m_00);
        return sub_DllBox_00001978(menu);
    }
    return 0x60;
}
