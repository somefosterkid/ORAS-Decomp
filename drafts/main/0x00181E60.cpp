//@flags: fpreg
//! 0x00181E60 sub_main_00181E60
#include "types.h"
#include "Unk_main_vtable_005DB6D4.h"
#include "main/Unk_sub_00187D30_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00188224(...);
extern "C" int * sub_main_001753A4(...);
extern "C" void sub_main_001876BC(...);
extern "C" void sub_main_00187710(...);
extern "C" int * sub_main_001877B8(...);
extern "C" void sub_main_00187D20(...);
extern "C" int sub_main_00187D30(...);
extern "C" void sub_main_001881A8(...);
extern "C" void sub_main_00181E60(int *param_1,undefined4 *param_2)
{
  Unk_main_vtable_005DB6D4 *pUVar1;
  undefined4 uVar2;
  Unk_sub_00187D30_Arg0 *a0;
  u8 uVar3;
  
  if ((*(char *)&param_1[3]) != '\0') {
    sub_main_001881A8(param_1);
  }
  a0 = (Unk_sub_00187D30_Arg0 *)param_1[0x24];
  if (a0 == (Unk_sub_00187D30_Arg0 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00181fd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))(param_1);
    return;
  }
  {
    int auStack_20 [3];
    sub_main_001877B8(auStack_20,*param_2);
    sub_main_00187D20(a0,auStack_20[1],param_2[10]);
  }
  sub_main_00187D30(a0);
  uVar3 = 0;
  do {
    sub_main_001876BC(param_1 + uVar3 * 3 + 0x4d,param_2[uVar3 + 1]);
    sub_main_00187710(param_1 + uVar3 * 4 + 0x3d,param_2[uVar3 + 5],
                      (int)*(char *)((int)param_2 + uVar3 + 0x24));
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  *(undefined1 *)(param_1 + 0x59) = 3;
  *(undefined1 *)(param_1 + 3) = 1;
  pUVar1 = (Unk_main_vtable_005DB6D4 *)sub_main_00188224(uVar3);
  sub_main_00188224(pUVar1,(int)(param_1 + 0x11));
  uVar2 = sub_main_00188224(pUVar1);
  sub_main_001753A4(uVar2,param_1 + 0x14);
  *(undefined1 *)((int)param_1 + 0x166) = 1;
  return;
}

