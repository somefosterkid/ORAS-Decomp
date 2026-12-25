//@flags: fpreg
//! DllField:0x000974E0 sub_DllField_000974E0
#include "types.h"
#include "DllField/FieldSpawnArgs.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00003810.h"

extern "C" s32 sub_DllField_000974E0(s32 unused, const FieldSpawnArgsInt *args)
{
    u16 a = args->m_4;
    const FieldSpawnArgsInt *args_s = args;  // needed for the match
    u16 b = args_s->m_8;
    u8 c = args->m_c;
    if ((u16)args->m_10 != 1) {
        sub_DllField_00000330(0, 0, 0);
    }
    sub_DllField_00003810(sub_DllField_00001048()->m_2c, 1, a, b, c);
    return 0;
}
