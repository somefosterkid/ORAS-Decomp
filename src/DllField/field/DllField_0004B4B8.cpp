//! DllField:0x0004B4B8 sub_DllField_0004B4B8
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldPlayerAnimRequest.h"
#include "DllField/FieldEvActor.h"
#include "DllField/sub_DllField_00000C30.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00001D20.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_0007FE2C.h"

extern "C" int sub_DllField_0004B4B8(Unk_FieldStepMove *self) {
    Vec3 rec;
    int cur = sub_DllField_00000C30(self->m_0);
    int id = self->m_a;
    if (id == cur) {
        sub_DllField_00001F78(self->m_0, &rec);
        sub_DllField_0007FE2C(self, &rec, 1.0f, 0);
    } else {
        float speed = 8.0f;
        int one = 0;
        sub_DllField_00001D20(self->m_a, &rec);
        sub_DllField_0007FE2C(self, &rec, speed, one);
    }
    FieldEvActor *state = sub_DllField_00000BD0(self->m_0);
    if (state != 0) {
        int kind = 6;
        u8 on = 1;
        state->m_1e4 = kind;
        state->m_1e0 = on;
    }
    return 1;
}
