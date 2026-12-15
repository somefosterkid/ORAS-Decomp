//! DllField:0x0001DB90 sub_DllField_0001DB90
#include "types.h"

//autoport-draft: tools/g6/autoport.py, Ghidra's draft as it compiled; tidy later
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" int sub_DllField_00000FF0(...);
extern "C" int sub_DllField_00000FF8(...);
extern "C" int sub_DllField_00001000(...);
extern "C" int sub_DllField_00001008(...);
extern "C" int sub_DllField_00001010(...);
extern "C" int sub_DllField_00001018(...);
extern "C" uint sub_DllField_0008B968(...);
extern "C" void sub_DllField_0001DB90(u8 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uStack_1c;
  
  uStack_1c = 0;
  uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
  iVar1 = sub_DllField_000001F8(0x10,*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)sub_DllField_00000FF0(iVar1,*(undefined4 *)(param_1 + 4));
  }
  sub_DllField_00000FF8(*(undefined4 *)(param_1 + 0x10),param_2,param_3,piVar2,&uStack_1c);
  sub_DllField_00001000(piVar2);
  sub_DllField_0008B968(param_1,piVar2,uStack_1c,1);
  sub_DllField_00001000(piVar2);
  sub_DllField_00001008(uVar3,piVar2);
  sub_DllField_00001010(*(undefined4 *)(param_1 + 0xc));
  sub_DllField_00001018(**(int **)(param_1 + 0xc) + 0x13648,piVar2);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
  }
  return;
}

