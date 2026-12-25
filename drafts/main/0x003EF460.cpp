//@flags: O2
//! 0x003EF460 sub_main_003EF460
#include "types.h"
#include "field/mmodel/MoveModel.h"
using field::mmodel::MoveModel;
extern "C" void sub_main_0019C330(Unk_MoveModel_Shape3C *, u16 *);
extern "C" void sub_main_0019C430(Unk_MoveModel_Shape3C *, u32, Unk_MoveModel_Target8A0 *, u16 *);
extern "C" void sub_main_003EF4D4(u16 *, s32, bool);
extern "C" s32 sub_main_003EFA7C(u16 *);

extern "C" void sub_main_003EF460(MoveModel *self, s32 arg1)
{
    if (arg1 == 0) {
        return;
    }
    if (sub_main_003EFA7C(&self->unk_e8) != 0) {
        Unk_MoveModel_Shape3C shape;
        sub_main_0019C430(&shape, self->ptr_8a0->m_7c, self->ptr_8a0, &self->unk_e8);
        sub_main_0019C330(&shape, &self->unk_e8);
    }
    sub_main_003EF4D4(&self->unk_e8, arg1, !self->flags_04.IsMaskOn(0x100000));
}
