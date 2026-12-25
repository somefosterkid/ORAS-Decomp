//! DllField:0x0004A274 sub_DllField_0004A274
#include "types.h"
#include "DllField/FieldEventState.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_MotionKey_0004A274.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00002240.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/Unk_DllField_0009224C.h"
#include "DllField/sub_DllField_00083DC8.h"
#include "DllField/sub_DllField_00001F00.h"

extern "C" u32 sub_DllField_0004A274(FieldEventState *self) {
    Unk_DllField_MotionKey_0004A274 rec;
    Vec3 sp3c;
    Vec3 sp30;
    Vec3 sp24;
    Vec3 sp18;
    sub_DllField_00001F78(self->m_0, &sp30);
    sub_DllField_00002240(self->m_0, &sp30, &sp3c, &rec.m_key, &sp18, &sp24);
    sub_DllField_00081B60(self, &sp3c, &sp3c);
    sub_DllField_00001F88(self->m_0, &sp3c);
    Vec3 v48 = rec.m_key;
    {
        Vec3 *ld0 = &v48;
        sub_DllField_0009224C(ld0, &v48);
    }
    sub_DllField_00083DC8(&rec.m_cross, &v48, &sp30);
    sub_DllField_00001F00(self->m_0, rec.m_cross.y < 0.0f ? 0x2b : 0x2c);
    sub_DllField_00081718(self, 1, &rec.m_key, &sp18, &sp24, 0);
    return 1;
}
