//@flags: fpreg
//! 0x003423E0 sub_main_003423E0
#include "types.h"
#include "Vec3.h"
#include "nw_ut_LinkIter.h"
#include "Unk_main_ProfileSetup.h"
extern "C" void sub_main_0034B07C(void *anims, u32 id, u32 frame);
extern "C" void sub_main_003613D0(Unk_main_vtable_005DCC80_Target *system, u32 layout, u32 pane, const Vec3 *pos);
extern "C" void sub_main_00361A10(Unk_main_vtable_005DCC80_Target *system, u32 layout, u32 pane, u32 visible);

typedef Unk_main_vtable_005DCE84 Line;
typedef Unk_main_vtable_005DCEC4 Lines;
typedef nw::ut::LinkIter<Unk_DNode> Iter;

static inline bool InsideF(Unk_DNode *node, s16 scroll) { s32 high = data_005F4F14.m_14.x; s32 y = Line::FromNode(node)->m_4.y + scroll; return y <= high && data_005F4F14.m_14.y <= y; }
static inline void AssignY(Lines *self, Line *line) {
    Line *line_s = line;
    for (u32 i = 0; i < 5; i++) {
        if (self->m_26[i] == 0) {
            self->m_26[i] = 1;
            line->m_15 = 1;
            line->m_8 = i;
            if (self->m_8 != 0) {
                const Unk_main_ProfileTab *tab = &data_0058BCB0[i];
                Unk_main_vtable_005DCDF8 *view = self->m_c;
                u32 layout = self->m_18;
                line_s->vf4(view, layout, tab);
            }
            return;
        }
    }
}
static inline void Release(Lines *self, Line *line) {
    if (self->m_8 != 0) {
        u32 slot = line->m_8;
        if (slot < 5) {
            const Unk_main_ProfileTab *tab = &data_0058BCB0[slot];
            line->vf5(self->m_c, self->m_18);
            sub_main_0034B07C(self->m_c->GetOwned(), tab->m_0, 0);
            sub_main_00361A10(self->m_8, self->m_18, tab->m_pane, 0);
            sub_main_00361A10(self->m_8, self->m_18, tab->m_8[0], 0);
            self->m_26[slot] = 0;
        }
    }
}
static inline u32 SlotOf(Unk_DNode *node) { return Line::FromNode(node)->m_8; }
extern "C" void sub_main_003423E0(Lines *self) {
    Vec3 pos;
    pos.z = 0.0f;
    for (Iter it(self->m_38->m_head.m_prev); it != Iter(&self->m_38->m_head); it = Iter(it.Get()->m_prev)) {
        s32 scroll = (s16)-self->m_1c;
        if (Line::FromNode(it.Get())->m_15 != 0) {
            if (!InsideF(it.Get(), scroll)) {
                Line *line = Line::FromNode(it.Get());
                Release(self, line);
                Line::FromNode(it.Get())->m_15 = 0;
                Line::FromNode(it.Get())->m_8 = 0;
            }
        } else if (InsideF(it.Get(), scroll)) {
            AssignY(self, Line::FromNode(it.Get()));
        }
        if (Line::FromNode(it.Get())->m_15 != 0) { u32 slot = SlotOf(it.Get());
          if (slot < 5) {
            const Unk_main_ProfileTab *tab = &data_0058BCB0[slot];
            Line *line = Line::FromNode(it.Get());
            pos.x = line->m_4.x - 4.0f;
            f32 scrolled = self->m_1c;
            f32 top = line->m_4.y;
            pos.y = top - scrolled;
            line->vf6(self->m_c, self->m_18, &pos);
            sub_main_003613D0(self->m_8, self->m_18, tab->m_pane, &pos);
        }}
    }
}
