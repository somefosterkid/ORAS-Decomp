//! DllUSSecretBase:0x0000F078 sub_DllUSSecretBase_0000F078
#include "types.h"
#include "Unk_Rec8_DllUSSecretBase_00000188.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_00000188(...);
extern "C" float * sub_DllUSSecretBase_00008FEC(...);
//! DllUSSecretBase:0x0000F078 sub_DllUSSecretBase_0000F078
extern "C" int sub_DllUSSecretBase_0000F078(int param_1, int param_2)
{
  int param_2_c2 = param_2;
  int a_86_t51;
  int a_86;
  int param_2_c = param_2_c2;
  int param_1_c = param_1;
  float *pfVar1;
  float fVar2;
  Unk_Rec8_DllUSSecretBase_00000188 rec_18;
  sub_DllUSSecretBase_00000188(*(undefined2 *)(param_1_c + 4), rec_18.m_0);
  a_86 = (u32)param_2_c;
  a_86_t51 = a_86;
  pfVar1 = (float *)sub_DllUSSecretBase_00008FEC(param_1_c,a_86_t51);
  int param_1_c_t93 = param_1_c;
  
  *pfVar1 = *pfVar1 + *(float *)(param_1_c_t93 + 0x28);
  pfVar1[1] = pfVar1[1] + *(float *)(param_1_c + 0x2c);
  pfVar1[2] = pfVar1[2] + *(float *)(param_1_c + 0x30);
  if (!((uint)*(ushort *)(param_1_c + 4) - 0x76u <= 9u)) {
    fVar2 = 0.25;
  } else {
    fVar2 = 0.5;
  }
  float fStack_14_t13 = rec_18.m_4;
  float held1 = *(float *)(param_2_c + 4);
  *(float *)(param_2_c + 4) = held1 + fStack_14_t13 * fVar2;
  return param_2_c;
}
