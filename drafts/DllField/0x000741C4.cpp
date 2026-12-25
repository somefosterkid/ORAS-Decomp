//@flags: fpreg
//! DllField:0x000741C4 sub_DllField_000741C4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

#include "DllField/Unk_DllField_000741C4.h"

extern "C" int sub_DllField_00001280(...);
extern "C" int sub_DllField_00001288(...);
extern "C" int sub_DllField_00001290(...);
extern "C" int sub_DllField_00003F78(...);
extern Unk_DllField_000741C4_Rec data_DllField_00000974[];
static __forceinline const Unk_DllField_000741C4_Rec * Value1(u8 *param_2_l_1) { return & data_DllField_00000974 [ * ( byte * ) ( param_2_l_1 + 0x18 ) ]; }
extern "C" void sub_DllField_000741C4(u8 *param_1,u8 *param_2,undefined4 *param_3,u8 *param_4,undefined4 param_5)
{
    Unk_DllField_000741C4_Rec rec;
    u8 * param_1_l = param_1;
    u8 * param_2_l = param_2;
    undefined4 * param_3_l = param_3;
    u8 * param_4_l = param_4;
    undefined4 param_5_l = param_5;
    const Unk_DllField_000741C4_Rec *src = Value1(param_2_l);
    rec.m_0 = src->m_0;
    rec.m_c = src->m_c;
    rec.m_14 = src->m_14;
    rec.m_20 = src->m_20;
    rec.m_22 = src->m_22;
    rec.m_20 = (u16)*(undefined4 *)(param_2_l + 0x14);
    undefined4 uVar2 = sub_DllField_00003F78(((Unk_DllField_000741C4_Res *) (((Unk_DllField_000741C4_Self *)param_1_l)->m_4))->m_0,((Unk_DllField_000741C4_Res *) (((Unk_DllField_000741C4_Self *)param_1_l)->m_4))->m_10,((Unk_DllField_000741C4_Res *) (((Unk_DllField_000741C4_Self *)param_1_l)->m_4))->m_10,*(undefined4 *)(param_4_l + 0x10), *(undefined4 *)(param_2_l + 4),*(undefined4 *)(param_2_l + 0x10),&rec,1,param_5_l);
    *param_3_l = uVar2;
    sub_DllField_00001288(uVar2,*(char *)(param_2_l + 0x18) != '\0');
    sub_DllField_00001290(*param_3_l,0);
    sub_DllField_00001280(*param_3_l,0);
    *(undefined1 *)(param_3_l + 1) = *(undefined1 *)(param_2_l + 0x18);
    *(undefined1 *)((int)param_3_l + 5) = 1;
    return;
}
