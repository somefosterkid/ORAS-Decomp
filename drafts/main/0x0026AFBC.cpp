//! 0x0026AFBC sub_main_0026AFBC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00163BAC(...);
extern "C" int sub_main_001797E4(...);
extern "C" int sub_main_0018490C(u32 size);
extern "C" undefined4 sub_main_0018A734(...);
extern "C" int * sub_main_00203840(...);
extern "C" void sub_main_00206998(...);
extern "C" int sub_main_00238280(...);
extern "C" undefined1 * sub_main_0026ACE8(...);
extern "C" undefined4 sub_main_004AAEB8(...);
extern u8 data_0060EF28[];
extern "C" undefined1 * sub_main_0026AFBC(u8 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uStack_38;
  undefined4 auStack_34 [7];
  undefined4 auStack_18 [3];
  
  sub_main_00163BAC(auStack_18);
  *(undefined4 *)(param_1 + 0x18) = auStack_18[0];
  uStack_38 = auStack_18[0];
  auStack_34[0] = 1;
  iVar1 = sub_main_0018490C(0x10);
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)sub_main_00203840();
  }
  sub_main_001797E4(piVar4,auStack_34,4);
  sub_main_001797E4(piVar4,&uStack_38,4);
  puVar3 = (undefined4 *)(undefined1 *)0x0;
  if (*(int *)(param_1 + 0x14) != 0) {
    sub_main_00206998(&uStack_38);
    iVar1 = sub_main_00238280();
    sub_main_0018A734(&uStack_38,*(undefined4 *)(iVar1 + 0xa8));
    uVar2 = sub_main_004AAEB8(&uStack_38);
    sub_main_0026ACE8(param_1,piVar4[2],uVar2,*(undefined2 *)(data_0060EF28 + 0x10));
    puVar3 = &uStack_38;
  }
  if (piVar4 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 4))(piVar4);
  }
  return (undefined1 *)puVar3;
}

