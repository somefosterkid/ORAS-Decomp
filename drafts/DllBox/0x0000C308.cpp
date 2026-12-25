//@flags: fpreg
//! DllBox:0x0000C308 sub_DllBox_0000C308
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "DllBox/Unk_DllBoxMenuRename.h"

extern "C" s32 sub_DllBox_0000E9C0(Unk_DllBoxUiCtx *, s32);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *, u32, s32);
extern "C" void sub_DllBox_0000EF94(Unk_DllBoxMenu *, s32);
extern "C" void sub_DllBox_00000370(void *, u8, u32);
extern "C" s32 sub_DllBox_00000348(void *, s32, s32, s32);
extern "C" void sub_DllBox_00000350(void *, s32, s32, s32, s32);
extern "C" u32 sub_DllBox_0000FC88(Unk_DllBoxUiCtx *, u32, Vec3 *, u32);
extern "C" void sub_DllBox_00000398(void *, s32, u32, const void *);
extern "C" s32 sub_DllBox_000001B8(void *, s32, s32, s32);
extern "C" s32 sub_DllBox_00000328(void *, s32, s32);
extern "C" void sub_DllBox_0001A484(Unk_DllBoxUiCtx *);
extern "C" void sub_DllBox_00000390(Vec3 *, void *, s32, u32);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxUiCtx *, u32 *, s32, s32, s32, s32);
extern "C" void sub_DllBox_0000F140(Unk_DllBoxUiCtx *, f32);

static __forceinline void HideRows(Unk_DllBoxSlot *slot, u32 value, u32 key)
{
    for (u32 i = 0; i < slot->m_24->m_0c; i++) {
        if (slot->m_24->m_08[i].m_00 == key) {
            sub_DllBox_00000370(slot->m_1c, i, value);
        }
    }
}

static __forceinline void Rewind(Unk_DllBoxUiCtx *ui, const s32 &pane) { sub_DllBox_00000348(ui->m_04, 2, pane, 0); }
static __forceinline void ShowPane(Unk_DllBoxUiCtx *ui, s32 pane)
{
    sub_DllBox_00000348(ui->m_04, 2, 6, 0);
    sub_DllBox_00000350(ui->m_04, 2, pane, 1, 1);
}

static __forceinline void PlacePane(Unk_DllBoxUiCtx *ui, u32 pane, const Vec3 &pos)
{
    sub_DllBox_00000398(ui->m_04, 2, pane, &pos);
    sub_DllBox_000001B8(ui->m_04, 2, pane, 1);
}

extern "C" s32 sub_DllBox_0000C308(Unk_DllBoxMenu *self)
{
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    {
        Unk_DllBoxMenuView *view = self->m_50;
        s32 &step = view->m_558;
        switch (step) {
        case 0:
            if (!sub_DllBox_0000E9C0(view->m_00, 0)) {
                break;
            }
            s32 next = view->m_558;
            next += 1;
            step = next;
        case 1:
            {
                view->m_530 = cursor->m_20;
                view->m_531 = cursor->m_1e;
                if (cursor->m_20 == 0xFF) {
                    sub_DllBox_000118B4(self, 0x13, cursor->m_1e);
                } else {
                    sub_DllBox_000118B4(self, 0x12, cursor->m_1e);
                }
                sub_DllBox_0000EF94(self, 0);
                HideRows(view->m_04, 0, 0x81);
                Unk_DllBoxSlot *slot = view->m_04;
                u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
                sub_DllBox_000122D0(self, 1, cursor->m_1d, text);
                ShowPane(view->m_00, 7);
                {
                    Vec3 pos;
                    Unk_DllBoxUiCtx *ui = view->m_00;
                    if (cursor->m_20 == 0xFF) {
                        sub_DllBox_0000FC88(ui, cursor->m_1e, &pos, 1);
                    } else {
                        sub_DllBox_0000FC88(ui, cursor->m_1e, &pos, 0);
                    }
                    pos.x += 4.0f;
                    pos.y += -8.0f;
                    PlacePane(ui, 0x24F, pos);
                }
                step = view->m_558 + 1;
            }
        case 2:
            const s32 &k = 2;
            if (sub_DllBox_00000328(view->m_00->m_04, k, 7)) {
                sub_DllBox_000001D0(0x60009, 0, -1, 0);
                const s32 &k_2 = 7;
                sub_DllBox_00000348(view->m_00->m_04, 2, k_2, 0);
                ShowPane(view->m_00, 8);
                sub_DllBox_0001A484(view->m_00);
                {
                    Vec3 base;
                    Vec3 pane;
                    Unk_DllBoxUiCtx *ui = view->m_00;
                    sub_DllBox_00000390(&base, ui->m_04, 2, 0x5A);
                    sub_DllBox_00000390(&pane, ui->m_04, 2, 0x24F);
                    view->m_54c = pane.y - base.y;
                }
                view->m_550 = 1;
                step = view->m_558 + 1;
            }
            break;
        case 3:
            const s32 &k_3 = 2;
            if (sub_DllBox_00000328(view->m_00->m_04, k_3, 8)) {
                sub_DllBox_0001145C(view->m_00, &cursor->m_24, 1, 1, 1, 0);
                Rewind(view->m_00, 8);
                sub_DllBox_0000F140(view->m_00, view->m_54c);
                view->m_558 = 0;
                return 0x55;
            }
            break;
        }
        if (view->m_550 == 1) {
            sub_DllBox_0000F140(view->m_00, view->m_54c);
        }
    }
    return 0x54;
}
