//! DllField:0x000409F0 sub_DllField_000409F0
// twin of DllField:0x0004887C sub_DllField_0004887C (tools/g6/twinxfer.py, distance 0)
#include "types.h"
#include "NwMath.h"
#include "DllField/FieldEventMotion.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00001F78.h"
#include "DllField/sub_DllField_00001F88.h"
static __forceinline Vec3 Add(const Vec3 &a, const Vec3 &b) {
    Vec3 r;
    r.x = a.x + b.x;
    r.y = a.y + b.y;
    r.z = a.z + b.z;
    return r;
}
extern "C" s32 sub_DllField_000409F0(FieldEventState *self) {
    FieldEventState *self_l = self;
    Vec3 key;
    Vec3 a;
    Vec3 b;
    Vec3 t;
    Vec3 d;
    sub_DllField_00001F78(self_l->m_0, &key);
    Vec3 *t_at = &t;
    sub_DllField_00001F90(self_l->m_0, &key, &a, &b, t_at, &d);
    Vec3 sum = Add(b, t);
    FieldEventState * arg2_0 = self_l;
    sub_DllField_000814B4(arg2_0->m_0, &sum, &a, &a, 0, 0);
    sub_DllField_00081B60(self_l, &a, &a);
    sub_DllField_00001F88(self_l->m_0, &a);
    {
        FieldEventState * arg1_0 = self_l;
        sub_DllField_00081718(arg1_0, 1, &b, &t, &d, 0);
    }
    sub_DllField_00001F00(self->m_0, 0x58);
    return 1;
}