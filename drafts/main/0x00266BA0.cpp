//@flags: fpreg
//! 0x00266BA0 sub_main_00266BA0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(...);
extern "C" void sub_main_0017363C(...);
extern "C" undefined4 * sub_main_001736A0(...);
extern "C" void sub_main_00267014(...);
extern int data_00669490;
extern u8 data_00607D34[];
extern u32 * data_0062F7A8;
extern int data_005DAC48;
extern "C" undefined4 sub_main_00266BA0(void)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 auStack_28 [4];
  
  sub_main_001736A0(auStack_28,data_00669490);
  iVar1 = ((int)data_00607D34);
  iVar2 = *(int *)(((int)data_00607D34) + 4) + -1;
  *(int *)(((int)data_00607D34) + 4) = iVar2;
  if (iVar2 == 0) {
    sub_main_00267014(iVar1);
    *data_0062F7A8 = 0;
    piVar6 = *(int **)(iVar1 + -4);
    if (piVar6 != (int *)0x0) {
      piVar5 = (int *)piVar6[4];
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)*piVar5;
        while (piVar4 = piVar3, piVar4 != piVar5) {
          piVar3 = (int *)piVar6[4];
          if (piVar4 != (int *)piVar6[4]) {
            piVar3 = (int *)*piVar4;
            *(int *)piVar4[1] = *piVar4;
            *(int *)(*piVar4 + 4) = piVar4[1];
            piVar6[5] = piVar6[5] + -1;
            *piVar4 = piVar6[1];
            piVar6[1] = (int)piVar4;
          }
        }
        piVar5 = (int *)piVar6[4];
        *piVar5 = piVar6[1];
        piVar6[1] = (int)piVar5;
        piVar5 = (int *)*piVar6;
        while (piVar5 != (int *)0x0) {
          *piVar6 = *piVar5;
          sub_main_00160F18(piVar5[2]);
          sub_main_00160F18(piVar5);
          piVar5 = (int *)*piVar6;
        }
        piVar6[1] = 0;
        piVar6[2] = 0;
        piVar6[3] = 0;
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar6);
    }
    *(undefined4 *)(iVar1 + -4) = 0;
  }
  uVar7 = *(undefined4 *)(iVar1 + 4);
  auStack_28[0] = ((int)&data_005DAC48);
  sub_main_0017363C(auStack_28);
  return uVar7;
}

