//! DllField:0x0005865C sub_DllField_0005865C
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldSlide.h"
#include "DllField/FieldBatchArg.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/FieldFloatBits.h"

extern "C" s32 sub_DllField_0005865C(s32 value, FieldBatchArg *fieldBatchArg)
{
    Vec3 rec;
    FieldMoveActor *actor;
    u16 id;
    f32 sum;
    FieldFloatBits bits;

    id = (u16) fieldBatchArg->m_4;
    actor = sub_DllField_000022B8(sub_DllField_0008C078(sub_DllField_00001048()->m_sys0C->m_world48), id);
    if (actor != 0) {
        sub_DllField_00002EC8(actor, &rec);
        sum = rec.x * rec.x;
        sum = sum + rec.y * rec.y;
        sum = sum + rec.z * rec.z;
        bits.f = sqrtf(sum);
        if (bits.i < 0x358637BD) {
            return 1;
        }
        return 0;
    }
    return 0;
}
