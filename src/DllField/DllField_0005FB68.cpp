//! DllField:0x0005FB68 sub_DllField_0005FB68
#include "types.h"
#include "Unk_Time64.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000860.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/sub_DllField_00000818.h"
#include "DllField/sub_DllField_00000828.h"
#include "DllField/FieldSysChain.h"

extern "C" u32 sub_DllField_0005FB68(void)
{
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    Unk_Time64 t;
    sub_DllField_00000860(&t);
    sub_DllField_00000808(&t);
    s64 now = sub_DllField_00000818(&t);
    s64 start = sys->m_1c->m_20;
    s64 d = now - start;
    u32 r;
    if (d > 60000) {
        r = 60000;
    } else {
        r = (u32)d;
    }
    sub_DllField_00000828(&t);
    return r;
}
