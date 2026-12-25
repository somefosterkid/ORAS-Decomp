//! 0x001D6F48 sub_main_001D6F48
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001D1FF8(void);
extern undefined4 * data_0062B3B8;
extern int data_00694E48;
//! 0x001D6F48 sub_main_001D6F48
extern "C" void sub_main_001D6F48(undefined4 param_1,undefined4 param_2,double *param_3,double *param_4, double *param_5)
{
  double* param_3_c77 = param_3;
  undefined4 param_2_c22 = param_2;
  undefined4 param_1_c81;
  double *param_5_c = param_5;
  double *param_4_c = param_4;
  undefined4 *puVar1;
  int iVar2;
  
  sub_main_001D1FF8();
  iVar2 = data_00694E48;
  puVar1 = data_0062B3B8;
  param_1_c81 = param_1;
  *data_0062B3B8 = param_1_c81;
  puVar1[1] = param_2_c22;
  *(float *)(iVar2 + 0x68) = (float)*param_3_c77;
  *(float *)(iVar2 + 0x6c) = (float)param_3_c77[1];
  *(float *)(iVar2 + 0x68) = (float)*param_4_c;
  *(float *)(iVar2 + 0xdc) = (float)param_4_c[1];
  *(float *)(iVar2 + 0x148) = (float)*param_5_c;
  double * param_5_c_t79 = param_5_c;
  *(float *)(iVar2 + 0x14c) = (float)param_5_c_t79[1];
  return;
}

