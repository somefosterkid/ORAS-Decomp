//@flags: fpregO2
//! 0x001C53D4 sub_main_001C53D4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00133218(...);
extern "C" int sub_main_001E1DEC(int, int *, int);
extern char data_005F63FE[];
extern u32 data_005F63FF[];
extern double data_00694FD8[];
extern int data_001C54C0;
extern "C" void sub_main_001C53D4(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 *param_4)
{
  undefined4 param_3_c = param_3;
  char *pcVar1;
  double *pdVar2;
  int iVar3;
  
  pcVar1 = data_005F63FE;
  if ((*data_005F63FF == '\0') && (*data_005F63FE != '\0')) {
    sub_main_00133218(&data_001C54C0);
    *pcVar1 = '\0';
  }
  pdVar2 = data_00694FD8;
  *param_2 = (int)data_00694FD8;
  iVar3 = sub_main_001E1DEC(param_1,param_2,param_3_c);
  if (iVar3 != 0) {
    *(f32 *)(param_4 + 6) = (float)*pdVar2;
    *(f32 *)(param_4 + 7) = (float)pdVar2[1];
    *(f32 *)(param_4 + 8) = (float)pdVar2[3];
    *(f32 *)(param_4 + 10) = (float)pdVar2[4];
    *(f32 *)(param_4 + 0xb) = (float)pdVar2[5];
    *(f32 *)(param_4 + 0xc) = (float)pdVar2[7];
    *(f32 *)(param_4 + 0xe) = (float)pdVar2[8];
    *(f32 *)(param_4 + 0xf) = (float)pdVar2[9];
    *(f32 *)(param_4 + 0x10) = (float)pdVar2[0xb];
    *param_4 = 1;
  }
  return;
}

