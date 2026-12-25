//@flags: fpreg
//! DllField:0x00065D44 sub_DllField_00065D44
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FieldMoveProbe.h"
#include "DllField/Unk_DllField_GroundTarget_E38A0.h"
#include "DllField/Unk_DllField_Records_61D28.h"
#include "DllField/sub_DllField_000017A0.h"
#include "DllField/sub_DllField_00002408.h"
#include "DllField/sub_DllField_0008461C.h"
#include "proto/sub_DllField_00000BD0.h"
#include "proto/sub_DllField_00000D98.h"

extern "C" void sub_DllField_00065D44(s32, Unk_DllField_struct_00065D44 *self) {
    sub_DllField_00000D98(self->m_0, &self->m_10.x);
    if (self->m_25 != 0) {
        FieldEvActor *actor = sub_DllField_00000BD0(self->m_0);
        if (actor != 0) {
            Unk_DllField_SrcHolder *joint = sub_DllField_00084634(actor, 1);
            if (joint != 0) {
                Vec3 v;
                sub_DllField_0008461C(&v, &joint->m_30);
                f32 vx = v.x;
                f32 vz = v.z;
                self->m_10.x = vx;
                self->m_10.z = vz;
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
        }
    } else if (sub_DllField_00002408(self->m_0) == 0x3E) {
        switch (sub_DllField_00000C30(self->m_0)) {
        case 0:
            self->m_10.z = self->m_10.z + 18.0f;
            break;
        case 2:
            self->m_10.x = self->m_10.x + 18.0f;
            break;
        default:
            break;
        }
    }
    sub_DllField_000017A0(self->m_8, &self->m_10);
}
