//! 0x0036A964 sub_main_0036A964
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_003AB610_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" uint sub_main_0012BAEC(...);
extern "C" int sub_main_0012BAFC(...);
extern "C" uint sub_main_0019C028(...);
extern "C" void sub_main_0019C030(...);
extern "C" undefined4 sub_main_0036F624(...);
extern "C" undefined4 sub_main_0036F75C(...);
extern "C" int sub_main_003AB610(...);
static void sub_main_0036A964_body(Unk_sub_003AB610_Arg0 *param_1, undefined4 param_2, s32 k0) {
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = sub_main_0012BAEC();
  uVar2 = sub_main_0036F624(uVar1,"...",1);
  uVar3 = sub_main_0036F624(uVar1,"...",1);
  sub_main_0036F75C(uVar1,uVar2,0);
  sub_main_0036F75C(uVar1, uVar3);
  iVar4 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0xe8,(int *)param_1->m_heap);
  if (iVar4 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = sub_main_0019C028();
  }
  *(Unk_sub_003AB610_Arg0 **)(uVar1 + 0x1c) = param_1;
  sub_main_003AB610(param_1,uVar1);
  sub_main_0019C030(uVar1,param_2);
  if (*(int *)(uVar1 + 0x14) == 0) {
    iVar4 = sub_main_0012BAFC((Unk_main_vtable_005E1930 *)param_1->m_heap,8);
    *(int *)(uVar1 + 0x14) = iVar4;
    *(undefined4 *)(uVar1 + 0x18) = k0;
  }
  if (*(int *)(uVar1 + 0x18) == 0) {
    sub_main_0011F074(0, 0, 0);
  }
  **(undefined4 **)(uVar1 + 0x14) = uVar2;
  if (*(uint *)(uVar1 + 0x18) <= 1) {
    sub_main_0011F074(0, 0, 0);
  }
  *(undefined4 *)(*(int *)(uVar1 + 0x14) + 4) = uVar3;
  return;
}

extern "C" void sub_main_0036A964(Unk_sub_003AB610_Arg0 *param_1,undefined4 param_2) {
    sub_main_0036A964_body(param_1, param_2, 2);
}

