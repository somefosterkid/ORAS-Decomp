//! DllField:0x000909A8 sub_DllField_000909A8
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107218.h"
#include "DllField/sub_DllField_00004718.h"
#include "DllField/sub_DllField_00004720.h"

extern "C" void sub_DllField_000909A8(Unk_DllField_vtable_00107218 *arg0, const Vec3 *arg1, s32 arg2) {
    Vec3 sp0;
    f32 temp_s18;
    f32 var_s16;
    f32 var_s17;
    u8 temp_r0;

    if (arg0->m_b6 != 0) {
        f32 sp10[2];
        var_s16 = arg1->x;
        var_s17 = arg1->y;
        temp_s18 = arg1->z;
        sp10[0] = 0.8f;
        sp10[1] = 0.5f;
        if (arg2 != 0) {
            temp_r0 = arg0->m_69;
            switch (temp_r0) {                      /* irregular */
            case 0:
                var_s17 -= 4.0f;
                break;
            case 1:
                var_s17 += 4.0f;
                break;
            case 2:
                var_s16 += 4.0f;
                break;
            case 3:
                var_s16 -= 4.0f;
                break;
            }
        }
        sub_DllField_00004718(arg0->m_20, sp10, arg2);
        sp0.x = var_s16;
        sp0.y = var_s17;
        sp0.z = temp_s18;
        sub_DllField_00004720(arg0->m_20, &sp0.x);
        return;
    }
    sp0.x = 1.0f;
    sp0.y = 1.0f;
    sub_DllField_00004718(arg0->m_20, &sp0.x, arg2);
}
