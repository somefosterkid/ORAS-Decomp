//@flags: noai
//! 0x003422AC sub_main_003422AC
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "Unk_main_vtable_005DCF34.h"

// kept for its caller
namespace u_003A5F00 {
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" u32 sub_main_0014E278(void *, void *, u32);
extern "C" u32 sub_main_003A5F00(u8 *a, void *b) {
 s32 s = M2C_FIELD(a, s8 *, 0xC);
 if (s == 0) return s;
 u16 v = sub_main_0014E278(M2C_FIELD(a, void **, 4), b, M2C_FIELD(a, u16 *, 8));
 M2C_FIELD(a, u16 *, 0xA) = v;
 return v;
}
}
using ::u_003A5F00::sub_main_003A5F00;

static inline u32 HalfMore(u32 h) { return h + h / 2; }
static inline s32 Top(const u32 &height, const u32 &count) { return 120 - HalfMore(height) - height * count; }
static inline Unk_main_ProfileLinePos NextPos(const Unk_main_vtable_005DCEC4 *self) {
    s16 x = (self->m_2c - 320) / 2;
    s16 y = Top(self->m_30, self->m_38->m_list.m_count);
    return Unk_main_ProfileLinePos(x, y);
}
static inline void Part_sub_main_003422AC(Unk_main_vtable_005DCEC4 *self, Unk_main_Heap *heap, const s32 &label, s32 selectable, const s32 &scroll, const u16 *text_c) {
    Unk_main_vtable_005DCEC4 *self_s = self;
    Unk_main_ProfileLinePos pos = NextPos(self);
    self_s->Add(new (self_s->m_4->m_4) Unk_main_vtable_005DCF34(pos, self_s->m_30, label, text_c, heap, selectable, scroll));
}
extern "C" void sub_main_003422AC(Unk_main_vtable_005DCEC4 *self, const u16 *text, Unk_main_Heap *heap, s32 label, s32 selectable, s32 scroll) {
    const u16 *text_c2 = text;
    Unk_main_Heap *heap_c = heap;
    Unk_main_Heap * heap_l = heap_c;
    Unk_main_vtable_005DCEC4 * self_l = self;
    s32 scroll_l = scroll;
    const u16 *text_c = text_c2;
    Part_sub_main_003422AC(self_l, heap_l, label, selectable, scroll_l, text_c);
}
