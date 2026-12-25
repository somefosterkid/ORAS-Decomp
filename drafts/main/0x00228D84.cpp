//! 0x00228D84 sub_main_00228D84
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
extern int data_0066DFD8;
extern int data_00612A50;
extern undefined4 data_0062F7A4[];
extern int data_005DAC48;
extern undefined4 data_00228EA0[];
extern int data_00228EA4;
extern "C" void sub_main_00228D84(void)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 auStack_20 [3];
  
  sub_main_001736A0(auStack_20,data_0066DFD8);
  iVar1 = data_00612A50;
  iVar3 = *(int *)(data_00612A50 + 0x18) + -1;
  *(int *)(data_00612A50 + 0x18) = iVar3;
  if (iVar3 == 0) {
    piVar7 = *(int **)(iVar1 + 0x1c);
    if (piVar7 != (int *)0x0) {
      piVar6 = (int *)piVar7[4];
      if (piVar6 != (int *)0x0) {
        piVar5 = (int *)*piVar6;
        for (;;) { if (!(piVar4 = piVar5, piVar4 != piVar6)) break; 
          piVar5 = (int *)piVar7[4];
          if (piVar4 != (int *)piVar7[4]) {
            piVar5 = (int *)*piVar4;
            *(int *)piVar4[1] = *piVar4;
            *(int *)(*piVar4 + 4) = piVar4[1];
            piVar7[5] = piVar7[5] + -1;
            *piVar4 = piVar7[1];
            piVar7[1] = (int)piVar4;
          }
        }
        piVar6 = (int *)piVar7[4];
        *piVar6 = piVar7[1];
        piVar7[1] = (int)piVar6;
        piVar6 = (int *)*piVar7;
        while (piVar6 != (int *)0x0) {
          *piVar7 = *piVar6;
          sub_main_00160F18(piVar6[2]);
          sub_main_00160F18(piVar6);
          piVar6 = (int *)*piVar7;
        }
        piVar7[1] = 0;
        piVar7[2] = 0;
        piVar7[3] = 0;
      }
      _ZN24Unk_main_vtable_005D6018dlEPv(piVar7);
    }
    puVar2 = data_0062F7A4;
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *puVar2 = 0;
  }
  auStack_20[0] = data_005DAC48;
  sub_main_0017363C(auStack_20);
  return;
}

