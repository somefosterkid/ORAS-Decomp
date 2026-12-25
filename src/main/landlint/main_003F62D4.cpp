//! 0x003F62D4 sub_main_003F62D4
#include "types.h"
#include "field/mmodel/MoveModel.h"
using field::mmodel::MoveModel;

extern "C" MoveModel *sub_main_003F62D4(Unk_MoveModel_Owner8B4 *self, u32 key, s32 index) {
    s32 found = 0;
    for (u32 i = 0; i < GetMoveModelMax(self); i++) {
        if (!IsMoveModelFree(&self->m_models_369c[i]) && self->m_models_369c[i].key_10 == key) {
            if (found == index) {
                return &self->m_models_369c[i];
            }
            found++;
        }
    }
    return 0;
}
