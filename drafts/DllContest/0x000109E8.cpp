//@flags: fpreg
//! DllContest:0x000109E8 sub_DllContest_000109E8
#include "types.h"
#include "DllContest/Unk_DllContestVtable_000152D0.h"
typedef Unk_DllContestVtable_000152D0 AppealUi;
extern "C" void sub_DllContest_00000360(u32 sound, s32 a, s32 b, s32 c);
extern "C" void sub_DllContest_000003C8(void *holder, u32 anim, u32 on);
extern "C" void sub_DllContest_000004A0(Unk_DllContest_152D0_Part *buttons, u32 id, u32 anim);
extern "C" void sub_DllContest_000004A8(Unk_DllContest_152D0_Part *buttons, u32 id, u32 on);
extern "C" void sub_DllContest_000004B0(Unk_DllContest_152D0_Part *buttons, u32 id, u32 on);
extern "C" void sub_DllContest_000004E0(Unk_Tiny65_E *cursor, u32 id);
extern "C" u32 sub_DllContest_00000628(Unk_Tiny65_E *cursor);
extern "C" void sub_DllContest_000095BC(AppealUi *self);
extern "C" void sub_DllContest_0000966C(AppealUi *self);
extern "C" void sub_DllContest_0000979C(AppealUi *self, u32 id);
extern "C" void sub_DllContest_00009890(AppealUi *self);
extern "C" void sub_DllContest_00009A94(AppealUi *self);
extern "C" void sub_DllContest_00009B78(AppealUi *self, u32 on, u32 id);
extern "C" void sub_DllContest_00009C58(AppealUi *self, u32 record);
extern "C" void sub_DllContest_00009CF8(AppealUi *self, u32 id);
extern "C" void sub_DllContest_00009D5C(AppealUi *self, u32 a, u32 frames);
extern "C" void sub_DllContest_00009DBC(AppealUi *self, u32 on);
extern "C" u32 sub_DllContest_00009E44(AppealUi *self, u32 id);
//! DllContest:0x000109E8 sub_DllContest_000109E8
extern "C" u32 sub_DllContest_000109E8(AppealUi *self, u32 id, u32 prev)
{
    u32 h0 = id;
    AppealUi *self_s = self;
    u32 next = id;
    for (u32 i = 0; i < 4; i++) {
        sub_DllContest_000004A0(self->m_part20, i, data_DllContest_000142F0[i].m_idleAnim);
    }
    AppealUi * h1 = self;
    u32 h3 = prev;
    if ((prev == 0 && h0 == 4) || (prev == 1 && h0 == 4)) {
        sub_DllContest_000004E0(self->m_object24, prev);
        {
            u8 button = self->GetContestantButton();
            sub_DllContest_000004E0(self->m_object24, button);
        }
        s32 h2 = sub_DllContest_00000628(self->m_object24);
        next = (u8)h2;
        sub_DllContest_00009B78(self, 0, next);
        sub_DllContest_000003C8(self->m_buffers14[1], 0x160, 0);
        sub_DllContest_000003C8(self->m_buffers14[1], 0x16C, 1);
        sub_DllContest_0000966C(self);
        sub_DllContest_000095BC(self);
        {
            u8 button = self->GetContestantButton();
            sub_DllContest_000004A8(self->m_part20, button, 0);
        }
    } else if (prev - 4 <= 3 && h0 == 0) {
        self->m_contestant24C = h3;
        sub_DllContest_00009C58(self, sub_DllContest_00009E44(self, prev));
        sub_DllContest_00009B78(self, 1, next);
        sub_DllContest_00009890(self);
        sub_DllContest_000003C8(self->m_buffers14[1], 0x16C, 0);
        {
            u8 button = self->GetContestantButton();
            sub_DllContest_000004B0(h1->m_part20, button, 0);
        }
    } else if (h0 <= 3 && prev <= 3) {
        sub_DllContest_00009B78(self, 1, next);
        sub_DllContest_00009890(self);
        u8 button = self->GetContestantButton();
        if (next == 0) {
            sub_DllContest_000004B0(self->m_part20, button, 0);
        } else {
            sub_DllContest_000004A8(self->m_part20, button, 0);
        }
    } else if (h0 - 4 <= 3 && prev - 4 <= 3) {
        sub_DllContest_00009D5C(self, 0, 0x60);
        {
            s32 h4 = 0;
            u8 button = self->GetContestantButton();
            sub_DllContest_000004A8(self->m_part20, button, h4);
        }
        self->m_contestant24C = next;
        sub_DllContest_00009C58(self, sub_DllContest_00009E44(self, next));
        sub_DllContest_00009B78(self, 0, next);
        sub_DllContest_00009A94(self_s);
        sub_DllContest_000003C8(self_s->m_buffers14[1], 0x16C, 1);
        sub_DllContest_0000966C(self_s);
        sub_DllContest_000095BC(self_s);
        sub_DllContest_00009DBC(self_s, 1);
        sub_DllContest_00009D5C(self_s, 5, 0x60);
        sub_DllContest_0000979C(self_s, self_s->m_contestant24C);
    }
    sub_DllContest_00009CF8(self_s, next);
    sub_DllContest_00000360(0x6000F, 0, -1, 0);
    return next;
}
