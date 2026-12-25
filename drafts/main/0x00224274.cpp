//! 0x00224274 sub_main_00224274
#include "types.h"
#include "Unk_main_vtable_005DAC48.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(uint *);
extern "C" void sub_main_0028FED8(...);
extern "C" void sub_main_00224274(int *param_1,u8 *param_2,Unk_main_vtable_005DAC48 *param_3)
{
  int *param_1_c = param_1;
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  int *piStack_54;
  int *piStack_50;
  int *apiStack_4c [3];
  uint uStack_40;
  uint uStack_3c;
  int *piStack_34;
  int *piStack_30;
  int iStack_2c; u8 *iStack_2c_p;
  Unk_main_vtable_005DAC48 *pUStack_28;
  
  piStack_30 = param_1_c;
  iStack_2c_p = param_2;
  pUStack_28 = param_3;
  sub_main_00178848(&uStack_40);
  piVar4 = *(int **)(param_2 + 4);
  if (piVar4 != *(int **)(param_2 + 0xc)) {
    do {
      if (*(char *)((int)piVar4 + 0x131) != '\0') {
        piStack_54 = piVar4;
        sub_main_0028FED8(apiStack_4c,param_2,&piStack_54);
        piVar5 = apiStack_4c[0];
        goto LAB_002241ec;
      }
      if ((Unk_main_vtable_005DAC48 *)(uint)*(ushort *)((int)piVar4 + 0x86) == param_3) {
        cVar1 = (*(char *)&piVar4[0x4e]);
        if (cVar1 == '\0') {
          if (uStack_3c <= (uint)piVar4[0x51] &&
              (uint)((uint)piVar4[0x50] <= uStack_40) <= uStack_3c - piVar4[0x51])
          goto LAB_002241d8;
          *(undefined1 *)(piVar4 + 0x4e) = 2;
          *(undefined1 *)(piVar4 + 0x4c) = 1;
          *(short *)((int)piVar4 + 0x126) = *(short *)((int)piVar4 + 0x126) + 1;
          piVar5 = piVar4 + 1;
          do {
            bVar6 = (bool)((void)(piVar5), 1);
          } while (!bVar6);
          *piVar5 = *piVar5 + 1;
          piStack_50 = piVar4;
          sub_main_0028FED8(&piStack_34,param_2,&piStack_50);
          piVar5 = piStack_34;
          (**(code **)(*piStack_30 + 0x10))(piStack_30,piVar4,0);
          puVar3 = (uint *)(piVar4 + 1);
          do {
            uVar2 = *puVar3 - 1;
            bVar6 = (bool)((void)(puVar3), 1);
          } while (!bVar6);
          *puVar3 = uVar2;
          bVar6 = uVar2 == 0;
          if (bVar6) {
            uVar2 = (uint)*(byte *)(piVar4 + 2);
          }
          if (bVar6 && uVar2 == 0) {
            *(undefined1 *)(piVar4 + 2) = 1;
            (**(code **)(*piVar4 + 4))(piVar4);
          }
        }
        else {
          if (cVar1 == '\x01' || cVar1 == '\x02') {
            if ((uint)piVar4[0x51] < uStack_3c ||
                uStack_3c - piVar4[0x51] < (uint)((uint)piVar4[0x50] <= uStack_40)) {
              *(undefined1 *)(piVar4 + 0x4e) = 3;
            }
            goto LAB_002241d8;
          }
          piVar5 = piVar4;
          if (cVar1 == '\x03') {
            piVar5 = *(int **)(param_2 + 0xc);
          }
        }
      }
      else {
LAB_002241d8:
        piVar5 = (int *)piVar4[7];
      }
LAB_002241ec:
      piVar4 = piVar5;
    } while (piVar5 != *(int **)(param_2 + 0xc));
  }
  return;
}

