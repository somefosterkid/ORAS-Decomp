//! 0x0034D4A8 sub_main_0034D4A8
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DD23C.h"
#include "main/Unk_main_struct_0034D768.h"
#include "main/sub_main_0015EBB0.h"
#include "main/sub_main_0014E380.h"
#include "proto/sub_main_0010E080.h"
#include "proto/sub_main_004C80E0.h"

extern "C" Unk_main_struct_0034D768 *sub_main_0034D4A8(Unk_main_struct_0034D768 *self, Unk_main_vtable_005DE89C *view, u32 count, Unk_main_Heap *heap, u8 kind, s32 flag) {
    u8 kind2 = kind;
    self->m_16 = 0;
    self->m_8 = view;
    self->m_17 = 3;
    self->m_10 = count;
    self->m_14 = kind;
    self->m_15 = kind2;
    self->m_0 = heap;
    sub_main_0015EBB0(&self->m_18, 0x20, 0xFF);
    if (self->m_0 != 0) {
        self->m_c = new (self->m_0) u32[self->m_10];
    }
    if (self->m_c != 0) {
        sub_main_0015EBB0(self->m_c, self->m_10 * sizeof(u32), 0xFF);
    }
    sub_main_0014E380();
    void *ctx = sub_main_0010E080();
    if (flag != 0) {
        self->m_4 = sub_main_004C80E0(ctx, 1);
    } else {
        self->m_4 = sub_main_004C80E0(ctx, 0);
    }
    return self;
}
