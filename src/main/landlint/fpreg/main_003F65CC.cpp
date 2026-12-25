//@flags: fpreg
//! 0x003F65CC sub_main_003F65CC
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "main/sub_main_003F65CC.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019BFB0.h"
#include "main/sub_main_0019C670.h"
using field::mmodel::MoveModel;

extern "C" void sub_main_003F65CC(Unk_MoveModel_Owner8B4 *self, field::mmodel::MoveModel *model, s32 index) {
    if (sub_main_004E3F90(model) != 0) {
        Unk_main_obj_0019BFB0 *obj = sub_main_0019BFB0(sub_main_004E3F90(model), index);
        if (obj != 0) {
            obj->m_51c = 0;
            obj->m_520 = 0;
            sub_main_0019C670(self->m_36bc, sub_main_004E3F90(model), index);
        }
    }
}
