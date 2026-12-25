//! DllField:0x000390F8 sub_DllField_000390F8
#include "types.h"
#include "DllField/Unk_DllField_Target_000390F8.h"
#include "DllField/Unk_DllField_0003BC08_Global.h"
#include "DllField/FieldBatchG4983.h"
#include "DllField/sub_DllField_00001ED0.h"
#include "DllField/sub_DllField_00001ED8.h"
extern Unk_DllField_0003BC08_Global *data_005F5020;
static inline void Update390F8(Unk_DllField_Part390F8 *part, Unk_DllField_Model390F8 *target) {
    switch (part->m_4) {
    case 1:
        break;
    case 2:
        part->m_c->vf16(target);
        break;
    }
}
extern "C" void sub_DllField_000390F8(Unk_DllField_Self390F8 *self390F8) {
    f32 value;
    f32 value2;
    void *ptr;
    Unk_DllField_Found390F8 *found390F8;
    s32 value3;
    Unk_DllField_Model390F8 *model390F8;
    Unk_DllField_Model390F8 *model390F82;
    Unk_DllField_Model390F8 *model390F83;
    Unk_DllField_Model390F8 *model390F84;
    model390F8 = self390F8->m_1ac;
    if ((model390F8 != 0) && (model390F8->m_150 = self390F8->m_150, model390F8->m_154 = self390F8->m_154, model390F8->m_158 = self390F8->m_158, model390F82 = self390F8->m_1ac, model390F82->m_15c = self390F8->m_15c, model390F82->m_160 = self390F8->m_160, model390F82->m_164 = self390F8->m_164, ptr = self390F8->m_1a8, (ptr != 0))) {
        data_005F5020->m_8 = ptr;
        Update390F8(&self390F8->m_1f4, self390F8->m_1ac);
        model390F83 = self390F8->m_1ac;
        value = model390F83->m_1c;
        value2 = model390F83->m_14;
        if (!(!(value > value2))) {
            value3 = 0;
        }
        else {
            value3 = model390F83->m_148 == 0;
        }
        if (!(value3 && (self390F8->m_23c == 7)) || (self390F8->m_240 > 0) || ((self390F8->m_1f4.m_4 == 2) && (found390F8 = self390F8->m_1f4.m_c->vf31(), (found390F8 != 0)) && (sub_DllField_00001ED0(&found390F8->m_5c) == 0)) || (self390F8->m_29e != 0)) {
            self390F8->m_29e = 0;
            sub_DllField_00001ED8(self390F8->m_1ac, 1.0f);
            model390F84 = self390F8->m_1ac;
            if (!(model390F84->m_1c > model390F84->m_14) && (self390F8->m_1b1 != 0)) {
                model390F84->vf6(model390F84->m_4a);
            }
        }
    }
}
