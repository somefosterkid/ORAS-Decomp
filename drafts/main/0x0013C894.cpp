//! 0x0013C894 sub_main_0013C894
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_00139C3C(...);
extern "C" void sub_main_0014649C(...);
extern "C" int sub_main_001464C4(...);
extern "C" int * sub_main_00150148(int param_1,undefined4 param_2);
extern "C" undefined4 sub_main_001505DC(void);
extern "C" int sub_main_00163458(...);
extern "C" void sub_main_001694E0(undefined4 param_1,undefined4 param_2);
extern "C" undefined4 * sub_main_0018490C(u32 size);
extern int data_0013CA0C;
extern int data_0013CA10;
extern u32 data_00595B44[];
extern undefined4 data_005DFC48[];
extern "C" undefined4 sub_main_0013C894(u8 *param_1)
{
  char cVar1;
  s8 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  bool bVar10;
  
  uVar2 = 0;
  if ((*(int **)(param_1 + 0x10))[1] - **(int **)(param_1 + 0x10) >> 2 != 0) {
    bVar10 = *(char *)(param_1 + 9) != '\0';
    cVar1 = '\0';
    if (bVar10) {
      cVar1 = *(char *)(param_1 + 0xb);
    }
    if (bVar10 && cVar1 != '\0') {
      uVar2 = 0;
    }
    else {
      *(undefined1 *)(param_1 + 9) = 1;
      piVar3 = (int *)sub_main_00150148(1,data_0013CA0C);
      *(undefined4 *)(param_1 + 0x380) = 0;
      puVar7 = *(undefined4 **)(param_1 + 0x1c);
      puVar8 = (undefined4 *)*puVar7;
      puVar9 = (undefined4 *)puVar7[1];
      puVar5 = puVar8;
      if (puVar8 != puVar9) {
        do {
          (**(code **)*puVar5)(puVar5);
          puVar5 = puVar5 + 10;
        } while (puVar5 != puVar9);
        iVar4 = (((int)puVar9 - (int)puVar8)) / 40;
        puVar7[1] = puVar7[1] + (iVar4) * -0x28;
      }
      iVar4 = sub_main_00163458(*(undefined4 *)(param_1 + 0x24),piVar3,
                                *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x1c));
      if (iVar4 == 0) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))(piVar3);
        }
        *(undefined1 *)(param_1 + 9) = 0;
        *(undefined4 *)(param_1 + 0x380) = 0;
        uVar2 = sub_main_001505DC();
        uVar6 = sub_main_00139C3C();
        sub_main_001694E0(uVar6,uVar2);
        return 0;
      }
      *(int **)(param_1 + 0x380) = piVar3;
      puVar5 = (undefined4 *)sub_main_0018490C(0x14);
      if (puVar5 != (undefined4 *)0x0) {
        uVar2 = *data_00595B44;
        uVar6 = data_00595B44[1];
        ((u8 * *)puVar5)[1] = param_1;
        puVar5[2] = uVar2;
        puVar5[3] = uVar6;
        *(undefined4 * *)puVar5 = data_005DFC48;
        ((int * *)puVar5)[4] = piVar3;
        sub_main_001464C4(piVar3,2);
        sub_main_0014649C(piVar3,puVar5,0,1);
      }
      uVar2 = 1;
    }
  }
  return uVar2;
}

