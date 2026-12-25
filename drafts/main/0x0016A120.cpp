//! 0x0016A120 sub_main_0016A120
#include "types.h"
#include "InlineCopy.h"
#include "Unk_main_vtable_005DB6D4.h"
extern "C" int sub_0017A868(Unk_main_vtable_005DB6D4 *, u8 *, int *);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00176130(u8 *, undefined4 *);
extern "C" undefined4 sub_main_0016A120(u8 *param_1,undefined1 param_2,undefined4 param_3,undefined4 *param_4)
{
  u8 *iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  sub_main_00176130(param_1,param_4);
  uVar2 = 0;
  do {
    if (*(char *)(param_1 + uVar2 + 0x1a8) == '\0') {
      iVar1 = param_1 + uVar2 * 0x28;
      *(uint *)(iVar1 + 0x18) = uVar2;
      *(undefined1 *)(iVar1 + 0x20) = param_2;
      *(undefined4 *)(iVar1 + 0x1c) = param_3;
      CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(iVar1 + 0x28), (const u32 *) &*param_4);
      sub_0017A868((Unk_main_vtable_005DB6D4 *)(param_1 + 8),param_1 + 0xc,(int *)(iVar1 + 0x38));
      *(undefined1 *)(param_1 + uVar2 + 0x1a8) = 1;
      return 1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return 0;
}

