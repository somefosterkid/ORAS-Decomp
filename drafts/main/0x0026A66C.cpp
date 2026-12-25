//! 0x0026A66C sub_main_0026A66C
// fuzzy twin of 0x0025C094 sub_main_0025C094 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133948(byte *, int);
extern "C" undefined4 sub_main_00160B24(byte *, int);
extern "C" int sub_main_00171FCC(int, int);
extern "C" void sub_main_00178584(...);
extern "C" int sub_main_0017F058(void);
extern "C" void sub_main_0026A66C(byte *param_1,int *param_2)
{
  byte* param_1_c91;
  byte* param_1_c74;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = sub_main_0017F058();
  param_1_c91 = param_1;
  param_1_c74 = param_1_c91;
  iVar1 = sub_main_00171FCC(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(param_1_c74 + 0x6C));
  if (iVar1 == 0) {
    sub_main_00160B24(param_1 + 0x80,4);
  }
  else {
    if (*param_2 < 0) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
    u16 iVar1_t32 = iVar1;
    sub_main_00178584(iVar1_t32,uVar2,*param_2,param_2[1],param_2[2],1);
  }
  sub_main_00133948(param_1,5);
  return;
}