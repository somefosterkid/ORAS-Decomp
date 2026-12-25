//! 0x0044AA50 sub_main_0044AA50
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _ZN24Unk_main_vtable_005D6018dlEPv(...);
extern "C" void sub_main_00160F18(...);
extern "C" bool sub_main_002134D8(Unk_main_vtable_005DAC48 *);
//! 0x0044AA50 sub_main_0044AA50
extern "C" void sub_main_0044AA50(u8 *param_1,Unk_main_vtable_005DAC48_Poly *param_2)
{
  u8* param_1_c6 = param_1;
  int *piVar1;
  Unk_main_vtable_005DAC48 *pUVar2;
  int *piVar3;
  int iVar5;
  uint uVar4;
  int *piVar6;
  int *piVar7;
  
  if (*(char *)(param_1_c6 + 0x14) != '\0') {
    pUVar2 = *(Unk_main_vtable_005DAC48 **)(param_1_c6 + 0x1c);
    *(undefined1 *)(param_1_c6 + 0x14) = 0;
    *(undefined4 *)(param_1_c6 + 4) = 0;
    *(undefined4 *)(param_1_c6 + 8) = 0;
    *(undefined4 *)(param_1_c6 + 0xc) = 0;
    *(undefined4 *)(param_1_c6 + 0x10) = 0;
    *(undefined1 *)(param_1_c6 + 0x15) = 0;
    *(undefined4 *)(param_1_c6 + 0x18) = 0;
    if (pUVar2 != (Unk_main_vtable_005DAC48 *)0x0) {
      param_2 = pUVar2->m_8;
    }
    if (pUVar2 != (Unk_main_vtable_005DAC48 *)0x0 && param_2 != (Unk_main_vtable_005DAC48_Poly *)0x0
       ) {
      sub_main_002134D8(pUVar2);
    }
    uVar4 = 0;
    do {
      piVar6 = (int *)(param_1_c6 + uVar4 * 4 + 0x24);
      piVar3 = (int *)*piVar6;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))(piVar3);
        *piVar6 = 0;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 2);
    iVar5 = *(int *)(param_1_c6 + 0x2c);
    if (iVar5 != 0) {
      { int sb0 = iVar5 + 0x8; piVar6 = *(int **)(sb0 + 0x8);
      piVar3 = (int *)*piVar6;
      if (piVar7 = piVar3, piVar7 != piVar6) do {
        piVar3 = *(int **)(sb0 + 0x8);
        { int sb1 = sb0 + 0x8; if (piVar7 != *(int **)(sb1 + 0x0)) {
          piVar3 = (int *)*piVar7;
          *(int **)piVar7[1] = piVar3;
          *(int *)(*piVar7 + 4) = piVar7[1];
          *(int *)(sb1 + 0x4) = *(int *)(sb1 + 0x4) + -1;
          int * piVar7_t4 = piVar7;
          (**(code **)piVar7[2])(piVar7 + 2);
          *piVar7 = *(undefined4 *)(4 + iVar5);
          *(int **)(iVar5 + 4) = piVar7_t4;
        } }
      } while (piVar7 = piVar3, piVar7 != piVar6); }
      { u8 *sb0 = param_1_c6 + 0x24; piVar3 = *(int **)(sb0 + 0x8);
      if (piVar3 != (int *)0x0) {
        piVar6 = (int *)piVar3[4];
        if (piVar6 != (int *)0x0) {
          piVar7 = (int *)*piVar6;
          while (piVar1 = piVar7, piVar1 != piVar6) {
            piVar7 = (int *)piVar3[4];
            if (piVar1 != (int *)piVar3[4]) {
              piVar7 = (int *)*piVar1;
              *(int **)piVar1[1] = piVar7;
              *(int *)(*piVar1 + 4) = piVar1[1];
              piVar3[5] = piVar3[5] + -1;
              (**(code **)piVar1[2])(piVar1 + 2);
              *piVar1 = piVar3[1];
              piVar3[1] = (int)piVar1;
            }
          }
          piVar6 = (int *)piVar3[4];
          *piVar6 = piVar3[1];
          piVar3[1] = (int)piVar6;
          piVar6 = (int *)*piVar3;
          while (piVar6 != (int *)0x0) {
            int * piVar6_t24 = piVar6;
            *piVar3 = *piVar6_t24;
            sub_main_00160F18(piVar6[2]);
            sub_main_00160F18((int)piVar6);
            piVar6 = (int *)*piVar3;
          }
          piVar3[1] = 0;
          piVar3[2] = 0;
          piVar3[3] = 0;
        }
        _ZN24Unk_main_vtable_005D6018dlEPv(piVar3);
      }
      *(undefined4 *)(sb0 + 0x8) = 0; }
    }
    if (*(int **)(param_1_c6 + 0x20) != (int *)0x0) {
      (**(code **)(**(int **)(param_1_c6 + 0x20) + 4))(*(int **)(param_1_c6 + 0x20));
      *(undefined4 *)(param_1_c6 + 0x20) = 0;
    }
    if (*(int **)(param_1_c6 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1_c6 + 0x1c) + 4))(*(int **)(param_1_c6 + 0x1c));
      *(undefined4 *)(param_1_c6 + 0x1c) = 0;
    }
  }
  return;
}

