//@flags: fpreg
//! 0x002CA5C0 sub_main_002CA5C0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00125918(...);
extern "C" uint sub_main_002C9150(...);
extern "C" uint sub_main_002CA9BC(...);
extern int data_006967D8;
extern u32 * data_0062B54C;
extern "C" void sub_main_002CA5C0(undefined4 param_1,undefined4 param_2,undefined4 param_3)
{
  undefined4 param_3_c = param_3;
  undefined4 param_2_c2 = param_2;
  undefined4 param_2_c = param_2_c2;
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (!(*(char *)(data_006967D8 + 5) == '\0')) {
    iVar3 = data_006967D8 + 0x18;
    iVar1 = 0;
  } else {
    iVar3 = 0;
    iVar1 = sub_main_00125918();
  }
  if (iVar1 >= 0) {
    uVar2 = sub_main_002C9150(iVar3,param_1,param_2_c,param_3_c);
  } else {
    if (!(*(char *)(data_006967D8 + 4) == '\0')) {
      iVar3 = data_006967D8 + 0x14;
      uVar2 = 0;
    } else {
      iVar3 = 0;
      uVar2 = sub_main_00125918();
    }
    if (-1 < (int)uVar2) {
      uVar2 = sub_main_002CA9BC(iVar3,param_1,param_2_c,param_3_c);
    }
  }
  if (((int)uVar2 < 0) && ((*data_0062B54C & 0x80000000) == 0)) {
    *data_0062B54C = uVar2;
  }
  return;
}

