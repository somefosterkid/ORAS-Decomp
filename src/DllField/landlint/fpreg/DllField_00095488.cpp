//@flags: fpreg
//! DllField:0x00095488 sub_DllField_00095488
#include "types.h"
#include "DllField/FieldSpawnArgs.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_000036F0.h"

extern "C" int sub_DllField_00095488(u32 unused, const FieldSpawnArgsInt *args)
{
    u16 a = args->m_4;
    u16 b = args->m_8;
    u16 c = args->m_c;
    u16 d = args->m_10;
    u16 e = args->m_14;
    sub_DllField_000036F0(sub_DllField_00001048()->m_sys0C->m_64, a, b, c, d, e);
    return 0;
}
