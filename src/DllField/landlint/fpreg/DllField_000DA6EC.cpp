//@flags: fpreg
//! DllField:0x000DA6EC sub_DllField_000DA6EC
#include "types.h"
#include "DllField/FieldSlide.h"
#include "DllField/sub_DllField_00000B70.h"
#include "DllField/Unk_DllField_000DA6EC.h"

extern "C" void sub_DllField_000DA6EC(Unk_DllField_000DA6EC *self, u8 dir) {
    Mtx33f mtx;
    Vec3 pos;
    f32 s;
    f32 c;
    sub_DllField_00000B70(&s, &c, self->m_4 * 40.743664f);
    mtx.m[0][0] = c;
    mtx.m[0][1] = 0.0f;
    mtx.m[0][2] = s;
    mtx.m[1][0] = 0.0f;
    mtx.m[1][1] = 1.0f;
    mtx.m[1][2] = 0.0f;
    mtx.m[2][0] = -s;
    mtx.m[2][1] = 0.0f;
    mtx.m[2][2] = c;
    pos = *sub_DllField_00000B78(dir);
    sub_DllField_00000B80(&pos, &mtx, &pos);
    sub_DllField_00000B88(&pos);
}
