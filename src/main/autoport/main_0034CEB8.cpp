//! 0x0034D0F0 sub_main_0034D0F0
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0034D320(int param_1,int param_2);
extern "C" bool sub_main_004C7F50(int param_1,uint param_2);
extern "C" undefined4 sub_main_0034D0F0(int param_1)

{
  int iVar1;
  
  iVar1 = sub_main_004C7F50(*(undefined4 *)(param_1 + 4),4);
  if (iVar1 == 0) {
    iVar1 = sub_main_004C7F50(*(undefined4 *)(param_1 + 4),8);
    if (iVar1 == 0) {
      iVar1 = sub_main_004C7F50(*(undefined4 *)(param_1 + 4),1);
      if (iVar1 == 0) {
        iVar1 = sub_main_004C7F50(*(undefined4 *)(param_1 + 4),2);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        iVar1 = sub_main_0034D320(param_1,3);
        if (iVar1 == 0) {
          return 0xfffffffb;
        }
      }
      else {
        iVar1 = sub_main_0034D320(param_1,2);
        if (iVar1 == 0) {
          return 0xfffffffa;
        }
      }
    }
    else {
      iVar1 = sub_main_0034D320(param_1,1);
      if (iVar1 == 0) {
        return 0xfffffff9;
      }
    }
  }
  else {
    iVar1 = sub_main_0034D320(param_1,0);
    if (iVar1 == 0) {
      return 0xfffffff8;
    }
  }
  return 0xfffffffd;
}

