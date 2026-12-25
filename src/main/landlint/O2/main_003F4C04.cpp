//@flags: O2
//! 0x003F4C04 sub_main_003F4C04
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "Vec3.h"

extern "C" void sub_main_003F4C04(field::mmodel::MoveModelBase *model, const Vec3 *position) {
    model->vec_40 = model->vec_28;
    model->vec_28 = *position;
    int kHeld8 = 8;
    if ((~model->flags_04.bits & kHeld8) != 0) {
        model->vec_34 = model->vec_1c;
        model->vec_1c = *position;
    }
}
