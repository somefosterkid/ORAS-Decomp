//! 0x003F6C10 sub_main_003F6C10
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_004E3F90.h"

static __forceinline u32 Step1(Unk_MoveModel_Owner8B4 *owner, void *found, u32 i) {
    for (i = 0; i < owner->m_modelMax_36a0; i++) {
        field::mmodel::MoveModel *model = &owner->m_models_369c[i];
        s32 teq;
        if ((teq = (nw::ut::CheckFlag<u32>(model->flags_04.bits, 1U)) ^ 1, teq == 0) && (model->drawCode_887 != 0) && (found = sub_main_004E3F90(model), found == 0)) {
            return 0;
        }
    }
    return 1;
}
extern "C" u32 sub_main_003F6C10(Unk_MoveModel_Owner8B4 *owner)
{
    void *found;
    u32 i;
    return Step1(owner, found, i);
}
