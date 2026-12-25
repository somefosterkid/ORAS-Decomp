//@flags: fpreg
//! 0x003F6194 sub_main_003F6194
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_GroupLists_004416FC.h"
#include "DllField/FieldMoveQuery.h"
#include "main/sub_main_0019C2E8.h"
#include "proto/sub_main_003F189C.h"
#include "main/sub_main_003F6194.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019C660.h"
#include "main/sub_main_0019C3F0.h"
#include "main/sub_main_003F1C88.h"
#include "main/sub_main_003F4BA8.h"
#include "main/sub_main_0019C638.h"
#include "main/sub_main_0019C640.h"
using field::mmodel::MoveModel;

extern "C" void sub_main_003F6194(Unk_MoveModel_Owner8B4 *self, field::mmodel::MoveModel *model, s32 restore, s32 index) {
    FieldMoveQuery query;
    u8 direction;
    FieldEvActor *linked;
    FieldEvActor *actor = sub_main_004E3F90(model);
    if (actor != 0 && (linked = sub_main_0019C660(actor, index), linked != 0)) {
        MoveModel *other = model->link_a24[index];
        if (other != 0) {
            sub_main_0019C2E8(&query, self->m_18->m_7c, self->m_18);
            {
                FieldMoveQuery *out = &query;
                sub_main_0019C3F0(out, &model->sub_bc, 1);
            }
            sub_main_003F1C88(other, &query);
            sub_main_003F189C(&model->vec_1c, &direction);
            sub_main_003F4BA8(other, direction);
        }
        sub_main_0019C638(linked, 0);
        sub_main_0019C640(actor, 0, index);
        model->link_a24[index] = 0;
        if (restore != 0) {
            u8 v0 = model->unk_88e;
            if (v0 <= 5U) {
                model->unk_150 = v0;
            } else {
                sub_00126174(0, 0, 0);
                model->unk_150 = 5U;
            }
            u8 v1 = model->unk_88f;
            if (v1 <= 5U) {
                model->unk_151 = v1;
                return;
            }
            sub_00126174(0, 0, 0);
            model->unk_151 = 5U;
        }
    }
}
