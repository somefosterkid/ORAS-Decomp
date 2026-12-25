//@flags: fpreg
//! DllField:0x000615C8 sub_DllField_000615C8
#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/FieldSysChain.h"
#include "DllField/Unk_DllField_615C8_Arg.h"
#include "DllField/sub_DllField_0001DD04.h"

extern "C" void sub_DllField_000615C8(u32 unused, Unk_DllField_615C8_Arg *value) {
    s32 value2 = value->m_4;
    f32 value3 = value->m_c;
    u8 value4 = (u8) value->m_8;
    Unk_DllField_EffectWork *effectWork = sub_DllField_00001048();
    FieldSysMgr *a = effectWork->m_0c;
    FieldRecWork *b = effectWork->m_1c;
    u8 *x = a->m_48->m_108;
    sub_DllField_0001DD04(x, b->m_0, value2, value4, value3);
}
