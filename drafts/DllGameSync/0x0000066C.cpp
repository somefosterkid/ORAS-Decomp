//! DllGameSync:0x0000066C sub_DllGameSync_0000066C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGameSync_00000190(int, int, int, int);
extern "C" undefined4 sub_DllGameSync_00000198(void);
extern "C" int sub_DllGameSync_000001A0(int, int);
extern "C" undefined1 sub_DllGameSync_0000066C(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  iVar1 = *(int *)(param_1 + 0x13c) + 1;
  bVar3 = iVar1 == 0xb;
  *(int *)(param_1 + 0x13c) = iVar1;
  if (bVar3) {
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  if (bVar3 && iVar1 == 6) {
    sub_DllGameSync_00000190(0x60002,0,0xffffffff, 0);
  }
  if ((*(char *)(*(int *)(param_1 + 0x40) + 0x88) == '\0') &&
     (*(char *)(param_1 + 0xbc) == '\x01' || *(char *)(param_1 + 0xbc) == '\x02')) {
    uVar2 = sub_DllGameSync_00000198();
    sub_DllGameSync_000001A0(uVar2,1);
    return *(undefined1 *)(param_1 + 200);
  }
  return 0x15;
}

