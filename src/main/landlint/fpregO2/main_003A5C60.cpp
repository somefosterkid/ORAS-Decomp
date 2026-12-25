//@flags: fpregO2
//! 0x003A5C60 sub_main_003A5C60
#include "types.h"
#include "main/Unk_TextLoader_003A5B58.h"
#include "Unk_FogCreate_g6t3418.h"
extern "C" void sub_main_002DCD70(Unk_Reader_002DCD70 *reader);
static __forceinline void Init(Unk_TextLoader_003A5B58 *self, Unk_main_Heap *heap) {
    self->m_heap = heap;
    self->m_10 = 0;
    self->m_458 = 0;
    self->m_length = 0;
}
static __forceinline s32 Bytes(s32 n) {
    s32 b = n << 1;
    return b + 2;
}
static __forceinline u16 *Alloc(Unk_main_Heap *h, s32 size) {
    return (u16 *)sub_main_0012BB30(h, size, h->vf7(), 1);
}
extern "C" Unk_TextLoader_003A5B58 *sub_main_003A5C60(Unk_TextLoader_003A5B58 *self, Unk_main_Heap *heap, s16 length) {
    Init(self, heap);
    self->m_text = Alloc(heap, Bytes(length));
    self->m_c = 0;
    sub_main_002DCD70(&self->m_reader);
    self->m_reader.m_capacity = length;
    return self;
}
