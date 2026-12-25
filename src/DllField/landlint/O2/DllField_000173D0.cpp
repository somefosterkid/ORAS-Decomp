//@flags: O2
//! DllField:0x000173D0 sub_DllField_000173D0
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/FieldMonMessage.h"
extern "C" void sub_DllField_00000AE0(const void *model, f32 *rect);

extern "C" void sub_DllField_000173D0(Unk_DllField_vtable_00107218 *self, s32 corner, Vec3 *out)
{
    f32 zero = 0.0f;
    f32 rect[4];
    rect[0] = zero;
    rect[1] = zero;
    rect[2] = zero;
    rect[3] = zero;
    sub_DllField_00000AE0(self->m_20, rect);
    f32 width = rect[2] - rect[0];
    width = width >= 0.0f ? width : -width;
    f32 height = rect[3] - rect[1];
    height = height >= 0.0f ? height : -height;
    Vec3 value;
    value = Vec3Init(0.0f, 0.0f, 0.0f);
    *out = value;
    if (corner == 0) {
        out->y = height;
        out->x = -width;
        return;
    }
    if (corner == 1) {
        out->y = height;
        out->x = 0.0f;
        return;
    }
    if (corner == 2) {
        out->x = -width;
        out->y = 0.0f;
        return;
    }
    if (corner != 3) {
        sub_DllField_00000330(0, 0, 0);
    }
}
