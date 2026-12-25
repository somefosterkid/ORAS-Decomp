//! DllField:0x00045E68 sub_DllField_00045E68
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00000C70.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
#include "DllField/Unk_DllField_MotionCmd_000E6584.h"
static __forceinline void C68(FieldEventState *self, const Vec3 &v) { sub_DllField_00000C68(self->m_0, const_cast<Vec3 *>(&v)); }
static __forceinline void C70(FieldEventState *self, const Vec3 &v) { sub_DllField_00000C70(self->m_0, const_cast<Vec3 *>(&v)); }
extern "C" s32 sub_DllField_00045E68(FieldEventState *self) {
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
    Vec3 v3;
    sub_DllField_00001F78(self->m_0, &v2);
    sub_DllField_00002110(self->m_0, &v2, &v1, &v0, &v3);
    Vec3 *n = &v0;
    if (sqrtf(v0.x * v0.x + v0.y * v0.y + v0.z * v0.z) > 1.0f) {
        sub_DllField_00081B60(self, &v1, &v1);
        sub_DllField_00001F88(self->m_0, &v1);
        sub_DllField_00081718(self, 1, &v0, &v3, n, 0);
        sub_DllField_00001F00(self->m_0, 0x58);
    } else {
        C68(self, Vec3Init(0.0f, 0.0f, 0.0f));
        C70(self, Vec3Init(0.0f, 0.0f, 0.0f));
        sub_DllField_00001F00(self->m_0, 0x54);
        if (self->m_c + 2 >= 0) {
            self->m_c += 2;
        }
    }
    return 1;
}
