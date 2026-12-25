//! 0x00342808 sub_main_00342808
#include "types.h"
#include "nw_ut_LinkIter.h"
#include "Unk_main_vtable_005DCEC4.h"
typedef Unk_main_vtable_005DCE84 Line;
typedef Unk_main_vtable_005DCEC4 Lines;
typedef nw::ut::LinkIter<Unk_DNode> Iter;
extern "C" void sub_main_003423E0(Lines *self);
static inline const s16 &Smaller2(const s16 &a, const s16 &b) { return a <= b ? a : b; }
static inline s16 Get1c(const Lines *self) { return self->m_1c; }
static inline s16 Get1e(const Lines *self) { return self->m_1e; }
static inline s16 Get20(const Lines *self) { return self->m_20; }
static inline s16 Get22(const Lines *self) { return self->m_22; }
static inline void Set1e(Lines *self, s16 v) { self->m_1e = v; }
static inline void Set20(Lines *self, s16 v) { self->m_20 = v; }
static inline void Set22(Lines *self, s16 v) { self->m_22 = v; }
static inline void Add(s16 &v, s16 d) { v += d; }
static inline void Damp(s16 &v) { v = v * 14 / 15; }
static inline void UpdateLinesI(Lines *self) { for (Iter it(self->m_38->m_head.m_prev); it != Iter(&self->m_38->m_head); it = Iter(it.Get()->m_prev)) { Line::FromNode(it.Get())->vf2(); } }
static inline s16 ClampC(s16 v, s16 low, s16 high) { if (v >= high) { v = high; } else if (low >= v) { v = low; } return v; }
extern "C" void sub_main_00342808(Lines *self) {
    if (self->m_10 == 0) {
        return;
    }
    if (!(self->m_38->m_list.m_count == 0)) {
        UpdateLinesI(self);
    }
    s32 rest = 240 - self->m_30;
    rest = rest - self->m_34 - self->m_30 * self->m_38->m_list.m_count;
    self->m_22 = rest;
    if (Get22(self) > 0) {
        Set22(self, 0);
    }
    if (Get22(self) > Get20(self)) {
        Add(self->m_20, 8);
        Set20(self, Smaller2(Get22(self), Get20(self)));
    } else {
        Set20(self, Get22(self));
    }
    if (self->m_24 != 0) {
        if ((s32)self->m_22 == (s32)Get1c(self)) {
            Set1e(self, 0);
        }
        u16 scroll = self->m_1c;
        u16 speed = self->m_1e;
        self->m_1c = speed + scroll;
        Damp(self->m_1e);
        if (Get1e(self) == 0) {
            self->m_24 = 0;
        }
    }
    self->m_1c = ClampC(Get1c(self), Get20(self), 0);
    sub_main_003423E0(self);
}
