//! 0x0046A100 sub_main_0046A100
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" ulonglong sub_main_0046A160(int param_1,uint param_2,uint param_3);
extern "C" bool sub_main_004EDCE4(int param_1,int param_2,uint *param_3,uint *param_4);
extern "C" bool sub_main_0046A100(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  iVar1 = sub_main_004EDCE4(*(undefined4 *)(param_1 + 0x10),param_2,&uStack_10,&uStack_c);
  if (iVar1 != 0) {
    sub_main_0046A160(param_1,uStack_10,uStack_c);
  }
  return iVar1 != 0;
}

