//@flags: O2
//! DllField:0x0008AF84 sub_DllField_0008AF84
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000003D0(int, int);
extern "C" int sub_DllField_00001328(int, int);
extern "C" int sub_DllField_00004608(int, int, int, int, int, int);
extern u8 data_DllField_000F1428[];
extern "C" void sub_DllField_0008AF84(u8 *param_1,int param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = sub_DllField_00001328(*(undefined4 *)(param_1 + 0x24), param_2);
  iVar3 = sub_DllField_000003D0
                    (*(undefined4 *)(param_1 + 0x34),
                     *(undefined4 *)(data_DllField_000F1428 + param_2 * 0xc + 4));
  int kHeld0 = 0;
  if (iVar2 == kHeld0) {
    bVar1 = *(byte *)(iVar3 + 0xb7) & 0xfe;
  }
  else {
    sub_DllField_00004608(*(undefined4 *)(param_1 + 0x40),param_2,iVar2,iVar3,kHeld0,kHeld0);
    bVar1 = *(byte *)(iVar3 + 0xb7) & 0xfe | 1;
  }
  *(byte *)(iVar3 + 0xb7) = bVar1;
  return;
}

