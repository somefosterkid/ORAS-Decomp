//! 0x004DEB00 sub_main_004DEB00
#include "types.h"
#include "field/mmodel/MoveModel.h"
#include "DllField/FieldMoveQuery.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_0019C3F0.h"
#include "proto/sub_main_003F189C.h"
#include "main/sub_main_004DE920.h"

extern "C" void sub_main_004DEB00(field::mmodel::MoveModelBase *model, Unk_004DF248_Attrs *attrs) {
    FieldMoveQuery rec;
    sub_main_0019C2E8(&rec, model->ptr_8a0->m_7c, model->ptr_8a0);
    u8 out;
    FieldMoveQuery *p = &rec;  // needed for the match
    sub_main_0019C3F0(p, &model->sub_bc, 1);
    sub_main_003F189C(&model->vec_1c, &out);
    sub_main_004DE920(model, out, &rec, attrs);
}
