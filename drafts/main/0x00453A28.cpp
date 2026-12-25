//! 0x00453A28 sub_main_00453A28
#include "types.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DDA20 * _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011C844(...);
extern "C" undefined4 sub_main_0012FC50(...);
extern "C" void * sub_main_0012FC88(...);
extern "C" undefined4 sub_main_0036E1D8(...);
extern "C" int sub_main_00374310(...);
extern "C" u32 sub_main_00374C80(...);
extern "C" void sub_main_00374E7C(...);
extern "C" void sub_main_004A5D40(...);
extern "C" undefined1 * sub_main_00453A28(undefined1 *param_1, int *param_2, undefined4 param_3, undefined4 *param_4) {
  s32 k0 = 0;
  int *param_2_c = param_2;
  undefined1 *param_1_c = param_1;
  undefined4 *puVar1;
  int iVar2;
  Unk_main_vtable_005DDA20 *pUVar3;
  void *target;
  void *target_c;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)(param_1_c + 4);
  *param_1_c = k0;
  *puVar1 = param_3;
  *(undefined4 *)(param_1_c + 8) = k0;
  *(undefined4 *)(param_1_c + 0xc) = k0;
  *(undefined4 *)(param_1_c + 0x10) = k0;
  *(undefined4 *)(param_1_c + 0x14) = k0;
  *(undefined4 *)(param_1_c + 0x18) = k0;
  *(undefined4 *)(param_1_c + 0x1c) = k0;
  *(undefined4 *)(param_1_c + 0x20) = k0;
  param_1_c[0x24] = 1;
  if (param_4 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_4;
  }
  if (param_4 != (undefined4 *)0x0 && puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1_c + 0x10) = param_4[1];
    iVar2 = param_4[2];
    *(int *)(param_1_c + 0x14) = iVar2;
    *(undefined4 *)(param_1_c + 0x18) = param_4[3];
    pUVar3 = (Unk_main_vtable_005DDA20 *)
             _Z12sub_001235A8jPv(0x4c,*(undefined4 *)(iVar2 + 4),param_3,param_4,param_4);
    if (pUVar3 != (Unk_main_vtable_005DDA20 *)0x0) {
      sub_main_00374E7C(pUVar3);
    }
    *(Unk_main_vtable_005DDA20 **)(param_1_c + 0x1c) = pUVar3;
    target = (void *)sub_main_0012FC88(param_4[4] + 4);
    target_c = target;
    sub_main_00374310(*(void **)(param_1_c + 0x1c),target_c);
    sub_main_00374C80(*(undefined4 *)(param_1_c + 0x1c),*(undefined4 *)(param_1_c + 0x14),
                      *(undefined4 *)(param_1_c + 0x18),k0,k0);
    uVar4 = sub_main_0012FC50(param_4[4] + 4,k0);
    *(undefined4 *)(param_1_c + 0x20) = uVar4;
    param_1_c[0x24] = 3;
    sub_main_004A5D40(*(undefined4 *)(param_1_c + 0x1c));
  }
  sub_main_0011C844(*(undefined4 *)(param_1_c + 4),param_2_c,0x85,k0);
  uVar4 = (**(code **)(*param_2_c + 0x34))(param_2_c);
  sub_main_0036E1D8(*(undefined4 *)(param_1_c + 4),0x85,uVar4,param_2_c);
  *param_1_c = 1;
  return param_1_c;
}
