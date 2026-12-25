//@flags: O2
//! 0x0022D57C sub_main_0022D57C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00160F8C(...);
extern "C" int sub_main_001712AC(...);
extern "C" undefined4 sub_main_00171F48(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_001788F4(...);
extern "C" int sub_main_00178C44(...);
extern "C" int sub_main_00179A00(...);
extern "C" void sub_main_00204B38(...);
extern "C" int sub_main_00205560(...);
extern "C" undefined4 * sub_main_00205618(...);
extern "C" int sub_main_00229A3C(...);
extern "C" int sub_main_004AABD0(...);
extern "C" int sub_main_004AACE8(...);
extern "C" undefined4 sub_main_004AADA8(...);
extern "C" uint sub_main_004AADC4(...);
extern "C" void sub_main_004ABF50(...);
extern u8 data_0022D848[];
extern int data_0022D84C;
extern int data_0022D850;
extern int data_0022D854;
extern undefined4 data_0022D858;
extern "C" undefined4 sub_main_0022D57C(undefined4 param_1,u8 *param_2)
{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 auStack_128 [26];
  undefined1 auStack_c0 [104];
  undefined4 auStack_58 [3];
  undefined1 auStack_4c [24];
  undefined2 uStack_34;
  
  if (*(char *)(data_0022D848 + 10) == '\x01') {
    uVar2 = *(uint *)(param_2 + 0x58);
    if ((uVar2 & 0x3fffff) == 0) {
      sub_main_001788F4(data_0022D850,0xd8,data_0022D84C,0);
      uVar2 = 0;
    }
    if ((uVar2 & 0x3fffff) != 1) {
      return 1;
    }
  }
  uVar3 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_0022D854,1,uVar3);
  iVar5 = 0;
  if (iVar4 != 0) {
    iVar5 = *(int *)(iVar4 + 0xc);
  }
  uVar3 = 0;
  if (iVar4 == 0) {
    iVar5 = 0;
  }
  sub_main_001736A0(auStack_58,iVar5 + 0x58);
  sub_main_001736A0(auStack_128,iVar5 + 0x58);
  uVar1 = data_0022D858;
  iVar4 = *(int *)(iVar5 + 0x9c);
  auStack_128[0] = data_0022D858;
  sub_main_0017363C(auStack_128);
  if ((iVar4 != 0) && (uVar2 = sub_main_004AADC4(**(int **)(iVar5 + 0x44) + 8), (uVar2 & 2) != 0)) {
    uVar6 = sub_main_004AADA8(**(int **)(iVar5 + 0x44) + 8);
    sub_main_00179A00(param_2 + 0xa8,uVar6);
  }
  uVar6 = sub_main_00171F48();
  iVar4 = sub_main_001712AC(data_0022D854,1,uVar6);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  if (*(int *)(iVar4 + 0xd0) != 0) {
    piVar8 = (int *)**(int **)(iVar5 + 0x44);
    if (piVar8 != *(int **)(iVar5 + 0x44)) {
      do {
        iVar4 = sub_main_004AACE8(piVar8 + 2);
        if ((iVar4 != 0) && (uVar2 = sub_main_004AADC4(piVar8 + 2), (uVar2 & 2) != 0)) break;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)*(int *)(iVar5 + 0x44));
    }
    piVar9 = (int *)**(int **)(iVar5 + 0x44);
    if (piVar9 != *(int **)(iVar5 + 0x44)) {
      do {
        iVar4 = sub_main_004AABD0(piVar9 + 2);
        iVar7 = sub_main_00178C44();
        if (iVar4 == iVar7) break;
        piVar9 = (int *)*piVar9;
      } while (piVar9 != *(int **)(iVar5 + 0x44));
    }
    if (piVar8 != *(int **)(iVar5 + 0x44) && piVar9 != *(int **)(iVar5 + 0x44)) {
      sub_main_00205560(auStack_128,piVar8 + 2);
      uVar6 = sub_main_00171F48();
      iVar4 = sub_main_001712AC(data_0022D854,1,uVar6);
      iVar5 = 0;
      if (iVar4 != 0) {
        iVar5 = *(int *)(iVar4 + 0xc);
      }
      if (iVar4 != 0 && iVar5 != 0) {
        uVar3 = *(undefined4 *)(iVar5 + 0xa0);
      }
      sub_main_004ABF50(auStack_4c,uVar3);
      sub_main_00204B38(auStack_128,uStack_34);
      sub_main_00160F8C(auStack_4c);
      sub_main_00229A3C(param_2 + 0xa0,auStack_128);
      sub_main_00205560(auStack_c0,piVar9 + 2);
      sub_main_00229A3C(param_2 + 0xa0,auStack_c0);
      sub_main_00205618(auStack_c0);
      sub_main_00205618(auStack_128);
      { auStack_58[0] = uVar1; sub_main_0017363C(auStack_58); return 1; }
    }
  }
  for (piVar8 = (int *)**(int **)(iVar5 + 0x44); piVar8 != (int *)*(int *)(iVar5 + 0x44);
      piVar8 = (int *)*piVar8) {
    sub_main_00229A3C(param_2 + 0xa0,piVar8 + 2);
  }
  auStack_58[0] = uVar1;
  sub_main_0017363C(auStack_58);
  return 1;
}

