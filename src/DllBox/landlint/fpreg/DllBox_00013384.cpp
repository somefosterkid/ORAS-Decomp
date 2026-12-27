//@flags: fpreg
//! DllBox:0x00013384 sub_DllBox_00013384
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00000370.h"
#include "DllBox/sub_DllBox_000132B4.h"
#include "DllBox/sub_DllBox_00000198.h"
#include "DllBox/sub_DllBox_000003D0.h"
#include "DllBox/sub_DllBox_000118B4.h"
#include "DllBox/sub_DllBox_00010FFC.h"
#include "proto/sub_DllBox_00010C3C.h"
#include "proto/sub_DllBox_00011A14.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/Unk_DllBoxTriple.h"

extern s32 data_DllBox_00020008;
extern s32 data_DllBox_000211C8;

static __forceinline void SetItems(Unk_DllBoxSlot *list, u32 id, int on) {
    for (u32 i = 0; list->m_24->m_0c > i; i++) {
        if (list->m_24->m_08[i].m_00 == id) {
            sub_DllBox_00000370(list->m_1c, i, on);
        }
    }
}

extern "C" s32 sub_DllBox_00013384(Unk_DllBoxMenu *self) {
    s32 result;
    s32 text;
    Unk_DllBoxMenuCursor *cur = &self->m_04;  // needed for the match
    Unk_DllBoxMenuView *view = self->m_50;
    sub_DllBox_000132B4(&view->m_504, view->m_520, cur->m_20, self->m_04.m_1e);
    s32 species = sub_DllBox_00000198(view->m_520);
    Unk_DllBoxUiCtx *ctx = view->m_00;
    u32 *window = &self->m_54;  // needed for the match
    int kHeld93 = 0x93;
    if (species == 0) {
        sub_DllBox_00010C3C(ctx, &data_DllBox_00020008, 2, window);
        sub_DllBox_00011A14(view->m_00, 0x24, &self->m_54, 0, 0);
        text = 0x94;
        result = 0;
    } else {
        sub_DllBox_00010C3C(ctx, &data_DllBox_000211C8, 3, window);
        sub_DllBox_00011A14(view->m_00, 0x23, &self->m_54, 0, species);
        sub_DllBox_000003D0(view->m_00->m_18, 0, species);
        text = kHeld93;
        result = 1;
    }
    if (!(cur->m_1e < 0x1EU)) {
        sub_DllBox_000118B4(self, 0x16, text);
    } else {
        if ((u16)cur->m_20 == 0xFF) {
            sub_DllBox_000118B4(self, 0x15, text);
        } else {
            sub_DllBox_000118B4(self, 0x14, text);
        }
    }
    if (species == 0) {
        SetItems(view->m_04, kHeld93, 0);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    sub_DllBox_000122D0(self, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    sub_DllBox_00010FFC(view->m_00, reinterpret_cast<Unk_main_vtable_005DF560 *>(view->m_08), cur->m_1e, 1);
    return result;
}
