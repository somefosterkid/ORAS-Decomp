//! 0x002123DC sub_main_002123DC
#include "types.h"
#include "Unk_main_vtable_005D6B90.h"
#include "Unk_main_vtable_005DA5B4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN31Unk_main_vtable_005D7688_MemberD1Ev(...);
extern "C" int sub_main_0018B934(...);
extern "C" undefined4 * sub_main_0029F854(...);
extern "C" void sub_main_002123DC(u8 *param_1,u8 *param_2)
{
  
  { bool bVar6;  int *piVar5;  uint uVar4;  uint uVar1;  u8 *sb0 = param_1 + 0x200; sub_main_0018B934(param_1 + 0x220);
  piVar5 = (int *)**(undefined4 **)(sb0 + 0x4);
  uVar1 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc);
  uVar4 = piVar5[8];
  bVar6 = uVar4 <= uVar1;
  if (bVar6) {
    uVar4 = piVar5[9];
  }
  if (bVar6 && uVar1 <= uVar4) {
    sub_main_0018B934(piVar5 + 2,param_2);
    (**(code **)(*piVar5 + 0x1c))(piVar5);
  }
  piVar5 = (int *)**(undefined4 **)(sb0 + 0x10);
  uVar1 = *(int *)(param_2 + 0x10) - *(int *)(param_2 + 0xc);
  uVar4 = piVar5[8];
  bVar6 = uVar4 <= uVar1;
  if (bVar6) {
    uVar4 = piVar5[9];
  }
  if (bVar6 && uVar1 <= uVar4) {
    sub_main_0018B934(piVar5 + 2,param_2);
    (**(code **)(*piVar5 + 0x1c))(piVar5);
  }
  if (1 < (uint)(*(int *)(sb0 + 0x8) - (int)*(int **)(sb0 + 0x4) >> 2)) {
    undefined1 auStack_28 [12];
    undefined1 auStack_40 [12];
    sub_main_0029F854((Unk_main_vtable_005DA5B4 *)auStack_40,**(int **)(sb0 + 0x4) + 8);
    sub_main_0029F854((Unk_main_vtable_005DA5B4 *)auStack_28,**(int **)(sb0 + 0x10) + 8);
    uVar4 = 1;
    if (1 < (uint)(*(int *)(sb0 + 0x8) - *(int *)(sb0 + 0x4) >> 2)) {
      void *pvStack_18;
      void *pvStack_1c;
      void *pvStack_30;
      void *pvStack_34;
      do {
        bool bVar7;
        uint uVar2;
        uVar1 = 0;
        if ((uint)((int)pvStack_30 - (int)pvStack_34) >> 1 != 0) {
          do {
            void *pvVar3;
            pvVar3 = pvStack_34;
            if (pvStack_34 == pvStack_30) {
              pvVar3 = (void *)0x0;
            }
            *(char *)((int)pvVar3 + uVar1) =
                 ((char)((uint)((int)pvStack_30 - (int)pvStack_34) >> 1) - (char)uVar1) + '\x01' +
                 *(char *)((int)pvVar3 + uVar1);
            if (pvStack_1c == pvStack_18) {
              pvVar3 = (void *)0x0;
            } else {
              pvVar3 = pvStack_1c;
            }
            *(char *)((int)pvVar3 + uVar1) =
                 ((char)((uint)((int)pvStack_30 - (int)pvStack_34) >> 1) - (char)uVar1) + '\x01' +
                 *(char *)((int)pvVar3 + uVar1);
            uVar1 = uVar1 + 1;
          } while (uVar1 < (uint)((int)pvStack_30 - (int)pvStack_34) >> 1);
        }
        piVar5 = *(int **)(*(int *)(sb0 + 0x4) + uVar4 * 4);
        uVar1 = (int)pvStack_30 - (int)pvStack_34;
        bVar7 = uVar1 <= (uint)piVar5[8];
        bVar6 = piVar5[8] == uVar1;
        if (!bVar7 || bVar6) {
          bVar7 = (uint)piVar5[9] <= uVar1;
          bVar6 = uVar1 == piVar5[9];
        }
        if (!bVar7 || bVar6) {
          sub_main_0018B934(piVar5 + 2,auStack_40);
          (**(code **)(*piVar5 + 0x1c))(piVar5);
        }
        piVar5 = *(int **)(*(int *)(sb0 + 0x10) + uVar4 * 4);
        uVar2 = (int)pvStack_18 - (int)pvStack_1c;
        uVar1 = piVar5[8];
        bVar6 = uVar1 <= uVar2;
        if (bVar6) {
          uVar1 = piVar5[9];
        }
        if (bVar6 && uVar2 <= uVar1) {
          sub_main_0018B934(piVar5 + 2,auStack_28);
          (**(code **)(*piVar5 + 0x1c))(piVar5);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(sb0 + 0x8) - *(int *)(sb0 + 0x4) >> 2));
    }
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)auStack_28);
    _ZN31Unk_main_vtable_005D7688_MemberD1Ev((Unk_main_vtable_005D6B90 *)auStack_40);
  } }
  return;
}

