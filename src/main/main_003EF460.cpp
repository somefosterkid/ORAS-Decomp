//@flags: O2
//! 0x003EF460 sub_003EF460
#include "types.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_003EFA7C.h"
#include "main/sub_main_0019C430.h"
#include "proto/sub_main_0019C330.h"
#include "main/sub_main_003EF4D4.h"

extern "C" void sub_003EF460(field::mmodel::MoveModelBase *self, Mtx33f *out) {
    if (out == 0) {
        return;
    }
    if (sub_main_003EFA7C(&self->unk_e8) != 0) {
        Unk_MoveModel_Shape3C shape;
        sub_main_0019C430(&shape, self->ptr_8a0->m_7c, self->ptr_8a0, &self->unk_e8);
        sub_main_0019C330(&shape, &self->unk_e8);
    }
    sub_main_003EF4D4(&self->unk_e8, out, !self->flags_04.IsMaskOn(0x100000));
}
