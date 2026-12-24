//@flags: fpreg
//! 0x00393408 sub_main_00393408
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005DDF5C.h"
extern "C" void sub_main_003939CC(Unk_main_vtable_005DDF5C *self, MainFloat8Pair *data, int flag);
extern "C" void sub_main_00377C10(Unk_main_vtable_005DDF5C *self, int v);
//! 0x00393408 sub_main_00393408
extern "C" void sub_main_00393408(Unk_main_vtable_005DDF5C *self, f32 a, f32 b) {
    Unk_main_vtable_005DDF5C *self_s = self;
    u8 kind = self->unk_10[0xC];
    Unk_main_CameraSrc *src = self->vf21();
    MainFloat8Pair data;
    CopyBlockTo<f32, 8>(data.m_00.m_00, src->m_1A8.m_00.m_00);
    CopyBlockTo<f32, 8>(data.m_20.m_00, src->m_1A8.m_20.m_00);
    data.m_20.m_00[2] = b / (b - a);
    data.m_20.m_00[3] = (b * a) / (b - a);
    Unk_main_vtable_005DDF5C* a_72 = self_s;
    sub_main_003939CC(a_72, &data, 1);
    if (kind == 10) {
        sub_main_00377C10(self_s, 0);
    }
}
