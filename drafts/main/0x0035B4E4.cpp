//@flags: fpreg
//! 0x0035B4E4 sub_main_0035B4E4
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_ScrollList_0035B4E4.h"

extern "C" void sub_main_004C64BC(Vec3 *out, Unk_main_ScrollList *self, s32 id);
extern "C" Unk_main_ScrollPane *sub_main_004C9138(void *layout, s32 id);
extern "C" void sub_main_00358AF0(Unk_main_ScrollList *self, s32 id, Vec3 *pos);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);

static __forceinline void ShowSlot(Unk_main_ScrollList *self, u32 i, bool visible) {
    Unk_main_ScrollPane *pane = sub_main_004C9138(self->m_4, self->m_8[i].m_0);
    if (pane) {
        pane->SetVisible(visible);
    }
}

extern "C" void sub_main_0035B4E4(Unk_main_ScrollList *self, s32 dir, f32 offset) {
    f32 top = self->m_20 - self->m_28 * (f32)self->m_2c;
    f32 upper = top + self->m_28 * 0.5f;
    f32 lower = top - self->m_28 * (f32)(self->m_2c + self->m_c) - self->m_28 * 0.5f;
    s32 wrapped = 0;
    for (u32 i = 0; i < self->m_c; i++) {
        if (self->m_94 != i) {
            Vec3 pos;
            sub_main_004C64BC(&pos, self, self->m_8[i].m_0);
            pos.y += offset;
            if (dir < 0) {
                if (pos.y <= lower) {
                    pos.y += self->m_28 * (f32)self->m_c;
                    s32 index = (s32)((self->m_98 - 1.0f) + (f32)self->m_2c);
                    if (index < 0) {
                        ShowSlot(self, i, false);
                    } else {
                        ShowSlot(self, i, true);
                        self->m_44->vf2(self->m_48, self->m_8, i, index);
                    }
                    wrapped = 1;
                }
            } else if (upper < pos.y) {
                pos.y -= self->m_28 * (f32)self->m_c;
                s32 index = (s32)((f32)(self->m_c + self->m_2c) + self->m_98);
                if (self->m_10 <= (u32)index) {
                    ShowSlot(self, i, false);
                } else {
                    ShowSlot(self, i, true);
                    self->m_44->vf2(self->m_48, self->m_8, i, index);
                }
                wrapped = 1;
            }
            Unk_main_ScrollPane *pane = sub_main_004C9138(self->m_4, self->m_8[i].m_0);
            if (pane) {
                pane->SetTranslate(pos);
            }
        }
    }
    Vec3 cursor;
    sub_main_004C64BC(&cursor, self, self->m_8[self->m_bc].m_0);
    cursor.y += offset;
    sub_main_00358AF0(self, self->m_8[self->m_bc].m_0, &cursor);
    if (wrapped && self->m_38 != -1) {
        sub_main_0044FC88(self->m_38, 0, -1, 0);
    }
}
