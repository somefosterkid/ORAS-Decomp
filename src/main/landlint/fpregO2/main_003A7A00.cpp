//@flags: fpregO2
//! 0x003A7A00 sub_main_003A7A00
#include "types.h"
#include "main/Unk_003A7950.h"
#include "HeapNew.h"
#include "Unk_FogCreate_g6t3418.h"
static __forceinline void *Alloc(Unk_main_Heap *h, u32 size) {
    return sub_main_0012BB30(h, size, h->vf7(), 1);
}
static __forceinline void Init(Unk_003A7950_Task *t, Unk_003A7950 *owner, Unk_003A7950_Task *end) {
    t->m_4 = end;
    t->m_0 = owner;
    t->m_8 = end;
    t->m_C = 0;
    t->m_10 = 0;
    t->m_14 = 0;
    t->m_18 = 0;
}
static __forceinline void Push(Unk_003A7950 *self, Unk_003A7950_Task *node) {
    Unk_003A7950_Task *head = self->m_34;
    node->m_8 = head;
    node->m_4 = 0;
    if (head != 0) {
        head->m_4 = node;
    }
    self->m_34 = node;
}
extern "C" Unk_003A7950 *sub_main_003A7A00(Unk_003A7950 *self, Unk_main_Heap *heap, s32 arg2, u32 count, s32 size) {
    self->m_8 = arg2;
    self->m_0 = count;
    self->m_C = 0;
    self->m_D = 0;
    self->m_30 = 0;
    self->m_34 = 0;
    self->m_4 = (size + 3) & ~3;
    self->m_10 = (u8 *)Alloc(heap, (self->m_4 + 0x1C) * count);
    for (u32 i = 0; i < self->m_0; i++) {
        Unk_003A7950_Task *t = (Unk_003A7950_Task *)(self->m_10 + i * (self->m_4 + 0x1C));
        Init(t, self, &self->m_14);
        Push(self, t);
    }
    Init(&self->m_14, self, &self->m_14);
    self->m_30 = 0;
    return self;
}
