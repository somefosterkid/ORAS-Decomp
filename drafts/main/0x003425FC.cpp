//@flags: fpreg
//! 0x003425FC sub_main_003425FC
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DCEC4.h"
#include "Unk_main_vtable_005DCF5C.h"
typedef Unk_main_vtable_005DCEC4 Lines;
typedef Unk_main_ProfileLinePos Pos;
static inline u32 HalfMore(const u32 &h) { return h + h / 2; }
static inline s32 Top(u32 h, u32 n) { return 120 - HalfMore(h) - h * n; }

static inline Pos NextPos(const Lines *self) {
    return Pos(((self->m_2c - 320) >> 1), Top(self->m_30, self->m_38->m_list.m_count));
}
extern "C" void sub_main_003425FC(Lines *self, u32 count, u32 message, Unk_main_Heap *heap, s32 label) {
    Pos pos = NextPos(self);
    self->Add(new (self->m_4->m_4) Unk_main_vtable_005DCF5C(pos, self->m_30, label, count, message, heap));
}
