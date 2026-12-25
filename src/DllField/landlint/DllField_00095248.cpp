//! DllField:0x00095248 sub_DllField_00095248
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldSpawnArgs.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "main/sub_0045D0E4.h"

extern "C" void sub_DllField_00095248(s32 unused, const FieldSpawnArgsInt *args)
{
    s32 flag;
    if (args->m_4 != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    u8 value = args->m_8;
    u8 id = value;
    sub_0045D0E4(&sub_DllField_00001048()->m_sys0C->m_1c->m_work->m_195e0, id, flag);
}
