//! 0x0051B92C sub_main_0051B92C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CFC08(...);
extern "C" int sub_main_0051B868(u8 *, int, int);
//! 0x0051B92C sub_main_0051B92C
extern "C" int sub_main_0051B92C(u8 *param_1,undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_20;
  
  iVar3 = 1;
  uStack_20 = 0;
  while( true ) {
    int k74 = 0x13;
    iVar2 = iVar3 * 3;
    undefined4* a_11 = &uStack_20;
    iVar1 = sub_main_001CFC08(*(undefined4 *)(param_1 + 0x24),0x21,iVar2 + k74,0,a_11,0);
    if (iVar1 != 0) {
      return 0;
    }
    iVar1 = sub_main_0051B868(param_1,param_2,uStack_20);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = sub_main_001CFC08(*(undefined4 *)(param_1 + 0x24),0x21,iVar2 + 0x14,0,&uStack_20,0);
    if ((iVar1 == 0) && (iVar1 = sub_main_0051B868(param_1,param_2,uStack_20), iVar1 != 0)) {
      return iVar1;
    }
    iVar2 = sub_main_001CFC08(*(undefined4 *)(param_1 + 0x24),0x21,iVar2 + 0x15,0,&uStack_20,0);
    if ((iVar2 == 0) && (iVar2 = sub_main_0051B868(param_1,param_2,uStack_20), iVar2 != 0)) break;
    iVar3 = iVar3 + 1;
  }
  return iVar2;
}

