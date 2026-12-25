//@flags: O2
//! DllField:0x00048DCC sub_DllField_00048DCC
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_48DCC_Arg0.h"
#include "DllField/sub_DllField_000822C8.h"
#include "proto/sub_DllField_000821D8.h"
#include "DllField/sub_DllField_00001D20.h"
#include "DllField/sub_DllField_00000C68.h"
#include "DllField/sub_DllField_00001F00.h"
#include "proto/sub_DllField_0008212C.h"

extern "C" u32 sub_DllField_00048DCC(Unk_DllField_48DCC_Arg0 *param_1)
{
    u32 uVar1;
    u32 uVar2;
    u32 uVar3;
    f32 fVar4;
    Vec3 fStack_18;
    uVar1 = sub_DllField_000822C8(param_1->m_a);
    uVar2 = sub_DllField_000821D8(param_1);
    if ((uVar1 & uVar2) == 0) {
        if (!(uVar2 == 0 && uVar1 == 0)) {
            uVar3 = 0x17;
        } else {
            uVar3 = 0x10;
        }
    } else {
        uVar3 = 0x1b;
    }
    sub_DllField_00001D20(param_1->m_a, &fStack_18);
    f32 fk = 16.0f;
    fVar4 = fk / (f32)(u32)(uVar3);
    fStack_18.x = fStack_18.x * fVar4;
    fStack_18.y = fStack_18.y * fVar4;
    fStack_18.z = fStack_18.z * fVar4;
    sub_DllField_00000C68(param_1->m_0, &fStack_18);
    sub_DllField_00001F00(param_1->m_0, 0x9b);
    sub_DllField_0008212C(param_1, param_1->m_a, uVar3, 0, 0, 1);
    return 1;
}
