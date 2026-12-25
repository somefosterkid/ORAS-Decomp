//@flags: fpreg
//! DllField:0x00062148 sub_DllField_00062148
#include "types.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/sub_DllField_0001DDC8.h"

extern "C" void sub_DllField_00062148(void *self, FieldScriptArgs *args)
{
    s32 a = args->m_word[1];
    f32 value = args->m_float[3];
    u8 b = (u8)args->m_word[2];
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder *sys = work->m_sys0C;
    Unk_DllField_EffectPark *park = work->m_park1C;
    u8 *target = sys->m_world48->m_108;
    sub_DllField_0001DDC8(target, park->m_00, a, b, value);
}
