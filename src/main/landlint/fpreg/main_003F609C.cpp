//@flags: fpreg
//! 0x003F609C sub_main_003F609C
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_003F663C.h"
using field::mmodel::MoveModel;

extern "C" void sub_main_003F609C(Unk_MoveModel_Owner8B4 *self) {
    for (u32 i = 0; i < self->m_modelMax_36a0; i++) {
        MoveModel *model = &self->m_models_369c[i];  // needed for the match
        s32 teq;
        if ((teq = (nw::ut::CheckFlag<u32>(model->flags_04.bits, 1U)) ^ 1, teq != 0)) {
            continue;
        }
        sub_main_003F663C(self, self->m_models_369c[i].key_10, model);
    }
}
