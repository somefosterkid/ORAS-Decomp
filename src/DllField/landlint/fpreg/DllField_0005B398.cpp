//@flags: fpreg
//! DllField:0x0005B398 sub_DllField_0005B398
#include "types.h"
#include "Pawn/amx.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_2C.h"
#include "DllField/sub_DllField_00002A30.h"
#include "DllField/sub_DllField_00003068.h"
#include "DllField/sub_DllField_00003070.h"
#include "proto/sub_DllField_00002958.h"

extern "C" s32 sub_DllField_0005B398(void *cmd, const cell *params)
{
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    Unk_DllField_EffectPark *park = sys->m_park1C;
    bool on = params[1] != 0;
    f32 y = amx_ctof(params[2]);
    Vec3 pos;
    pos.Set(0.0f, 0.0f, 0.0f);
    Unk_DllField_EffectSys48Holder_2C *effect = sys->m_sys0C->m_2c;
    if (on) {
        pos.y = y;
        sub_DllField_00002A30(park, 0x100);
    } else {
        sub_DllField_00002958(park, 0x100);
    }
    u8 id = effect->m_1c;
    sub_DllField_00003068(effect->m_10, id, &pos);
    sub_DllField_00003070(effect->m_10, id, on);
    return 0;
}
