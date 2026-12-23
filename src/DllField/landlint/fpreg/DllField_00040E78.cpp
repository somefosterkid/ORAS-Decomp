//@flags: fpreg
//! DllField:0x00040E78 sub_DllField_00040E78
#include "types.h"
#include "DllField/Unk_DllField_struct_00040E78.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllField_00001B68(s32, Vec3 *);

extern "C" s32 sub_DllField_00040E78(Unk_DllField_struct_00040E78 *arg0) {
    f32 *pf = (f32 *)&arg0->m_10;
    Unk_DllField_struct_00040E78 *self = arg0;
    Vec3 v;
    f32 var_s1;
    s32 temp_r0;

    var_s1 = pf[0] + pf[1];
    arg0->m_10 = var_s1;
    if (var_s1 > 0.0f) {
    } else {
        var_s1 = 0.0f;
    }
    *pf = var_s1;
    v.Set(0.0f, var_s1, 0.0f);
    sub_DllField_00001B68(self->m_0, &v);
    if (*pf > 0.0f) {
        return 2;
    }
    temp_r0 = self->m_c;
    if ((s32) (temp_r0 + 1) >= 0) {
        self->m_c = (s32) (temp_r0 + 1);
    }
    return 1;
}
