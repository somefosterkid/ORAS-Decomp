//! 0x003F3B64 sub_main_003F3B64
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/PositionRequest.h"
#include "main/sub_main_0019C570.h"
#include "main/sub_main_0019C2C8.h"
#include "main/sub_main_003F2784.h"
#include "main/sub_main_003F1B08.h"
#include "main/sub_main_003F2E68.h"

extern "C" void sub_main_003F3B64(field::mmodel::MoveModel *model) {
    PositionRequest to;
    PositionRequest from;
    sub_main_0019C570(&from, model->ptr_8a0->m_7c, model->ptr_8a0, &model->sub_bc);
    sub_main_0019C2C8(&to, model->ptr_8a0->m_7c, model->ptr_8a0);
    if (sub_main_003F2784(&from, &to, model->vec_114.y) != 0) {
        sub_main_003F1B08(model, &to);
    } else {
        sub_main_003F1B08(model, &to);
        model->flags_08.bits |= 0x04000000;
    }
    sub_main_003F2E68(model, 0);
    model->flags_08.bits &= ~0x20000000;
}
