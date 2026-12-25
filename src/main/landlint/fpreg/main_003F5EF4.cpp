//@flags: fpreg
//! 0x003F5EF4 sub_main_003F5EF4
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019C608.h"
#include "main/sub_main_0019C638.h"
#include "main/sub_main_0019C640.h"
#include "main/sub_main_0019C628.h"
using field::mmodel::MoveModel;

extern "C" s32 sub_main_003F5EF4(Unk_MoveModel_Owner8B4 *self, MoveModel *model, MoveModel *other, s32 index) {
    FieldEvActor *actor = sub_main_004E3F90(model);
    FieldEvActor *actorOther = sub_main_004E3F90(other);
    if (actor != 0 && actorOther != 0) {
        if (sub_main_0019C608(actor, index) != 0) {
            if (sub_main_0019C608(actor, index) != 0) {
                sub_00126174(0, 0, 0);
            }
        } else {
            sub_main_0019C638(actorOther, actor);
            sub_main_0019C640(actor, actorOther, index);
            s32 x = model->unk_150;
            s32 y = other->unk_150;
            int x2 = model->unk_151;
            u32 y2 = other->unk_151;
            if (x < y) {
                if ((u32)(u8)y <= 5U) {
                    model->unk_150 = y;
                } else {
                    sub_00126174(0, 0, 0);
                    model->unk_150 = 5U;
                }
            }
            if (x2 < (s32)y2) {
                if ((u32)(u8)y2 <= 5U) {
                    model->unk_151 = y2;
                } else {
                    sub_00126174(0, 0, 0);
                    model->unk_151 = 5U;
                }
            }
            model->link_a24[index] = other;
            sub_main_0019C628(model->sub_96c);
        }
        return 1;
    }
    return 0;
}
