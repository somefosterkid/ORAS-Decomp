//~ DllField:0x0004887C sub_DllField_0004887C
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
extern "C" s32 sub_DllField_0004887C(FieldEventState *self) {
    FieldEventState *self2 = self;  // needed for the match
    Vec3 key;
    Vec3 a;
    Vec3 b;
    Vec3 t;
    Vec3 d;
    sub_DllField_00001F78(self2->m_0, &key);
    sub_DllField_000021C0(self2->m_0, &key, &a, &b, &t, &d);
    Vec3 sum = Add(b, t);
    FieldEventState * fieldEventState = self2;  // needed for the match
    sub_DllField_000814B4(fieldEventState->m_0, &sum, &a, &a, 0, 0);
    sub_DllField_00081B60(self2, &a, &a);
    sub_DllField_00001F88(self2->m_0, &a);
    {  // needed for the match
        FieldEventState * fieldEventState2 = self2;  // needed for the match
        sub_DllField_00081718(fieldEventState2, 1, &b, &t, &d, 0);
    }
    sub_DllField_00001F00(self->m_0, 0x10);
    return 1;
}
