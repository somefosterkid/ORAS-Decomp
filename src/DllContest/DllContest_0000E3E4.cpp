//! DllContest:0x0000E3E4 sub_DllContest_0000E3E4
#include "types.h"
#include "Vec3.h"
#include "DllContest/Unk_DllContestVtable_00015130.h"

extern "C" void sub_DllContest_0000E3E4(Unk_DllContestVtable_00015130 *object, Vec3 *vec3, s32 value)
{
    Vec3 vec32;
    s32 value2[1];
    vec3->x = 0.0;
    vec3->y = 0.0;
    vec3->z = 0.0;
    s32 isZero;
    if (value != 0) {
        isZero = 0;
    } else {
        isZero = 1;
    }
    vec32.Set(0.0, 0.0, 0.0);
    object->vf78(isZero, &vec32, value2);
    vec3->x = vec3->x + vec32.x;
    vec3->y = vec3->y + vec32.y;
    vec3->z = vec3->z + vec32.z;
    return;
}
