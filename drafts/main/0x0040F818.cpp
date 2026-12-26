//! 0x0040F818 sub_main_0040F818
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"
#include "Unk_main_vtable_005DF740.h"

extern "C" s32 sub_main_00410FF4(s32);
extern "C" void sub_main_00411000(s32 *, Unk_Buf_00410694, s32);

static __forceinline void *Alloc(Unk_HeapHolder_00410694 *h, u32 size, s32 align) { u32 s = size; s32 a = align; Unk_Heap_00410694 *heap = h->m_0; return heap->Alloc(s, a); }
static __forceinline Unk_Buf_00410694 GetBuf(const Unk_sub_main_00410760_Arg0 *self) { return self->m_10; }
static __forceinline const Unk_Buf_00410694 &GetBufR(const Unk_sub_main_00410760_Arg0 *self) { return self->m_10; }
static __forceinline Unk_Buf_00410694 GetBufC(const Unk_Buf_00410694 &b) { return b; }
static __forceinline void Start(Unk_sub_main_00410760_Arg0 *self, const Unk_Buf_00410694 &buf) { sub_main_00411000(&self->m_18, buf, self->m_8); }
static __forceinline void StartV(Unk_sub_main_00410760_Arg0 *self, Unk_Buf_00410694 buf) { sub_main_00411000(&self->m_18, buf, self->m_8); }
static __forceinline void SetSize(Unk_Buf_00410694 &b, s32 size) { b.m_4 = size; }
static __forceinline void SetPtr(Unk_Buf_00410694 &b, void *p) { b.m_0 = p; }
static __forceinline Unk_main_vtable_005DF740 *NewRecords(Unk_HeapHolder_00410694 *h, u32 count) {
    Unk_main_vtable_005DF740 *records = (Unk_main_vtable_005DF740 *)Alloc(h, count * sizeof(Unk_main_vtable_005DF740), 4);
    if (records != 0) {
        for (u32 i = 0; i < count; i++) {
            new (&records[i]) Unk_main_vtable_005DF740;
        }
    }
    return records;
}
extern "C" void sub_main_0040F818(Unk_sub_main_00410760_Arg0 *self, Unk_HeapHolder_00410694 *heap, s32 count, u8 archive) {
  Unk_sub_main_00410760_Arg0 * self_l = self;
  s32 count_l = count;
    if (self_l->m_0 == 0) {
        self_l->m_0 = heap;
        self_l->m_8 = count_l;
        self_l->m_4 = archive;
        s32 n = self_l->m_8; if (n > 0) {
            {self_l->m_10.m_4 = sub_main_00410FF4(n); if (self_l->m_10.m_0 == 0) { self_l->m_10.m_0 = self_l->m_0->m_0->Alloc(self_l->m_10.m_4, 0x20); } s32 *view = &self_l->m_18; sub_main_00411000(view, self_l->m_10, self_l->m_8);}
            self_l->m_c = NewRecords(self_l->m_0, count_l);
            for (s32 i = 0; i < count_l; i++) {
                self_l->m_c[i].Set(self_l, i);
            }
        }
    }
}
