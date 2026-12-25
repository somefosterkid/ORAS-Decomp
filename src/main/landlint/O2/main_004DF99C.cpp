//@flags: O2
//! 0x004DF99C sub_main_004DF99C
#include "types.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_004DC8D4.h"
#include "main/sub_main_004DE920.h"

extern "C" void sub_main_004DF99C(field::mmodel::MoveModelBase *model, u32 dir, Unk_004DF248_Attrs *attrs) {
    FieldMoveQuery query;

    sub_main_0019C2E8(&query, model->ptr_8a0->m_7c, model->ptr_8a0);
    sub_main_004DC8D4(model, dir, &query, 1);
    sub_main_004DE920(model, dir, &query, attrs);
}
