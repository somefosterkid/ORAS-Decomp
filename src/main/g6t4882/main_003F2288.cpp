//! 0x003F2288 sub_main_003F2288
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/PositionRequest.h"
#include "proto/sub_main_0019C330.h"
#include "main/sub_main_003EFA7C.h"
#include "proto/sub_main_0019C2D8.h"
#include "proto/sub_main_003F413C.h"

extern "C" void sub_main_003F2288(field::mmodel::MoveModel *model, PositionRequest *point) {
    f32 height;
    bool keep = false;
    if (!(model->unk_e8 != 0)) {
        keep = true;
        height = model->f_f0;
    }
    sub_main_0019C330(point, &model->sub_e8);
    if (sub_main_003EFA7C(&model->sub_e8)) {
        model->flags_08.bits |= 0x04000000;
    }
    if (sub_main_0019C2D8(point, &model->vec_114) == 0) {
        model->flags_08.bits |= 0x04000000;
    } else {
        sub_main_003F413C(model, point);
    }
    if (keep) {
        model->f_f0 = height;
    }
}
