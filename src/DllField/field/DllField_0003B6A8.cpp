//@flags: fpreg
//! DllField:0x0003B6A8 sub_DllField_0003B6A8
#include "types.h"
#include "DllField/Unk_DllField_MotionHolder.h"
#include "Unk_main_vtable_005DED60.h"
#include "HeapNew.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00001EA0.h"


extern "C" void sub_DllField_0003B6A8(Unk_DllField_MotionHolder *self, Unk_main_Heap *heap, Unk_DllField_MotionRes *res, u32 index, f32 speed) {
    if (self->m_1b4 != 0) {
        sub_DllField_00000330(0, 0, 0);
    }
    self->m_1b0 = new (heap) Unk_main_vtable_005DED60;
    sub_DllField_00001EA0(self->m_1b0, res, heap, self->m_1d0, 0);
    self->m_1b0->vf6(index);
    Unk_main_vtable_005DED60 *motion = self->m_1b0;
    motion->m_128 = speed;
    self->m_1b4 = 1;
    self->m_1b5 = 1;
}
