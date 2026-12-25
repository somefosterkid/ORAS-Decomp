//@flags: fpreg
//! DllBox:0x00006114 sub_DllBox_00006114
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_00011A14.h"
extern "C" s32 sub_DllBox_000001B8(void *, u32, u32, u32);
extern "C" void sub_DllBox_000002B0(Unk_Tiny65_E *, u8);
extern "C" void sub_DllBox_00000370(Unk_Tiny65_E *, u8, s32);
extern "C" u32 sub_DllBox_000003A0(Unk_sub_004E9ED8_Arg0 *);
extern "C" void sub_DllBox_0000EB80(Unk_DllBoxMenu *, u8);
extern "C" void sub_DllBox_0001145C(Unk_DllBoxUiCtx *, u32 *, s32, s32, s32, s32);
extern "C" void sub_DllBox_00011584(Unk_DllBoxMenu *, s32);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *, u32);
extern s32 data_DllBox_000208D0[];

extern "C" s32 sub_DllBox_00006114(Unk_DllBoxMenu *self) {
    Unk_DllBoxMenuCursor *cur = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    u32 state = view->m_558;
    switch (state) {
    case 0:
        {
            s8 id;
            Unk_Tiny65_E *sid;
            if (cur->m_20 == 0xFF) {
                sub_DllBox_00011584(self, 0x95);
                view->m_538 = 0xFF;
                Unk_DllBoxSlot *s0 = view->m_04;
                id = sub_DllBox_000003A0(cur->m_00->m_00);
                sid = s0->m_1c;
                sub_DllBox_000002B0(sid, id);
            } else {
                sub_DllBox_00011584(self, 0x96);
                id = cur->m_20;
                view->m_538 = id;
                sid = view->m_04->m_1c;
                sub_DllBox_000002B0(sid, id);
            }
            sub_DllBox_0001145C(view->m_00, &cur->m_24, 1, 1, 1, 0);
            sub_DllBox_0000EB80(self, view->m_538);
            Unk_DllBoxUiCtx *ui = view->m_00;
            for (s32 i = 0; i < 3; i++) {
                sub_DllBox_000001B8(ui->m_04, 2, data_DllBox_000208D0[i * 2], 0);
            }
            sub_DllBox_00011A14(view->m_00, 0xC, &self->m_54, 0, 0);
            view->m_558 = view->m_558 + 1;
            return 0x66;
        }
    case 1:
        {
            Unk_DllBoxSlot *slot = view->m_04;
            sub_DllBox_000122D0(self, 1, cur->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
            const int &k0 = 0;
            slot = view->m_04;
            for (u32 i = k0; i < slot->m_24->m_0c; i++) {
                if (slot->m_24->m_08[i].m_00 == 0x81) {
                    sub_DllBox_00000370(slot->m_1c, i, k0);
                }
            }
            view->m_558 = k0;
            break;
        }
    default:
        break;
    }
    return 0x67;
}
