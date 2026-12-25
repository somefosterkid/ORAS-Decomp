//! DllTradelist:0x00005070 sub_DllTradelist_00005070
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTradelist_00000308(int);
extern "C" int sub_DllTradelist_00000310(void);
extern "C" int sub_DllTradelist_00000318(int);
//! DllTradelist:0x00005070 sub_DllTradelist_00005070
extern "C" undefined4 sub_DllTradelist_00005070(u8 *param_1)
{
  u8*param_1_c = param_1;
  int iVar1;
  int iVar2;
  int iVar2_c2;
  u16 iVar2_c;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0x2c64);
  if ((iVar2 = *piVar3) != 0) {
    iVar1 = sub_DllTradelist_00000308(*(undefined4 *)(iVar2 + 4));
iVar2_c2 = iVar2;
iVar2_c = iVar2_c2;
    if (iVar1 != 0) {
      sub_DllTradelist_00000310();
      return 0x30;
    }
    sub_DllTradelist_00000318(*(undefined4 *)(iVar2_c + 4));
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0x14))((int *)*piVar3);
      *piVar3 = 0;
    }
  }
  return *(undefined4 *)(param_1_c + 0x10);
}

