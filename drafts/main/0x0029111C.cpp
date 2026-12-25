//! 0x0029111C sub_main_0029111C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00161244(...);
extern "C" undefined4 * sub_main_00163BB8(...);
extern "C" undefined4 * sub_main_00163CD0(...);
extern "C" void sub_main_00163ED0(...);
extern "C" int sub_main_00163EE8(...);
extern "C" int sub_main_00163F24(...);
extern "C" int sub_main_0016ACB8(...);
extern "C" void sub_main_001735A0(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" int sub_main_001797E4(...);
extern "C" void sub_main_00251604(...);
extern undefined4 data_002916D0;
extern int data_00687EC0;
extern u8 data_0029125C[];
extern "C" undefined4 sub_main_0029111C(u8 *param_1,undefined4 param_2,u8 *param_3,undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 auStack_70 [64];
  undefined4 auStack_30 [3];
  undefined4 uStack_24;
  
  iVar2 = sub_main_00163F24();
  sub_main_001736A0(auStack_30,iVar2 + 0x58);
  sub_main_00163BB8(auStack_70);
  sub_main_001735A0(auStack_70,*(undefined2 *)(param_1 + 0x20),1);
  uVar1 = data_002916D0;
  iVar2 = sub_main_00163EE8(auStack_70,param_2);
  if (iVar2 != 0) {
    sub_main_00163ED0(auStack_70,3);
    uStack_24 = *(undefined4 *)(param_3 + 0x14);
    sub_main_001797E4(auStack_70,&uStack_24,4);
    piVar5 = *(int **)(param_3 + 0x10);
    for (piVar4 = (int *)*piVar5; piVar4 != piVar5; piVar4 = (int *)*piVar4) {
      sub_main_00251604(auStack_70,piVar4 + 2);
    }
    sub_main_00251604(auStack_70,param_4);
    *(undefined4 *)(data_0029125C + 8) = data_00687EC0;
    if ((*(char *)(param_1 + 0x34) != '\0') && (iVar2 = sub_main_0016ACB8(param_1,0x10), iVar2 != 0)
       ) {
      sub_main_0017363C(auStack_30);
    }
    uVar3 = sub_main_00161244(param_1,param_2,auStack_70);
    sub_main_00163CD0(auStack_70);
    auStack_30[0] = uVar1;
    sub_main_0017363C(auStack_30);
    return uVar3;
  }
  sub_main_00163CD0(auStack_70);
  auStack_30[0] = uVar1;
  sub_main_0017363C(auStack_30);
  return 0;
}

