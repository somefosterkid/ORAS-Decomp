//@flags: fpreg
//! 0x004E3E60 sub_main_004E3E60
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "field/mmodel/MoveModel.h"
extern "C" void sub_main_0045C498(u8 *save);
extern "C" void sub_main_0045C6C0(u8 *save, s32 index, field::mmodel::MoveModel *model);
static inline bool IsMoveModelFlagOn2(const field::mmodel::MoveModelBase* model, u32 bit) { u32 mask = 1; mask <<= bit; return (model->flags_08.bits & mask) == mask; }
extern "C" void sub_main_004E3E60(Unk_MoveModel_Owner8B4 *self, u8 **data) {
    s32 count = 0;
    u8 *save = *data + 0x1314;
    sub_main_0045C498(save);
    Unk_MoveModel_Owner8B4 * self_2 = self;
    for (u32 i = 0; i < self_2->m_modelMax_36a0; i++) {
        field::mmodel::MoveModel *model = &self_2->m_models_369c[i];
        if (!IsMoveModelFree(model) && !IsMoveModelFlagOn2(model, 20)) {
            sub_main_0045C6C0(save, count, model);
            count++;
        }
    }
}
