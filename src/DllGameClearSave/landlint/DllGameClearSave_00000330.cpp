//! DllGameClearSave:0x00000330 sub_DllGameClearSave_00000330
#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010C4.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010F0.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000180.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000188.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000190.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000198.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000454.h"

extern "C" s32 sub_DllGameClearSave_00000330(Unk_DllGameClearSave_vtable_000010C4 *object) {
    Vec4 vec4;
    switch (object->m_value4) {
    case 0: {
        const f32 one = 1.0f;
        vec4.x = 0.0f;
        vec4.y = 0.0f;
        vec4.z = 0.0f;
        vec4.w = one;
        sub_DllGameClearSave_00000180(0, &vec4);
        sub_DllGameClearSave_00000188(0, 0, 8);
        sub_DllGameClearSave_00000180(1, &vec4);
        object->m_value4++;
    }
    case 1:
        if (sub_DllGameClearSave_00000190() != 0) object->m_value4++;
        break;
    case 2:
        if (sub_DllGameClearSave_00000454(object) != 0) object->m_value4++;
        break;
    case 3:
        sub_DllGameClearSave_00000198(0, 0, 8, 0);
        object->m_value4++;
    case 4:
        if (sub_DllGameClearSave_00000190() != 0) {
            object->m_value4 = 0;
            return 1;
        }
        break;
    }
    object->m_38->vf8();
    return 0;
}
