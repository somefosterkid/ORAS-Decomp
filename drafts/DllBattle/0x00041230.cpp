//@flags: fpreg
//! DllBattle:0x00041230 sub_DllBattle_00041230
#include "types.h"
#include "DllBattle/Unk_DllBattle_00041230.h"

extern "C" s32 sub_DllBattle_000004E8(void *pane, s32 id);
extern "C" void sub_DllBattle_00001148(void *obj, s32 a1);
extern "C" void sub_DllBattle_00000240(int id, int a, int b, int c);
extern "C" void sub_DllBattle_000004E0(void *pane, s32 id);
extern "C" void sub_DllBattle_00000500(void *pane, s32 id, s32 on);
extern "C" void sub_DllBattle_000004D0(void *pane, s32 id, s32 on);
extern "C" void sub_DllBattle_000004D8(void *pane, s32 id, f32 frame);
extern "C" void sub_DllBattle_00001150(void *a0, u32 a1, s32 a2, s32 a3, s32 a4);

static __forceinline void ShowMessage(Unk_DllBattle_00041230 *self, int id, int b, int c)
{
    if (self->vf56() == 0) {
        sub_DllBattle_00000240(id, 0, b, c);
    }
}

static __forceinline void ChangePane(Unk_DllBattle_00041230 *self, s32 id)
{
    if (self->m_93c != -1) {
        sub_DllBattle_000004E0(self->m_898, self->m_93c);
    }
    sub_DllBattle_00000500(self->m_898, id, 0);
    Unk_DllBattle_00041230 *self_s = self;
    sub_DllBattle_000004D0(self_s->m_898, id, 1);
    sub_DllBattle_000004D8(self_s->m_898, id, 0.0f);
    self_s->m_93c = id;
}

extern "C" void sub_DllBattle_00041230(Unk_DllBattle_00041230 *self)
{
    if (self->m_88c != 0) {
        switch (self->m_940.m_state) {
        case 2:
            if (sub_DllBattle_000004E8(self->m_898, 1) != 0) {
                self->m_88c = 0;
                self->m_940.m_state = 0;
            }
            break;
        case 0:
            if (self->m_949 != 0) {
                if (self->m_9fc != 0) {
                    sub_DllBattle_00001148(self->m_9fc, 0);
                }
            } else {
                Unk_DllBattle_00041230 * self_in = self;
                s32 val = 0;
ShowMessage(self_in, 0x10007D, -1, val);
            }
            self->m_940.Set(1);
            break;
        case 1:
            if (++self->m_940.m_count > 5) {
                ChangePane(self, 1);
                sub_DllBattle_00001150(self->m_7c, self->m_888, 0, 0, 0);
                self->m_940.Set(2);
                self->m_948 = 1;
            }
            break;
        }
    }
}
