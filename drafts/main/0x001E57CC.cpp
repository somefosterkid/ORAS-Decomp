//@flags: fpreg
//! 0x001E57CC sub_main_001E57CC
#include "types.h"
#include "main/Unk_main_003B3C70.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"
#include "main/Unk_sub_00465DAC_Arg0.h"
extern "C" int sub_0014EA9C(...);

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003B3CF0(...);
extern "C" Unk_main_003B3C70_Owner * sub_main_003B63DC(...);
extern "C" Unk_main_003B3C70_Owner * sub_main_00465D2C(...);
extern "C" uint sub_main_00465DAC(...);
extern "C" longlong sub_main_004661E8(...);
extern "C" uint sub_main_00466238(...);
extern "C" void sub_main_001E57CC(u8 *param_1,uint param_2)
{
  int *piVar1;
  uint uVar2;
  Unk_main_003B3C70_Owner *pUVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  Unk_main_vtable_005DE89C *pUVar7;
  Unk_sub_00465DAC_Arg0 *a0;
  
  pcVar5 = (char *)(param_1 + 0x2c);
  if (param_2 == 5 || param_2 == 6) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xb78) + 0x1c);
    if (*pcVar5 != '\0') {
      a0 = (Unk_sub_00465DAC_Arg0 *)(*piVar1 + 0x3994);
      uVar2 = sub_main_00465DAC(a0,3);
      if (uVar2 != 0) {
        sub_0014EA9C(0, 0, 0);
        return;
      }
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x1C)) {
        do {
          uVar6 = *(uint *)(pcVar5 + iVar4 * 4 + 4);
          uVar2 = sub_main_00466238((int)a0,*(Unk_main_vtable_005E1930 **)(param_1 + 0xb70));
          if (uVar2 < uVar6) { sub_0014EA9C(0, 0, 0); return; }
          pUVar3 = (Unk_main_003B3C70_Owner *)
                   sub_main_00465D2C((int)a0,uVar6,*(Unk_main_vtable_005E1930 **)(param_1 + 0xb70));
          if (pUVar3 != (Unk_main_003B3C70_Owner *)0x0) {
            sub_main_003B3CF0(pUVar3,param_2);
            sub_main_004661E8(a0,pUVar3,uVar6);
            (**(code **)(*(int *)pUVar3->unk_0 + 8))(pUVar3);
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x1C));
      }
    } else {
      pUVar7 = (Unk_main_vtable_005DE89C *)piVar1[5];
      iVar4 = 0;
      if (0 < *(int *)(param_1 + 0x1C)) {
        do {
          pUVar3 = (Unk_main_003B3C70_Owner *)
                   sub_main_003B63DC(pUVar7,*(Unk_main_vtable_005DE89C **)(pcVar5 + iVar4 * 4 + 4));
          sub_main_003B3CF0(pUVar3,param_2);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x1C));
        return;
      }
    }
  }
  return;
}

