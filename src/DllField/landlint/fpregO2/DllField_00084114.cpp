//@flags: fpregO2
//! DllField:0x00084114 sub_DllField_00084114
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_DDDB0.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/sub_DllField_0008461C.h"
#include "DllField/sub_DllField_00003948.h"
#include "proto/sub_DllField_00000BD0.h"

extern "C" void sub_DllField_00084114(Unk_DDDB0_Actor *self) {
    if (self->m_224 != 0) {
        Vec3 pos;
        Unk_DllField_SrcHolder *obj = self->m_228;
        if (obj == 0) {
            FieldEvActor *t = sub_DllField_00000BD0(self->m_224);
            if (t != 0) {
                obj = sub_DllField_00084634(t, 7);
                self->m_228 = obj;
            } else {
                obj = self->m_228;
            }
        }
        if (obj != 0) {
            Vec3 tmp;
            sub_DllField_0008461C(&tmp, &obj->m_b4->m_30);
            pos.x = tmp.x;
            pos.y = tmp.y;
            pos.z = tmp.z;
            f32 value = self->m_228->m_30.m_y;
            pos.y = value;
            if (self->m_22c != 0) {
                Unk_0008461C_Src *ground = &self->m_22c->m_30;  // needed for the match
                Unk_DllField_SrcHolder *base = self->m_22c->m_b4;
                pos.y = value - (ground->m_y - base->m_30.m_y);
            }
        } else {
            sub_DllField_00003948(self->m_224, &pos);
            if (self->m_22c != 0) {
                pos.y = self->m_22c->m_b4->m_30.m_y;
            }
        }
        self->SetPosition(pos);
    }
}
