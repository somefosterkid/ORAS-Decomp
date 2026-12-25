//@flags: fpreg
//! 0x00458EAC sub_main_00458EAC
#include "types.h"
#include "Unk_main_vtable_005E02F8.h"
#include "main/Unk_BoxStorage.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_004949C0.h"
extern "C" void sub_main_00458EAC(Unk_BoxStorage *self, s32 arg1, s32 arg2, Unk_main_Heap *heap) {
    s32 arg2_c = arg2;
    s32 arg1_c = arg1;
    Unk_main_vtable_005DE8D4_Record *a = self->m_boxes[arg1_c];
    Unk_main_vtable_005DE8D4_Record *b = self->m_boxes[arg2_c];
    void *temp = sub_main_0012BB4C(heap, sizeof(self->m_boxes[0]), 0 - heap->vf7());
    sub_main_00300CDC(temp, a, sizeof(self->m_boxes[0]));
    sub_main_00300CDC(a, b, sizeof(self->m_boxes[0]));
    sub_main_00300CDC(b, temp, sizeof(self->m_boxes[0]));
    sub_main_00139DA4(temp);
}
