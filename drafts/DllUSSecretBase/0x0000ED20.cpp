//@flags: O2
//! DllUSSecretBase:0x0000ED20 sub_DllUSSecretBase_0000ED20
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_00008FEC_A1.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "Unk_Rec8_DllUSSecretBase_00000188.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_00000188(...);
extern "C" float * sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *, float *param_2);
extern "C" float * sub_DllUSSecretBase_0000ED20(Unk_DllUSSecretBase_vtable_00012344 *param_1, Unk_DllUSSecretBase_flow_00008FEC_A1 *param_2)
{
  float *pfVar1;
  Unk_Rec8_DllUSSecretBase_00000188 rec_18;
  
  sub_DllUSSecretBase_00000188(param_1->m_4,rec_18.m_0);
  pfVar1 = sub_DllUSSecretBase_00008FEC(param_1,(float *)param_2);
  *pfVar1 = param_1->m_28.x + *pfVar1;
  pfVar1[1] = pfVar1[1] + param_1->m_28.y;
  pfVar1[2] = pfVar1[2] + param_1->m_28.z;
  param_2->m_4 = param_2->m_4 + rec_18.m_4 * 0.5;
  return &param_2->m_0;
}

