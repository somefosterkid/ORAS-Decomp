//@flags: fpreg
//! DllField:0x000D4184 sub_DllField_000D4184
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_D4184_Arg0.h"
#include "DllField/Unk_DllField_00001300_Obj.h"
#include "DllField/FieldAnimStep.h"
#include "DllField/sub_DllField_00073FD0.h"
#include "proto/sub_DllField_0007412C.h"

extern "C" void sub_DllField_000D4184(Unk_DllField_D4184_Arg0 *value) {
    Vec3 vec3;
    u16 value2;
    s32 value3;
    if (value->m_14c == 0xB || value->m_14c == 0xE || value->m_14c == 0xCC || value->m_14c == 0x10A || value->m_14c == 0x10C || value->m_14c == 0x124 || value->m_14c == 0x299) {
        u16 kept = 0x17CU;
        value->m_142 = kept;
        return;
    }
    value3 = value->m_15c;
    if (value3 != 0) {
        if ((u32) (value3 - 1) <= 0x30U) {
            value3 = 1;
        } else if ((u32) (value3 - 0x32) <= 0x31U) {
            value3 = 2;
        } else if ((u32) (value3 - 0x64) <= 0x31U) {
            value3 = 3;
        } else if ((u32) (value3 - 0x96) <= 0x68U) {
            value3 = 4;
        } else {
            value->m_142 = 0x17CU;
            return;
        }
    }
    value2 = 0x16 - value3;
    value->m_142 = value2;
    sub_DllField_00074630(value, 0, value2, 1);
    sub_DllField_00073FD0(&vec3, value, 0, 8);
    Vec3 *sp0_at = &vec3;  // needed for the match: taking this copy out changes the code
    sub_DllField_000735FC(sub_DllField_00001300(value->m_98, 0x10), sp0_at);
    sub_DllField_0007412C(value, 0, 0x10, 1);
    sub_DllField_0007412C(value, 0, 0x12, 1);
    sub_DllField_0007412C(value, 0, 0x14, 1);
    sub_DllField_0007412C(value, 0, 0x16, 1);
    return;
}
