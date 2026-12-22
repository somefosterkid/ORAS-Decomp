//! DllField:0x000532C4 sub_DllField_000532C4
#include "types.h"
#include "DllField/sub_DllField_00001048.h"
#include "DllField/sub_DllField_000022B8.h"
#include "DllField/sub_DllField_0008C078.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000019E0(...);
extern "C" int sub_DllField_00002A30(...);
extern "C" int sub_DllField_00002A80(...);
extern "C" undefined4 sub_DllField_000532C4(u8 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  Unk_DllField_Sys48Item *uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x44);
  iVar3 = sub_DllField_00001048();
  iVar6 = *(int *)(iVar6 + 0x90);
  uVar1 = *(undefined2 *)(iVar6 + 0x20);
  uVar2 = *(undefined2 *)(iVar6 + 0x1c);
  uVar4 = sub_DllField_00002A80();
  uVar5 = sub_DllField_0008C078(*(u8 **)(*(u8 **)(iVar3 + 0xc) + 0x48));
  iVar6 = sub_DllField_000022B8(uVar5,uVar2);
  if (iVar6 != 0) {
    sub_DllField_00002A30(*(undefined4 *)(iVar3 + 0x1c),0x10);
    sub_DllField_000019E0(iVar6,uVar4,uVar1);
  }
  return 0;
}

