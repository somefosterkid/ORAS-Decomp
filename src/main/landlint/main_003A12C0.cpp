//! 0x003A12C0 sub_main_003A12C0
#include "types.h"
#include "Unk_main_vtable_005DE230.h"
#include "HeapNew.h"
#include "proto/sub_main_0036EF58.h"

extern "C" void sub_main_003A12C0(Unk_main_vtable_005DE230 *self, u32 arc, Unk_main_Heap *heap, s32 open) {
    if (self->m_18) {
        if (self->m_1c) {
            delete self->m_18;
        }
        self->m_18 = 0;
    }
    u32 mode = 0;
    if (open) {
        mode = 2;
    }
    self->m_18 = new (heap, true) Unk_main_vtable_005DD6F8(heap, arc, mode);
    sub_main_0036EF58(self->m_18, heap, heap);
    self->m_1c = 1;
}
