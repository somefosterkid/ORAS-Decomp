//@flags: fpreg
//! DllField:0x00095AC8 sub_DllField_00095AC8
#include "types.h"
#include "DllField/FieldHeap.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_0006AA48_Work.h"
#include "DllField/sub_DllField_00002C68.h"
#include "DllField/Unk_DllField_sub_00095AC8_Arg1.h"

static __forceinline void Call2C68(void *a, Unk_DllField_0006AA48_Str *c, s32 z, s32 b) { sub_DllField_00002C68(a, b, c, z, z); }
extern "C" u32 sub_DllField_00095AC8(u32 param_1, Unk_DllField_sub_00095AC8_Arg1 *param_2)
{
    Unk_DllField_EffectWork *iVar1;
    Unk_DllField_EffectSys48Holder_64 *iVar4;
    s32 uVar5;
    uVar5 = param_2->m_4;
    iVar1 = sub_DllField_00001048();
    iVar4 = iVar1->m_sys0C->m_64;
    Unk_DllField_EffectSys48Holder_64 *iVar4_l = iVar4;
    Unk_main_Heap *uVar3 = sub_DllField_00000278(8)->GetHandle34();
    Unk_DllField_0006AA48_Str auStack_20;
    sub_DllField_000006B0(&auStack_20, iVar4_l->m_ac0, uVar3);
    Unk_DllField_EffectWork *iVar1_t93 = iVar1;
    Call2C68(iVar1_t93->m_park1C->m_00, &auStack_20, 0, uVar5);
    return 0;
}
