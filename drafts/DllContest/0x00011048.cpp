//@flags: fpreg
//! DllContest:0x00011048 sub_DllContest_00011048
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
typedef Unk_DllContestVtable_000152D0 AppealUi;
typedef Unk_DllContest_152D0_Part Buttons;
extern "C" u32 sub_DllContest_000002E0(const void *moves, u8 slot);
extern "C" void sub_DllContest_000003C8(void *holder, u32 anim, u32 on);
extern "C" void sub_DllContest_000004A0(Buttons *buttons, u32 id, u32 anim);
extern "C" void sub_DllContest_000004B0(Buttons *buttons, u32 id, u32 on);
extern "C" void sub_DllContest_000004E0(Unk_Tiny65_E *cursor, u32 id);
extern "C" void sub_DllContest_000004E8(Unk_Tiny65_E *cursor);
extern "C" void sub_DllContest_000004F0(Unk_Tiny65_E *cursor);
extern "C" s32 sub_DllContest_000004F8(Buttons *buttons);
extern "C" void *sub_DllContest_00000610(void *devices, u32 kind);
extern "C" s32 sub_DllContest_00000618(void *pad, u32 button, u32 mode);
extern "C" void sub_DllContest_00000620(Buttons *buttons, u32 id);
extern "C" u32 sub_DllContest_00000628(Unk_Tiny65_E *cursor);
extern "C" u32 sub_DllContest_00000660(Buttons *buttons);
extern "C" s32 sub_DllContest_00000678(Buttons *buttons);
extern "C" u32 sub_DllContest_00000680(Buttons *buttons);
extern "C" s32 sub_DllContest_00000688(Unk_Tiny65_E *cursor);
extern "C" u32 sub_DllContest_00000690(Unk_Tiny65_E *cursor);
extern "C" void sub_DllContest_000095BC(AppealUi *self);
extern "C" void sub_DllContest_0000966C(AppealUi *self);
extern "C" void sub_DllContest_00009890(AppealUi *self);
extern "C" void sub_DllContest_00009B78(AppealUi *self, u32 on, u32 id);
extern "C" void sub_DllContest_00009C58(AppealUi *self, u32 record);
extern "C" void sub_DllContest_00009CF8(AppealUi *self, u32 id);
extern "C" u32 sub_DllContest_00009E44(AppealUi *self, u32 id);
extern "C" u32 sub_DllContest_0001047C(AppealUi *self, u8 id, u8 prev);
extern "C" s32 sub_DllContest_000108BC(AppealUi *self, u8 id);
extern "C" s32 sub_DllContest_000109E8(AppealUi *self, u8 id, u8 prev);
//! DllContest:0x00011048 sub_DllContest_00011048
extern "C" void sub_DllContest_00011048(AppealUi *self)
{
    if (self->m_255) return;
    if (sub_DllContest_00000678(self->m_part20)) {
        u32 id = sub_DllContest_00000680(self->m_part20);
        if (!self->m_2dc && id <= 3 && sub_DllContest_00009E44(self, self->m_contestant24C)) {
            sub_DllContest_000004A0(self->m_part20, id, 0x6000D);
            self->m_2dc = true;
        }
    } else if (self->m_2dc) {
        u32 id = sub_DllContest_00000680(self->m_part20);
        sub_DllContest_000004A0(self->m_part20, id, data_DllContest_000142F0[id].m_idleAnim);
        self->m_2dc = false;
    }
    if (sub_DllContest_000004F8(self->m_part20)) {
        if (!self->m_258 && !self->m_259) {
            u32 id = sub_DllContest_00000660(self->m_part20);
            u8 prev = sub_DllContest_00000628(self->m_object24);
            if (id <= 3) {
                self->m_move250 = id;
            }
            u32 slot = sub_DllContest_0001047C(self, id, prev);
            if (id <= 3 && self->m_257 && self->m_254 && id == prev) {
                const Unk_ContestAppealViewer *viewer = self->m_sceneC->m_1c;
                if (sub_DllContest_000002E0(viewer->m_cf4->m_2c[viewer->m_ce5], slot)) {
                    self->m_255 = true;
                }
            }
        }
        if (self->m_258) {
            sub_DllContest_00009C58(self, sub_DllContest_00009E44(self, self->m_contestant24C));
            self->m_move250 = 0;
            u8 move = self->m_move250;
            sub_DllContest_000004E0(self->m_object24, move);
            sub_DllContest_000004E8(self->m_object24);
            sub_DllContest_000004F0(self->m_object24);
            sub_DllContest_00009CF8(self, self->GetMoveButton());
            sub_DllContest_00009890(self);
            sub_DllContest_000003C8(self->m_buffers14[1], 0x16C, move);
            u8 button = self->m_contestant24C;
            sub_DllContest_000004B0(self->m_part20, button, 0);
            sub_DllContest_00009B78(self, 1, 0);
            self->m_258 = false;
        } else if (self->m_259) {
            sub_DllContest_000003C8(self->m_buffers14[1], 0x160, 0);
            sub_DllContest_000004E0(self->m_object24, self->GetContestantButton());
            sub_DllContest_000004E8(self->m_object24);
            sub_DllContest_000004F0(self->m_object24);
            sub_DllContest_00009CF8(self, self->GetContestantButton());
            sub_DllContest_000003C8(self->m_buffers14[1], 0x16C, 1);
            sub_DllContest_0000966C(self);
            sub_DllContest_000095BC(self);
            self->m_259 = false;
            sub_DllContest_000004A0(self->m_part20, self->m_contestant24C, data_DllContest_000142F0[self->m_contestant24C].m_idleAnim);
        }
    } else if (!sub_DllContest_00000678(self->m_part20)) {
        bool moved = sub_DllContest_00000688(self->m_object24) == -3;
        u8 id = sub_DllContest_00000628(self->m_object24);
        u8 prev = sub_DllContest_00000690(self->m_object24);
        s32 next;
        if (moved) {
            if (id <= 3) {
                self->m_move250 = id;
            }
            next = sub_DllContest_000109E8(self, id, prev);
        } else {
            next = sub_DllContest_000108BC(self, id);
        }
        if (next == id) {
            void *pad = sub_DllContest_00000610(self->m_owner4->m_2b8, 0);
            if (self->m_257 && self->m_254 && sub_DllContest_00000618(pad, 0x10, 0)) {
                const Unk_ContestAppealViewer *viewer = self->m_sceneC->m_1c;
                if (sub_DllContest_000002E0(viewer->m_cf4->m_2c[viewer->m_ce5], self->m_move250)) {
                    sub_DllContest_000004A0(self->m_part20, self->m_move250, 0x6000D);
                    self->m_255 = true;
                    sub_DllContest_00000620(self->m_part20, self->m_move250);
                } else {
                    sub_DllContest_000004A0(self->m_part20, self->m_move250, 0x6000C);
                    sub_DllContest_00000620(self->m_part20, self->m_move250);
                }
            }
        }
    }
}
