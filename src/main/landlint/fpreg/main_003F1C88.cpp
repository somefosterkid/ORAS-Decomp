//@flags: fpreg
//! 0x003F1C88 sub_main_003F1C88
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/PositionRequest.h"
#include "main/sub_main_003F1C88.h"
#include "main/sub_main_0019C558.h"
#include "main/sub_main_003EFA7C.h"
#include "main/sub_main_0019C570.h"
#include "main/sub_main_0019C2C8.h"
#include "main/sub_main_003F2784.h"
#include "main/sub_main_003F1B08.h"
#include "main/sub_main_003F2E68.h"

extern "C" void sub_main_003F1C88(field::mmodel::MoveModel *model, FieldMoveQuery *query) {
    PositionRequest rec_0;
    PositionRequest rec_38;

    sub_main_0019C558(query, &model->sub_bc);
    if (sub_main_003EFA7C(&model->sub_bc) != 0) {
        u32 *at_0 = &model->flags_08.bits;
        *at_0 = model->flags_08.bits | 0x04000000;
    }
    field::mmodel::MoveModel *model_s = model;  // needed for the match
    model_s->sub_90 = model_s->sub_bc;
    model_s->unk_14c = model_s->unk_148;
    sub_main_0019C570(&rec_38, model_s->ptr_8a0->m_7c, model_s->ptr_8a0, &model_s->sub_bc);
    sub_main_0019C2C8(&rec_0, model_s->ptr_8a0->m_7c, model_s->ptr_8a0);
    if (sub_main_003F2784(&rec_38, &rec_0, model_s->vec_114.y) != 0) {
        sub_main_003F1B08(model_s, &rec_0);
    } else {
        sub_main_003F1B08(model_s, &rec_0);
        model_s->flags_08.bits |= 0x04000000;
    }
    sub_main_003F2E68(model_s, 0);
    model_s->flags_08.bits &= ~0x20000000;
}
