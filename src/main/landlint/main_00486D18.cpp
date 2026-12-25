//! 0x00486D18 sub_main_00486D18
#include "main/Unk_main_batch4930.h"
#include "proto/sub_main_0036EF58.h"
extern "C" void sub_main_00486D18(Unk_main_Obj00486D18 *self, Unk_main_0049Heap *heap, s32 a2, s8 a3) {
    s8 flag = a3;
    self->m_heap = heap;
    self->m_4 = a2;
    self->m_14 = 0;
    self->m_file = ::new (heap) Unk_main_vtable_005DD6F8(heap, 0x3F, 0);
    sub_main_0036EF58(self->m_file, heap->GetId(), heap);
    Unk_main_0039DE78Obj *res = static_cast<Unk_main_0039DE78Obj *>(operator new(sizeof(Unk_main_0039DE78Obj), heap));
    if (res != 0) {
        res = sub_main_0039DE78(res, 0, 0, 0, 1, 0);
    }
    self->m_res = res;
    self->m_10 = 0;
    self->m_15 = flag;
}
