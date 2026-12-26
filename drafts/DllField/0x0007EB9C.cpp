//! DllField:0x0007EB9C sub_DllField_0007EB9C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000D88(...);
extern "C" int sub_DllField_00002790(...);
extern "C" int sub_DllField_00004328(int);
extern "C" int sub_DllField_00004330(int, int);
extern "C" int sub_DllField_0007EB9C(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar2_c;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *param_1;
  iVar5 = iVar1 + 0x1a000;
  iVar5 = iVar5 + 0x420;
  iVar2 = sub_DllField_00004328(iVar5);
  iVar2_c = iVar2;
  iVar4 = 0;
  if (0 < iVar2_c) {
    do {
      iVar3 = sub_DllField_00004330(iVar1 + 0x1a420,iVar4);
      if (iVar3 == 0) {
        return iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2_c);
  }
  iVar1 = sub_DllField_00002790(*param_1 + 0x27ed8);
  if (((iVar1 != 0) && (iVar1 = sub_DllField_00000D88(*param_1 + 0x13140,0xbc2), iVar1 == 0)) &&
     (iVar1 = sub_DllField_00000D88(*param_1 + 0x13140,0xbc3), iVar1 == 0)) {
    return 0x18;
  }
  return -1;
}

