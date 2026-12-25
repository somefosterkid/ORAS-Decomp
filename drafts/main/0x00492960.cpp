//! 0x00492960 _Z12sub_00492960P16Unk_00492960_ObjPK16Unk_00492960_Vec
#include "types.h"
#include "main/Unk_main_00492960.h"
void sub_00492960(Unk_00492960_Obj* self, const Unk_00492960_Vec* src) {
    const Unk_00492960_Vec*src_s = src;
    if (self->IsReady() && self->m_4 == 0) {
        if (self->m_940 != 0 && self->m_93C != 0) {
            Unk_00492960_Model* model = self->m_93C->m_E0;
    Unk_00492960_Model *model_s = model;
            if (model != 0 && &model_s->m_5C != 0) {
                Unk_00492960_Vec v;
                v.x = src_s->x; v.y = src->y; v.z = src->z;
                for (s32 i = 0; i < model_s->m_5C.m_18; ++i) {
                Unk_00492960_Elem* e = model_s->m_5C.m_4 + i;
                Unk_00492960_Vec* d = &e->m_18;
                    d->x = v.x; d->y = v.y; d->z = v.z;
                }
            }
        }
    }
}
