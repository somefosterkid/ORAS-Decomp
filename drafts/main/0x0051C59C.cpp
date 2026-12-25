//! 0x0051C59C sub_main_0051C59C
#include "types.h"
#include "main/Unk_main_struct_0051C708.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001CFC08(...);
extern "C" int sub_main_0051C59C(Unk_main_struct_0051C708 *param_1,undefined4 param_2,undefined4 *param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 *ua_r8;
  bool bVar3;
  undefined4 uStack_20;
  
  bVar3 = param_3 != (undefined4 *)0x0;
  if (bVar3) {
    ua_r8 = &uStack_20;
  }
  uStack_20 = 0;
  do {
    if (!bVar3) {
      return 0;
    }
    piVar2 = (int *)*param_3;
    iVar1 = sub_main_001CFC08(param_1->m_24,piVar2[1],*piVar2,(int *)0x0,0);
    if ((iVar1 == 0) && ((code *)piVar2[3] != (code *)0x0)) {
      iVar1 = (*(code *)piVar2[3])(param_1,param_2,uStack_20);
      if (iVar1 != 0) {
        return iVar1;
      }
    }
    else if ((code *)piVar2[4] == (code *)0x0) {
      if ((piVar2[2] & 0x2000U) == 0) {
        return 0x2718;
      }
    }
    else {
      iVar1 = (*(code *)piVar2[4])(param_1,param_2,piVar2);
      if ((iVar1 != 0) && ((piVar2[2] & 0x2000U) == 0)) {
        return iVar1;
      }
    }
    param_3 = (undefined4 *)param_3[1];
    bVar3 = param_3 != (undefined4 *)0x0;
  } while( true );
}

