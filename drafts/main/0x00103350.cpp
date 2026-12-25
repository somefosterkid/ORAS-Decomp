//@flags: fpreg
//! 0x00103350 sub_main_00103350
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 *sub_main_002FE1AC(void);
extern "C" int sub_main_002FFE9E(int *, int, u16);
extern "C" undefined8 sub_main_00300CDC(...);
//! 0x00103350 sub_main_00103350
extern "C" int sub_main_00103350(int param_1,undefined4 param_2,int param_3,undefined4 param_4)
{
  int param_3_c2 = param_3;
  u16 param_3_c = param_3_c2;
  u16 iVar2;
  undefined4 *puVar1;
  int iStack_18;
  undefined4 uStack_14;
  
  iVar2 = param_3_c;
  iStack_18 = param_3_c;
  if (param_3_c == 0) {
    iVar2 = 0;
  }
  iStack_18 = param_3_c;
  uStack_14 = param_4;
  iVar2 = sub_main_002FFE9E(&iStack_18,param_2,iVar2);
  if (iVar2 == -1) {
    puVar1 = (undefined4 *)sub_main_002FE1AC();
    *puVar1 = 4;
  }
  else if (param_1 != 0) {
    sub_main_00300CDC(param_1,&iStack_18,iVar2);
  }
  return iVar2;
}

