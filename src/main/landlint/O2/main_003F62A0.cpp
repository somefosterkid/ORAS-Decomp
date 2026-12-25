//@flags: O2
//! 0x003F62A0 sub_main_003F62A0
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_003F584C.h"
using field::mmodel::MoveModel;

extern "C" MoveModel *sub_main_003F62A0(Unk_MoveModel_Owner8B4 *self, Unk_MoveModel_Spawn *spawn, u32 a2, u32 a3) {
    MoveModel *model = sub_main_003F584C(self, spawn, a2, a3);
    if (model != 0) {
        model->flags_04.bits |= 0x80000;
        self->m_36ac++;
    }
    return model;
}
