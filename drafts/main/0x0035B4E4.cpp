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
    Unk_main_ScrollList * h1 = self;
    f32 h0 = h1->m_28 * 0.5f;
    f32 h3 = h1->m_28 * 0.5f;
    f32 top = h1->m_20 - h1->m_28 * (f32)h1->m_2c;
    f32 upper = top + h3;
    f32 h2 = top;
    f32 lower = h2 - h1->m_28 * (f32)(h1->m_2c + h1->m_c) - h0;
    s32 wrapped = 0;
    for (u32 i = 0; i < h1->m_c; i++) {
        if (h1->m_94 != i) {
            Vec3 pos;
            sub_main_004C64BC(&pos, h1, h1->m_8[i].m_0);
            pos.y += offset;
            if (dir < 0) {
                if (pos.y <= lower) {
                    pos.y += h1->m_28 * (f32)h1->m_c;
                    s32 index = (s32)((h1->m_98 - 1.0f) + (f32)h1->m_2c);
                    if (index < 0) {
                        ShowSlot(h1, i, false);
                    } else {
                        ShowSlot(h1, i, true);
                        h1->m_44->vf2(h1->m_48, h1->m_8, i, index);
                    }
                    wrapped = 1;
                }
            } else if (upper < pos.y) {
                pos.y -= h1->m_28 * (f32)h1->m_c;
                s32 index = (s32)((f32)(h1->m_c + h1->m_2c) + h1->m_98);
                if (h1->m_10 <= (u32)index) {
                    ShowSlot(h1, i, false);
                } else {
                    ShowSlot(h1, i, true);
                    h1->m_44->vf2(h1->m_48, h1->m_8, i, index);
                }
                wrapped = 1;
            }
            Unk_main_ScrollPane *pane = sub_main_004C9138(h1->m_4, h1->m_8[i].m_0);
            if (pane) {
                pane->SetTranslate(pos);
            }
        }
    }
    Vec3 cursor;
    sub_main_004C64BC(&cursor, h1, h1->m_8[h1->m_bc].m_0);
    cursor.y += offset;
    sub_main_00358AF0(h1, h1->m_8[h1->m_bc].m_0, &cursor);
    if (wrapped && h1->m_38 != -1) {
        sub_main_0044FC88(h1->m_38, 0, -1, 0);
    }
}
