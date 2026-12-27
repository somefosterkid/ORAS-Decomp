//@flags: fpreg
//! 0x003F5B94 sub_main_003F5B94
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_003F584C.h"

extern "C" s32 sub_main_0019C5F8(Unk_MoveModel_Owner36BC *, u16);
extern "C" void sub_main_0019C600(Unk_MoveModel_Owner36BC *, Unk_MoveModel_Draw884 *);
extern "C" void sub_00126174(s32, s32, s32);

extern "C" field::mmodel::MoveModel *sub_main_003F5B94(Unk_MoveModel_Owner8B4 *self, Unk_MoveModel_Spawn *spawn, u32 a2, u32 a3) {
    self->m_busy_3c20 = 1;
    field::mmodel::MoveModel *model = sub_main_003F584C(self, spawn, a2, a3);
    if (model != 0) {
        const Unk_BitFlag &flags = self->m_flags_36b0;
        Unk_MoveModel_Draw884 *draw = &model->m_884;
        if (!flags.IsOn(0)) {
            sub_00126174(0, 0, 0);
        } else if (sub_main_0019C5F8(self->m_36bc, draw->m_0) == 0) {
            sub_main_0019C600(self->m_36bc, draw);
        }
    }
    self->m_busy_3c20 = 0;
    return model;
}
