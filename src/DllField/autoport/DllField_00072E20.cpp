//! DllField:0x00072EC8 sub_DllField_00072EC8
#include "types.h"
#include "DllField/sub_DllField_000004F0.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001990(...);
extern "C" int sub_DllField_00003B38(...);
extern "C" undefined4 sub_DllField_00072EC8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar1 = sub_DllField_000004F0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
  uVar5 = 0;
  uVar3 = 0;
  do {
    iVar4 = param_1 + uVar3 * 0x14;
    if (((*(int *)(iVar4 + 0xc) != -1) &&
        (iVar2 = sub_DllField_00001990(uVar1,iVar4 + 0x14), iVar2 == 0)) &&
       (iVar4 = sub_DllField_00003B38(uVar1,iVar4 + 0x14), iVar4 == 0)) {
      uVar5 = 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return uVar5;
}

