//! DllGameClearSave:0x00000330 sub_DllGameClearSave_00000330
#include "types.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010C4.h"
#include "DllGameClearSave/Unk_DllGameClearSave_vtable_000010F0.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000180.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000188.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000190.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000198.h"
#include "DllGameClearSave/sub_DllGameClearSave_00000454.h"

extern "C" s32 sub_DllGameClearSave_00000330(Unk_DllGameClearSave_vtable_000010C4 *arg0) {
    Vec4 sp0;
    u32 temp_r0;
    temp_r0 = arg0->m_value4;
    switch (temp_r0) {
    case 0: {
        const f32 one = 1.0f;
        sp0.x = 0.0f;
        sp0.y = 0.0f;
        sp0.z = 0.0f;
        sp0.w = one;
        sub_DllGameClearSave_00000180(0, &sp0);
        sub_DllGameClearSave_00000188(0, 0, 8);
        sub_DllGameClearSave_00000180(1, &sp0);
        arg0->m_value4++;
    }
    case 1:
        if (sub_DllGameClearSave_00000190() != 0) arg0->m_value4++;
        break;
    case 2:
        if (sub_DllGameClearSave_00000454(arg0) != 0) arg0->m_value4++;
        break;
    case 3:
        sub_DllGameClearSave_00000198(0, 0, 8, 0);
        arg0->m_value4++;
    case 4:
        if (sub_DllGameClearSave_00000190() != 0) {
            arg0->m_value4 = 0;
            return 1;
        }
        break;
    }
    arg0->m_38->vf8();
    return 0;
}
