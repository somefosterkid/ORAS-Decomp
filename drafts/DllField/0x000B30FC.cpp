//@flags: fpreg
//! DllField:0x000B30FC sub_DllField_000B30FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(...);
extern "C" undefined4 sub_DllField_00005090(...);
extern "C" int sub_DllField_00005098(...);
extern "C" int sub_DllField_00070B80(...);
extern "C" undefined4 * sub_DllField_00070CF8(...);
extern "C" void sub_DllField_00071260(...);
extern "C" void sub_DllField_000B30FC(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_48 [8];
  undefined4 *puStack_3c;
  u8 *iStack_2c;
  undefined4 uStack_28 [5];
  undefined4 *uStack_1c;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    sub_DllField_00071260();
  }
  iVar1 = sub_DllField_000001F8(0x88,*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)sub_DllField_00070CF8();
    *puVar4 = 0x10ad0c;
  }
  uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x14) + 0x40);
  uVar2 = sub_DllField_00005090(uVar3);
  sub_DllField_00005098(uStack_48,uVar3);
  uStack_28[0] = uStack_48[0];
  uStack_28[1] = uStack_48[1];
  uStack_28[2] = uStack_48[2];
  uStack_1c = puStack_3c;
  iStack_2c = param_1 + 0x30;
  uStack_48[5] = *(undefined4 *)(param_1 + 0xc);
  uStack_48[6] = *(undefined4 *)(param_1 + 0x24);
  uStack_48[4] = 1;
  puStack_3c = uStack_28;
  uStack_48[0] = *(undefined4 *)(param_1 + 0x1c);
  uStack_48[1] = *(undefined4 *)(param_1 + 0x28);
  uStack_48[2] = uVar2;
  uVar2 = sub_DllField_00070B80
                    (puVar4,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x430) = uVar2;
  return;
}

