//! DllField:0x000DABE4 sub_DllField_000DABE4
//@flags: fpreg
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_struct_000DABE4.h"
#include "DllField/sub_DllField_00001DE0.h"

extern "C" s32 sub_DllField_000DABE4(Unk_DllField_struct_000DABE4 *object, Vec3 *vec3) {
    Unk_DllField_struct_000DABE4 *object2 = object; // needed for the match
    u32 value;
    u32 index;

    index = 0;
    { // needed for the match
        Vec3 *vec32 = vec3; // needed for the match
        s32 rhs = (s32)(vec32->x / object2->m_c);
        s32 rc = ((s32)(vec32->z / object2->m_c) * object->m_38) + rhs;
        value = (s32)rc;
    }
    for (; index < object2->m_30; index++) {
        for (;;) {
            if (object2->m_78[index].m_0 == value && sub_DllField_00001DE0(object2->m_44[index]) == 4) {
                break;
            }
            index += 1;
            if ((u32)object2->m_30 <= index) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
