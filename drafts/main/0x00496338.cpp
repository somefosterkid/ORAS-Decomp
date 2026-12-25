//! 0x00496338 sub_main_00496338
#include "types.h"
#include "main/Unk_main_00492960.h"
extern "C" void sub_main_00496338(Unk_00496338_Obj* self, const Unk_00492960_Vec* src) {
    const Unk_00492960_Vec*src_s = src;
    if (self->IsReady() && self->m_4 == 0) {
        if (self->m_9EC != 0 && self->m_9E8 != 0) {
            Unk_00492960_Model* model = self->m_9E8->m_E0;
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
