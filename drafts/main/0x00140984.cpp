//! 0x00140984 sub_main_00140984
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0016F1E0(...);
extern "C" undefined4 * sub_main_003016E0(...);
extern int data_00616DA4[];
extern u8 data_001409F0[];
extern u32 data_00616D88[];
//! 0x00140984 sub_main_00140984
extern "C" undefined4 sub_main_00140984(Unk_main_vtable_005E1930 *param_1)
{
  *data_00616DA4 = (int)param_1;
  int *piVar1;
  u8 *uVar2;
  int iVar3;
  
  uVar2 = data_001409F0;
  sub_main_003016E0(param_1,uVar2);
  iVar3 = sub_main_0016F1E0();
  piVar1 = data_00616DA4;
  *(int *)(*piVar1 + 0x800) = iVar3;
  if (iVar3 != 0) {
    piVar1[1] = 1;
    return 0;
  }
  if ((code *)*data_00616D88 != (code *)0x0) {
    (*(code *)*data_00616D88)(0x10000,0x100,0);
  }
  *piVar1 = 0;
  return 0xffffffff;
}

