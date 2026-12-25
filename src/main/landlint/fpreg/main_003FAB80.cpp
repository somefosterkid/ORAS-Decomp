//@flags: fpreg
//! 0x003FAB80 sub_main_003FAB80
#include "types.h"
#include "main/sub_main_003FAB80.h"
#include "DllField/FieldEvActor.h"
#include "DllField/FieldMoveQuery.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/data_005F4634.h"
#include "main/sub_main_004E3F90.h"
#include "main/sub_main_0019C730.h"
#include "main/sub_main_0019C738.h"
#include "main/sub_main_0019C2E8.h"
#include "main/sub_main_0019C818.h"
#include "main/sub_main_003F4BA8.h"
#include "main/sub_main_003F1C88.h"
#include "main/sub_main_003F931C.h"

extern "C" void sub_main_003FAB80(field::mmodel::MoveModel *model) {
    if (model->m_9f8 != 0 && model->m_9fc != 0) {
        if (model->m_a1c == 2) {
            model->flags_08.bits &= ~0x800000;
            if (model->m_9fc == 1) {
                if (sub_main_004E3F90(model) == 0) {
                    sub_00126174(0, 0, 0);
                    model->m_9fc = 0;
                    return;
                } else {
                    FieldEvActor *p = sub_main_004E3F90(model);
                    bool done = true;
                    if (p != 0 && p->m_1b0) {
                        f32 a = sub_main_0019C730(p);
                        f32 b = sub_main_0019C738(p);
                        done = a <= b;
                    }
                    if (done) {
                        model->m_9fc = 2;
                    }
                }
            } else if (model->m_9fc == 2) {
                u8 idx = model->unk_59;
                s8 v = 0;
                if (idx < 0x17 && data_005F4634[idx] != 0) {
                    v = data_005F4634[idx](v, idx);
                }
                model->unk_58 = v;
                {
                    FieldMoveQuery query;
                    sub_main_0019C2E8(&query, model->ptr_8bc->m_7c, model->ptr_8bc);
                    sub_main_0019C818(&query, &model->m_a04);
                    sub_main_003F4BA8(model, model->m_a01);
                    sub_main_003F1C88(model, &query);
                }
                FieldEvActor *p = sub_main_004E3F90(model);
                if (p != 0) {
                    p->m_1b0 = false;
                }
                model->m_9fc = 3;
            } else {
                model->m_9fc = 0;
            }
        }
    } else {
        sub_main_003F931C(model);
    }
}
