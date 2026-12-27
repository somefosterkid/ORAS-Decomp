//@flags: fpreg
//! DllField:0x00095AC8 sub_DllField_00095AC8
#include "types.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_0006AA48_Work.h"
#include "DllField/sub_DllField_00002C68.h"
#include "DllField/Unk_DllField_sub_00095AC8_Arg1.h"

static __forceinline void Call2C68(void *a, Unk_DllField_0006AA48_Str *c, s32 z, s32 b) { sub_DllField_00002C68(a, b, reinterpret_cast<const Unk_main_vtable_005DE3BC *>(c), z, z); }  // Str and Unk_main_vtable_005DE3BC are the same string class
extern "C" u32 sub_DllField_00095AC8(u32 value, Unk_DllField_sub_00095AC8_Arg1 *value2)
{
    Unk_DllField_EffectWork *effectWork;
    s32 value3;
    value3 = value2->m_4;
    effectWork = sub_DllField_00001048();
    Unk_DllField_EffectSys48Holder_64 *effectSys48Holder = effectWork->m_sys0C->m_64;
    Unk_DllField_0006AA48_Str str;
    sub_DllField_000006B0(&str, effectSys48Holder->m_ac0, sub_DllField_00000278(8)->GetHandle34());
    Call2C68(effectWork->m_park1C->m_00, &str, 0, value3);
    return 0;
}
