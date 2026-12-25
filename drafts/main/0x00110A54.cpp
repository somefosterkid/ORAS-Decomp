//@flags: fpreg
//! 0x00110A54 sub_main_00110A54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00112054(...);
extern "C" int _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" sbyte sub_main_0010FF08(...);
extern "C" byte sub_main_00110094(...);
extern "C" void sub_main_0011B7F4(...);
extern "C" void sub_main_00111B30(...);
extern "C" void sub_main_00111AF4(...);
extern "C" void sub_main_0012607C(...);
extern "C" undefined4 sub_main_0011A6D0(...);
extern "C" uint sub_main_00132F60(...);
extern "C" int sub_main_0011B3C0(...);
extern "C" byte sub_main_0011B83C(...);
extern "C" void sub_main_0011DA9C(...);
extern "C" void sub_main_0011EC74(...);
extern "C" int sub_main_0012605C(...);
extern "C" void sub_main_00160294(...);
extern u8 data_0063106C[];
extern int * data_005F5048;
extern "C" undefined4 sub_main_00110A54(void)
{
  char cVar1;
  byte bVar2;
  sbyte sVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = ((int)data_0063106C);
  cVar1 = *(char *)(((int)data_0063106C) + 2);
  if (*(char *)(((int)data_0063106C) + 3) != cVar1) {
    *(char *)(((int)data_0063106C) + 3) = cVar1;
    if (cVar1 == '\0') {
      sub_main_00132F60(((int)0x3F800000));
      sub_main_0012605C(1);
  }
    else {
      sub_main_0012607C(0);
    }
  }
  uVar4 = sub_main_00132F60();
  if ((uVar4 & ~(int)*(char *)(iVar8 + 1)) != 0) {
    iVar7 = *(int *)(((int)0x0) + 0x54);
    if (*(int *)(iVar7 + 4) == -1) {
      if (*(char *)(iVar8 + 2) == '\0') {
        *(undefined1 *)(iVar8 + 1) = 1;
        goto code_r0x00110b44;
      }
      if (*(int *)(iVar7 + 0x24) != 0) {
        sub_main_00111B30(*(undefined4 *)(iVar7 + 0x24));
        sub_main_0011DA9C(*(undefined4 *)(iVar7 + 0x24),0,1);
        sub_main_00111AF4(*(undefined4 *)(iVar7 + 0x24),0);
        sub_main_00111AF4(*(undefined4 *)(iVar7 + 0x24),0,1);
        sub_main_0011B7F4(*(undefined4 *)(iVar7 + 0x24));
        *(undefined4 *)(iVar7 + 4) = 0;
      }
    }
    sub_main_0011B7F4();
  }
code_r0x00110b44:
  bVar2 = sub_main_0011B83C();
  if (bVar2 != 0) {
    sub_main_00112054();
    sub_main_0012607C(0);
    piVar6 = data_005F5048;
    iVar7 = *data_005F5048;
    sub_main_00160294(iVar7);
    uVar4 = 0;
    do {
      piVar5 = *(int **)(iVar7 + uVar4 * 4 + 8);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x10))(piVar5);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x20);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar7 + 0x88);
    sub_main_0011A6D0();
    sub_main_0011B3C0(0,0,0,0,0);
    if (*(char *)(iVar8 + 2) == '\0') {
      sub_main_00132F60(((int)0x3F800000));
      sub_main_0012605C(1);
    }
    bVar2 = sub_main_00110094();
    if ((bVar2 != 0) || (sVar3 = sub_main_0010FF08(), sVar3 != 0)) {
      return 0;
    }
    iVar8 = *piVar6;
    iVar7 = iVar8 + 0x88;
    sub_main_00160294(iVar7);
    uVar4 = 0;
    do {
      piVar6 = *(int **)(iVar8 + uVar4 * 4 + 8);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x14))(piVar6);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x20);
    _ZN2nn3nex14RecursiveMutex6UnlockEv(iVar7);
    sub_main_0011EC74();
  }
  return 1;
}

