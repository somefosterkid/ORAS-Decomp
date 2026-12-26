//@flags: fpreg
//! 0x003422AC sub_main_003422AC
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "Unk_main_vtable_005DCF34.h"
static inline u32 HalfMore(u32 h) { return h + h / 2; }
static inline s32 Top(u32 height, u32 count) { return 120 - HalfMore(height) - height * count; }
static inline Unk_main_ProfileLinePos NextPos(const Unk_main_vtable_005DCEC4 *self) {
    s16 x = (self->m_2c - 320) / 2;
    s16 y = Top(self->m_30, self->m_38->m_list.m_count);
    return Unk_main_ProfileLinePos(x, y);
}
extern "C" void sub_main_003422AC(Unk_main_vtable_005DCEC4 *self, const u16 *text, Unk_main_Heap *heap, s32 label, s32 selectable, s32 scroll) {
    const u16 *text_c = text;
    Unk_main_ProfileLinePos pos = NextPos(self);
    self->Add(new (self->m_4->m_4) Unk_main_vtable_005DCF34(pos, self->m_30, label, text_c, heap, selectable, scroll));
}
