//@flags: fpreg
//! DllField:0x0003B298 sub_DllField_0003B298
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldEventState.h"
#include "DllField/sub_DllField_00001B68.h"

extern "C" s32 sub_DllField_0003B298(FieldEventState *s)
{
    f32 *range = s->m_range;
    range[0] += range[1];
    Vec3 pos;
    pos.Set(0.0f, range[0], 0.0f);
    sub_DllField_00001B68(s->m_0, &pos);
    if (range[0] < range[1] * 20.0f) {
        return 2;
    }
    if (s->m_c + 1 >= 0) {
        s->m_c++;
    }
    return 1;
}
