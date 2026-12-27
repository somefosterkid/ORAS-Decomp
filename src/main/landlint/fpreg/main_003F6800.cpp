//@flags: fpreg
//! 0x003F6800 sub_main_003F6800
#include "types.h"
#include "game/Unk_GameData3F0E34.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_main_003FE270.h"
#include "main/sub_main_0019C680.h"
#include "main/sub_main_0019C688.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019C690.h"
using field::mmodel::MoveModel;
extern "C" void sub_main_003F6800(Unk_MoveModel_Owner8B4 *self, s32 arg) {
    s32 keyCount = sub_main_0019C680(self->m_3b14);
    s32 *keys = sub_main_0019C688(self->m_3b14);
    if (self->m_loaded_3b1c == 0) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    if (self->m_loading_3afc != 0) {
        sub_00126174(0, 0, 0);
    }
    if (self->m_3b10 != 0) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    self->m_3b10 = (Unk_MoveModel_IdList *)self->m_3b08[0];
    for (s32 i = 0; i < keyCount; i++) {
        s32 key = keys[i];
        MoveModel *model = FindMoveModel(self, key);
        if (model == 0) {
            break;
        }
        u16 id = model->key_10;
        EventWorkBlock *work = &self->m_4->m_gameData->m_13140Work;
        // model ids 0x7A..0x89 stand for the event work values 0x4020..0x402F
        if (id >= 0x7A && id <= 0x89) {
            id = *sub_main_0011FBB8(work, (u16)(id + (0x4020 - 0x7A)));
        }
        s32 j;
        for (j = 0; j < self->m_3b10->m_count; j++) {
            s32 listId = self->m_3b10->m_ids[j];
            if (id == listId) {
                s32 table = j + 1;
                void *data = self->m_3b08[table];
                FieldEvActor *actor = sub_main_004E3F90(model);
                if (actor == 0) {
                    sub_main_0014EA9C(0, 0, 0);
                    return;
                }
                sub_main_0019C690(actor, arg, data, 2, 0.0f);
                break;
            }
        }
        if (self->m_3b10->m_count == j) {
            sub_00126174(0, 0, 0);
        }
    }
    self->m_started_3b1d = 1;
}
